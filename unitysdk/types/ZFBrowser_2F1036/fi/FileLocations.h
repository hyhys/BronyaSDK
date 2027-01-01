#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GET_DIRS_OFFSET UNITYSDK_OFFSET(0x217DDCF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GETCEFDIRS_OFFSET UNITYSDK_OFFSET(0x21804400)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct FileLocations_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__dirs = 0x19990u;
    static constexpr ::std::uintptr_t kRva_get_Dirs = 0x217DDCF0u;
    static constexpr ::std::uintptr_t kRva_GetCEFDirs = 0x21804400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileLocations_TypeDefinitionIndex = 41093u;
#pragma pack(push, 1)
class FileLocations : public ::Il2CppObject {
public:
    using CEFDirs = ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs** StaticGet__dirs() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs**>(::Il2CppClass::GetStaticFieldFromIndex(FileLocations_TypeDefinitionIndex, 0x19990u));
    }
    using Fn_get_Dirs = ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* (*)(const ::MethodInfo*);
    struct Hook_get_Dirs { static constexpr ::std::uintptr_t rva = 0x217DDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dirs"; using Fn = Fn_get_Dirs; };
    static ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* get_Dirs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GET_DIRS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GET_DIRS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCEFDirs = ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* (*)(const ::MethodInfo*);
    struct Hook_GetCEFDirs { static constexpr ::std::uintptr_t rva = 0x21804400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCEFDirs"; using Fn = Fn_GetCEFDirs; };
    static ::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* GetCEFDirs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GETCEFDIRS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FILELOCATIONS_GETCEFDIRS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileLocations) == 0x10, "FileLocations size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
