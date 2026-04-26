.PHONY: all goon clean

all: goon

goon:
	$(MAKE) -C package_manager

clean:
	$(MAKE) -C package_manager clean
