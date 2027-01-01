#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_POSTPROCESSINITIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4B050)
#define RPG_CUSTOMRP_POSTPROCESSINITIALIZER_INITVOLUMEMANAGER_OFFSET UNITYSDK_OFFSET(0x1EC4A410)

namespace RPG::CustomRP {
namespace offsets {
struct PostProcessInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4B050u;
    static constexpr ::std::uintptr_t kRva_InitVolumeManager = 0x1EC4A410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostProcessInitializer_TypeDefinitionIndex = 39365u;
#pragma pack(push, 1)
class PostProcessInitializer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_POSTPROCESSINITIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_POSTPROCESSINITIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitVolumeManager = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitVolumeManager { static constexpr ::std::uintptr_t rva = 0x1EC4A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVolumeManager"; using Fn = Fn_InitVolumeManager; };
    static ::System::Void InitVolumeManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_POSTPROCESSINITIALIZER_INITVOLUMEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_POSTPROCESSINITIALIZER_INITVOLUMEMANAGER_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostProcessInitializer) == 0x10, "PostProcessInitializer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
