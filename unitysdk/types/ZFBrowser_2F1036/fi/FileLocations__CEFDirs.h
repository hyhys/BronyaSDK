#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_CEFDIRS_CTOR_OFFSET UNITYSDK_OFFSET(0x21804650)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct FileLocations__CEFDirs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41094u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachePath = 0x10u;
    static constexpr ::std::size_t kField_localesPath = 0x18u;
    static constexpr ::std::size_t kField_logFile = 0x20u;
    static constexpr ::std::size_t kField_binariesPath = 0x28u;
    static constexpr ::std::size_t kField_resourcesPath = 0x30u;
    static constexpr ::std::size_t kField_subprocessFile = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21804650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileLocations__CEFDirs_TypeDefinitionIndex = 41094u;
#pragma pack(push, 1)
class FileLocations__CEFDirs : public ::Il2CppObject {
public:
    ::System::String* cachePath; // 0x10
    ::System::String* localesPath; // 0x18
    ::System::String* logFile; // 0x20
    ::System::String* binariesPath; // 0x28
    ::System::String* resourcesPath; // 0x30
    ::System::String* subprocessFile; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21804650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_CEFDIRS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_CEFDIRS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileLocations__CEFDirs) == 0x40, "FileLocations__CEFDirs size mismatch");
static_assert(offsetof(FileLocations__CEFDirs, cachePath) == 0x10, "FileLocations__CEFDirs.cachePath offset mismatch");
static_assert(offsetof(FileLocations__CEFDirs, localesPath) == 0x18, "FileLocations__CEFDirs.localesPath offset mismatch");
static_assert(offsetof(FileLocations__CEFDirs, logFile) == 0x20, "FileLocations__CEFDirs.logFile offset mismatch");
static_assert(offsetof(FileLocations__CEFDirs, binariesPath) == 0x28, "FileLocations__CEFDirs.binariesPath offset mismatch");
static_assert(offsetof(FileLocations__CEFDirs, resourcesPath) == 0x30, "FileLocations__CEFDirs.resourcesPath offset mismatch");
static_assert(offsetof(FileLocations__CEFDirs, subprocessFile) == 0x38, "FileLocations__CEFDirs.subprocessFile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
