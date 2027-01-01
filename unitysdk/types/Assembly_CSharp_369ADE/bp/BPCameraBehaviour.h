#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD63670)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFD62C70)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFD62C80)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFD62C90)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET UNITYSDK_OFFSET(0xFD634A0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_FMOJOIGMNPD_OFFSET UNITYSDK_OFFSET(0xFD631C0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_ANGALAPEPCJ_OFFSET UNITYSDK_OFFSET(0xFD63390)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCameraBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50702u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD63670u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFD62C70u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFD62C80u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFD62C90u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_EPLAMACOAKJ = 0xFD634A0u;
    static constexpr ::std::uintptr_t kRva_FMOJOIGMNPD = 0xFD631C0u;
    static constexpr ::std::uintptr_t kRva_ANGALAPEPCJ = 0xFD63390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCameraBehaviour_TypeDefinitionIndex = 50702u;
#pragma pack(push, 1)
class BPCameraBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPGTools::Timeline::BattlePerform::BPCameraConfig* m_Config_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD63670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPGTools::Timeline::BattlePerform::BPCameraConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFD62C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPGTools::Timeline::BattlePerform::BPCameraConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BattlePerform::BPCameraConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCameraConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFD62C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPGTools::Timeline::BattlePerform::BPCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFD62C90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_EPLAMACOAKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPLAMACOAKJ { static constexpr ::std::uintptr_t rva = 0xFD634A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLAMACOAKJ"; using Fn = Fn_EPLAMACOAKJ; };
    ::System::Void EPLAMACOAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOJOIGMNPD = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FMOJOIGMNPD { static constexpr ::std::uintptr_t rva = 0xFD631C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOJOIGMNPD"; using Fn = Fn_FMOJOIGMNPD; };
    ::UnityEngine::GameObject* FMOJOIGMNPD(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_FMOJOIGMNPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_FMOJOIGMNPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANGALAPEPCJ = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ANGALAPEPCJ { static constexpr ::std::uintptr_t rva = 0xFD63390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGALAPEPCJ"; using Fn = Fn_ANGALAPEPCJ; };
    ::UnityEngine::GameObject* ANGALAPEPCJ(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_ANGALAPEPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCAMERABEHAVIOUR_ANGALAPEPCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCameraBehaviour) == 0x28, "BPCameraBehaviour size mismatch");
static_assert(offsetof(BPCameraBehaviour, m_Config_k_u_BackingField) == 0x20, "BPCameraBehaviour.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
