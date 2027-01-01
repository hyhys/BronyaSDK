#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1A2D0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET UNITYSDK_OFFSET(0x1EC199B0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET_2 UNITYSDK_OFFSET(0x1EC1A2A0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_RESETMASK_OFFSET UNITYSDK_OFFSET(0x1EC1A2B0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC1A2C0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPVirtualCameraMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vcCameraMaskConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1A2D0u;
    static constexpr ::std::uintptr_t kRva_ApplyMask = 0x1EC199B0u;
    static constexpr ::std::uintptr_t kRva_ApplyMask_2 = 0x1EC1A2A0u;
    static constexpr ::std::uintptr_t kRva_ResetMask = 0x1EC1A2B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC1A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCameraMask_TypeDefinitionIndex = 39278u;
#pragma pack(push, 1)
class CRPVirtualCameraMask : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::CustomRP::VCMaskConfig*>* vcCameraMaskConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyMask { static constexpr ::std::uintptr_t rva = 0x1EC199B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMask"; using Fn = Fn_ApplyMask; };
    ::System::Void ApplyMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyMask_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyMask_2 { static constexpr ::std::uintptr_t rva = 0x1EC1A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMask"; using Fn = Fn_ApplyMask_2; };
    ::System::Void ApplyMask_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_APPLYMASK_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMask { static constexpr ::std::uintptr_t rva = 0x1EC1A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMask"; using Fn = Fn_ResetMask; };
    ::System::Void ResetMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_RESETMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_RESETMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC1A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAMASK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCameraMask) == 0x20, "CRPVirtualCameraMask size mismatch");
static_assert(offsetof(CRPVirtualCameraMask, vcCameraMaskConfigs) == 0x18, "CRPVirtualCameraMask.vcCameraMaskConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
