#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelModelShadowView__EventType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C21B0)
#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF0C2040)
#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_START_OFFSET UNITYSDK_OFFSET(0xF0C20A0)
#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF0C2100)
#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF0C2160)
#define RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_PKLPIHNJHLH_OFFSET UNITYSDK_OFFSET(0xF0AC8F0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelModelShadowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFIBELLEDM = 0x18u;
    static constexpr ::std::size_t kField_m_AutoEnableEvent = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C21B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF0C2040u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0C20A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF0C2100u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF0C2160u;
    static constexpr ::std::uintptr_t kRva_PKLPIHNJHLH = 0xF0AC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelModelShadowView_TypeDefinitionIndex = 82972u;
#pragma pack(push, 1)
class ChimeraDuelModelShadowView : public ::UnityEngine::MonoBehaviour {
public:
    using EventType = ::RPG::Client::Prop::ChimeraDuelModelShadowView__EventType;
    ::System::Boolean KDFIBELLEDM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::Prop::ChimeraDuelModelShadowView__EventType m_AutoEnableEvent; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF0C2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0C20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF0C2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF0C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKLPIHNJHLH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PKLPIHNJHLH { static constexpr ::std::uintptr_t rva = 0xF0AC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLPIHNJHLH"; using Fn = Fn_PKLPIHNJHLH; };
    ::System::Void PKLPIHNJHLH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_PKLPIHNJHLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELSHADOWVIEW_PKLPIHNJHLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelModelShadowView) == 0x20, "ChimeraDuelModelShadowView size mismatch");
static_assert(offsetof(ChimeraDuelModelShadowView, KDFIBELLEDM) == 0x18, "ChimeraDuelModelShadowView.KDFIBELLEDM offset mismatch");
static_assert(offsetof(ChimeraDuelModelShadowView, m_AutoEnableEvent) == 0x1C, "ChimeraDuelModelShadowView.m_AutoEnableEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
