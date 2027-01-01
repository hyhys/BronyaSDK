#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF80E340)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF80E350)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETOVERRIDECAMERA_OFFSET UNITYSDK_OFFSET(0xF80DBC0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF80DC10)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETLOCALPOSITIONCONVERTER_OFFSET UNITYSDK_OFFSET(0xF80DC80)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_CLEARWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF80DCD0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF80DF50)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xF80DFA0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF80E020)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_JICLLKAIJKF_OFFSET UNITYSDK_OFFSET(0xF80E2A0)
#define RPG_CLIENT_UIFOLLOWWORLDPOSITION_MADPKCCFNNL_OFFSET UNITYSDK_OFFSET(0xF80DDB0)

namespace RPG::Client {
namespace offsets {
struct UIFollowWorldPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75993u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseUI3DCamera = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_DHMAHNABHLB = 0x28u;
    static constexpr ::std::size_t kField_BCJGNCKEHJP = 0x30u;
    static constexpr ::std::size_t kField_DMJOPCHHPGF = 0x38u;
    static constexpr ::std::size_t kField_OBMAKAMPOPE = 0x44u;
    static constexpr ::std::size_t kField_MMLOHBNNMEM = 0x48u;
    static constexpr ::std::uint32_t kStatic_JCADOCNPAPP = 0xE500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80E340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF80E350u;
    static constexpr ::std::uintptr_t kRva_SetOverrideCamera = 0xF80DBC0u;
    static constexpr ::std::uintptr_t kRva_SetWorldPosition = 0xF80DC10u;
    static constexpr ::std::uintptr_t kRva_SetLocalPositionConverter = 0xF80DC80u;
    static constexpr ::std::uintptr_t kRva_ClearWorldPosition = 0xF80DCD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF80DF50u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xF80DFA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF80E020u;
    static constexpr ::std::uintptr_t kRva_JICLLKAIJKF = 0xF80E2A0u;
    static constexpr ::std::uintptr_t kRva_MADPKCCFNNL = 0xF80DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFollowWorldPosition_TypeDefinitionIndex = 75993u;
#pragma pack(push, 1)
class UIFollowWorldPosition : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_UseUI3DCamera; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::UnityEngine::RectTransform* DHMAHNABHLB; // 0x28
    ::UnityEngine::Camera* BCJGNCKEHJP; // 0x30
    ::UnityEngine::Vector3 DMJOPCHHPGF; // 0x38
    ::System::Boolean OBMAKAMPOPE; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::Il2CppObject* MMLOHBNNMEM; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_JCADOCNPAPP() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(UIFollowWorldPosition_TypeDefinitionIndex, 0xE500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF80E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetOverrideCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetOverrideCamera { static constexpr ::std::uintptr_t rva = 0xF80DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideCamera"; using Fn = Fn_SetOverrideCamera; };
    ::System::Void SetOverrideCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETOVERRIDECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETOVERRIDECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetWorldPosition { static constexpr ::std::uintptr_t rva = 0xF80DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorldPosition"; using Fn = Fn_SetWorldPosition; };
    ::System::Void SetWorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalPositionConverter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLocalPositionConverter { static constexpr ::std::uintptr_t rva = 0xF80DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalPositionConverter"; using Fn = Fn_SetLocalPositionConverter; };
    ::System::Void SetLocalPositionConverter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETLOCALPOSITIONCONVERTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_SETLOCALPOSITIONCONVERTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearWorldPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWorldPosition { static constexpr ::std::uintptr_t rva = 0xF80DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWorldPosition"; using Fn = Fn_ClearWorldPosition; };
    ::System::Void ClearWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_CLEARWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_CLEARWORLDPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF80DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xF80DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF80E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JICLLKAIJKF = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_JICLLKAIJKF { static constexpr ::std::uintptr_t rva = 0xF80E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICLLKAIJKF"; using Fn = Fn_JICLLKAIJKF; };
    ::UnityEngine::Camera* JICLLKAIJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_JICLLKAIJKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_JICLLKAIJKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MADPKCCFNNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MADPKCCFNNL { static constexpr ::std::uintptr_t rva = 0xF80DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADPKCCFNNL"; using Fn = Fn_MADPKCCFNNL; };
    ::System::Void MADPKCCFNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFOLLOWWORLDPOSITION_MADPKCCFNNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFOLLOWWORLDPOSITION_MADPKCCFNNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFollowWorldPosition) == 0x50, "UIFollowWorldPosition size mismatch");
static_assert(offsetof(UIFollowWorldPosition, m_UseUI3DCamera) == 0x18, "UIFollowWorldPosition.m_UseUI3DCamera offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, IGLNACMFMHF) == 0x20, "UIFollowWorldPosition.IGLNACMFMHF offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, DHMAHNABHLB) == 0x28, "UIFollowWorldPosition.DHMAHNABHLB offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, BCJGNCKEHJP) == 0x30, "UIFollowWorldPosition.BCJGNCKEHJP offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, DMJOPCHHPGF) == 0x38, "UIFollowWorldPosition.DMJOPCHHPGF offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, OBMAKAMPOPE) == 0x44, "UIFollowWorldPosition.OBMAKAMPOPE offset mismatch");
static_assert(offsetof(UIFollowWorldPosition, MMLOHBNNMEM) == 0x48, "UIFollowWorldPosition.MMLOHBNNMEM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
