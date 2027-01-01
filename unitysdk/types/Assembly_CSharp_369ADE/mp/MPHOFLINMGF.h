#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeAtmosphereType.h"

#define MPHOFLINMGF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9C5F0)
#define MPHOFLINMGF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCA9BDE0)
#define MPHOFLINMGF_ONBIND_OFFSET UNITYSDK_OFFSET(0xCA9BF80)
#define MPHOFLINMGF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCA9C2D0)
#define MPHOFLINMGF_FNFEMGIBECE_OFFSET UNITYSDK_OFFSET(0xCA9C3E0)
#define MPHOFLINMGF_GET_ATMOSPHERETYPE_OFFSET UNITYSDK_OFFSET(0xCA9C590)
#define MPHOFLINMGF_SET_ATMOSPHERETYPE_OFFSET UNITYSDK_OFFSET(0xCA9C5A0)
#define MPHOFLINMGF_OAAOHHINHPH_OFFSET UNITYSDK_OFFSET(0xCA9C5B0)
#define MPHOFLINMGF_SETUPVIEW_B_4_0_OFFSET UNITYSDK_OFFSET(0xCA9C620)

namespace offsets {
struct MPHOFLINMGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75461u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x68u;
    static constexpr ::std::size_t kField_CDMFHPLLFEC = 0x70u;
    static constexpr ::std::size_t kField_DNLAAFHMCHA = 0x78u;
    static constexpr ::std::size_t kField_m_AtmosphereType_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9C5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCA9BDE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCA9BF80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCA9C2D0u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_FNFEMGIBECE = 0xCA9C3E0u;
    static constexpr int kSlot_FNFEMGIBECE = 24;
    static constexpr ::std::uintptr_t kRva_get_AtmosphereType = 0xCA9C590u;
    static constexpr int kSlot_get_AtmosphereType = 25;
    static constexpr ::std::uintptr_t kRva_set_AtmosphereType = 0xCA9C5A0u;
    static constexpr ::std::uintptr_t kRva_OAAOHHINHPH = 0xCA9C5B0u;
    static constexpr int kSlot_OAAOHHINHPH = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_4_0 = 0xCA9C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHOFLINMGF_TypeDefinitionIndex = 75461u;
#pragma pack(push, 1)
class MPHOFLINMGF : public ::FMPCODLIOLG {
public:
    using JHDIGJNKDMA = ::MPHOFLINMGF__JHDIGJNKDMA;
    ::LNGGBHCLAIG* APPIHABBCGK; // 0x68
    ::KOAOAKKCCPK* CDMFHPLLFEC; // 0x70
    ::AJJBJLANLEA* DNLAAFHMCHA; // 0x78
    ::RPG::GameCore::ElationTimeAtmosphereType m_AtmosphereType_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCA9BDE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCA9BF80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCA9C2D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_FNFEMGIBECE = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FNFEMGIBECE { static constexpr ::std::uintptr_t rva = 0xCA9C3E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "FNFEMGIBECE"; using Fn = Fn_FNFEMGIBECE; };
    ::System::Void FNFEMGIBECE(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_FNFEMGIBECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_FNFEMGIBECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FNFEMGIBECE(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_AtmosphereType = ::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtmosphereType { static constexpr ::std::uintptr_t rva = 0xCA9C590u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_AtmosphereType"; using Fn = Fn_get_AtmosphereType; };
    ::RPG::GameCore::ElationTimeAtmosphereType get_AtmosphereType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_GET_ATMOSPHERETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_GET_ATMOSPHERETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ElationTimeAtmosphereType CallVirtual_get_AtmosphereType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ElationTimeAtmosphereType>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_AtmosphereType = ::System::Void (*)(void*, ::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*);
    struct Hook_set_AtmosphereType { static constexpr ::std::uintptr_t rva = 0xCA9C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtmosphereType"; using Fn = Fn_set_AtmosphereType; };
    ::System::Void set_AtmosphereType(::RPG::GameCore::ElationTimeAtmosphereType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_SET_ATMOSPHERETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_SET_ATMOSPHERETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAAOHHINHPH = ::FMPCODLIOLG* (*)(void*, const ::MethodInfo*);
    struct Hook_OAAOHHINHPH { static constexpr ::std::uintptr_t rva = 0xCA9C5B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OAAOHHINHPH"; using Fn = Fn_OAAOHHINHPH; };
    ::FMPCODLIOLG* OAAOHHINHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_OAAOHHINHPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMPCODLIOLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_OAAOHHINHPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMPCODLIOLG* CallVirtual_OAAOHHINHPH() {
        return ::unitysdk::invoke_virtual<::FMPCODLIOLG*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xCA9C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__4_0"; using Fn = Fn_m_SetupView_b_u_4_0; };
    ::System::Void m_SetupView_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_SETUPVIEW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_SETUPVIEW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHOFLINMGF) == 0x88, "MPHOFLINMGF size mismatch");
static_assert(offsetof(MPHOFLINMGF, APPIHABBCGK) == 0x68, "MPHOFLINMGF.APPIHABBCGK offset mismatch");
static_assert(offsetof(MPHOFLINMGF, CDMFHPLLFEC) == 0x70, "MPHOFLINMGF.CDMFHPLLFEC offset mismatch");
static_assert(offsetof(MPHOFLINMGF, DNLAAFHMCHA) == 0x78, "MPHOFLINMGF.DNLAAFHMCHA offset mismatch");
static_assert(offsetof(MPHOFLINMGF, m_AtmosphereType_k_u_BackingField) == 0x80, "MPHOFLINMGF.m_AtmosphereType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
