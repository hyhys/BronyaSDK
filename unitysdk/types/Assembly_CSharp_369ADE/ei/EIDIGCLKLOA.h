#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ir/IronTombProgressMode.h"

#define EIDIGCLKLOA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB1850)
#define EIDIGCLKLOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EB1760)
#define EIDIGCLKLOA_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0x16EB18C0)
#define EIDIGCLKLOA_CLEAR_OFFSET UNITYSDK_OFFSET(0x16EB19B0)
#define EIDIGCLKLOA_IGFDFJBDCON_OFFSET UNITYSDK_OFFSET(0x16EB1A40)
#define EIDIGCLKLOA_IIMDNPMEOMO_OFFSET UNITYSDK_OFFSET(0x16EB1AB0)
#define EIDIGCLKLOA_CJDFEPOENBE_OFFSET UNITYSDK_OFFSET(0x16EB1B20)
#define EIDIGCLKLOA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x16EB1B60)
#define EIDIGCLKLOA_PAGKOAEOLKA_OFFSET_2 UNITYSDK_OFFSET(0x16EB1C20)
#define EIDIGCLKLOA_MPCOCPDLFJF_OFFSET UNITYSDK_OFFSET(0x16EB1D00)
#define EIDIGCLKLOA_GET_PROGRESSMODE_OFFSET UNITYSDK_OFFSET(0x16EB1D50)
#define EIDIGCLKLOA_SET_PROGRESSMODE_OFFSET UNITYSDK_OFFSET(0x16EB1D60)
#define EIDIGCLKLOA_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0x16EB1D70)
#define EIDIGCLKLOA_NGCIBAOKDNB_OFFSET UNITYSDK_OFFSET(0x16EB1860)
#define EIDIGCLKLOA_KBGGDCBJOKK_OFFSET UNITYSDK_OFFSET(0x16EB1D80)
#define EIDIGCLKLOA_GET_NORMALMODETHRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0x16EB1DD0)
#define EIDIGCLKLOA_SET_NORMALMODETHRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0x16EB1DE0)
#define EIDIGCLKLOA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x16EB1DF0)
#define EIDIGCLKLOA_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x16EB1E00)

namespace offsets {
struct EIDIGCLKLOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57846u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NormalModeThresholdConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressMode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x1Cu;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB1850u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EB1760u;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0x16EB18C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16EB19B0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_IGFDFJBDCON = 0x16EB1A40u;
    static constexpr ::std::uintptr_t kRva_IIMDNPMEOMO = 0x16EB1AB0u;
    static constexpr ::std::uintptr_t kRva_CJDFEPOENBE = 0x16EB1B20u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x16EB1B60u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA_2 = 0x16EB1C20u;
    static constexpr ::std::uintptr_t kRva_MPCOCPDLFJF = 0x16EB1D00u;
    static constexpr ::std::uintptr_t kRva_get_ProgressMode = 0x16EB1D50u;
    static constexpr ::std::uintptr_t kRva_set_ProgressMode = 0x16EB1D60u;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0x16EB1D70u;
    static constexpr ::std::uintptr_t kRva_NGCIBAOKDNB = 0x16EB1860u;
    static constexpr ::std::uintptr_t kRva_KBGGDCBJOKK = 0x16EB1D80u;
    static constexpr ::std::uintptr_t kRva_get_NormalModeThresholdConfig = 0x16EB1DD0u;
    static constexpr ::std::uintptr_t kRva_set_NormalModeThresholdConfig = 0x16EB1DE0u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x16EB1DF0u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0x16EB1E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIDIGCLKLOA_TypeDefinitionIndex = 57846u;
#pragma pack(push, 1)
class EIDIGCLKLOA : public ::Il2CppObject {
public:
    ::DKHCPBEODOE* m_NormalModeThresholdConfig_k_u_BackingField; // 0x10
    ::RPG::GameCore::IronTombProgressMode m_ProgressMode_k_u_BackingField; // 0x18
    ::System::Int32 LKBKDNAMNEG; // 0x1C
    ::System::Single m_Duration_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EIDIGCLKLOA* (*)(::RPG::GameCore::IronTombProgressMode, ::System::Int32, ::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::System::Single, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EB1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EIDIGCLKLOA* BPLPBPMEODA(::RPG::GameCore::IronTombProgressMode a1, ::System::Int32 a2, ::RPG::GameCore::IronTombNormalModeThresholdConfig* a3, ::System::Single a4, ::RPG::GameCore::TaskContext* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIDIGCLKLOA* (*)(::RPG::GameCore::IronTombProgressMode, ::System::Int32, ::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::System::Single, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JDDOLBNGDAO = ::EIDIGCLKLOA* (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0x16EB18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::EIDIGCLKLOA* JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_JDDOLBNGDAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIDIGCLKLOA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16EB19B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IGFDFJBDCON = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGFDFJBDCON { static constexpr ::std::uintptr_t rva = 0x16EB1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFDFJBDCON"; using Fn = Fn_IGFDFJBDCON; };
    ::System::Boolean IGFDFJBDCON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_IGFDFJBDCON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_IGFDFJBDCON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIMDNPMEOMO = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IIMDNPMEOMO { static constexpr ::std::uintptr_t rva = 0x16EB1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIMDNPMEOMO"; using Fn = Fn_IIMDNPMEOMO; };
    ::System::Boolean IIMDNPMEOMO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_IIMDNPMEOMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_IIMDNPMEOMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDFEPOENBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJDFEPOENBE { static constexpr ::std::uintptr_t rva = 0x16EB1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDFEPOENBE"; using Fn = Fn_CJDFEPOENBE; };
    ::System::Boolean CJDFEPOENBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_CJDFEPOENBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_CJDFEPOENBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x16EB1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::EIDIGCLKLOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA_2 = ::System::Void (*)(void*, ::RPG::GameCore::IronTombProgressMode, ::System::Int32, ::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::System::Single, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA_2 { static constexpr ::std::uintptr_t rva = 0x16EB1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA_2; };
    ::System::Void PAGKOAEOLKA_2(::RPG::GameCore::IronTombProgressMode a1, ::System::Int32 a2, ::RPG::GameCore::IronTombNormalModeThresholdConfig* a3, ::System::Single a4, ::RPG::GameCore::TaskContext* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_PAGKOAEOLKA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IronTombProgressMode, ::System::Int32, ::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::System::Single, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_PAGKOAEOLKA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MPCOCPDLFJF = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPCOCPDLFJF { static constexpr ::std::uintptr_t rva = 0x16EB1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCOCPDLFJF"; using Fn = Fn_MPCOCPDLFJF; };
    ::System::Boolean MPCOCPDLFJF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_MPCOCPDLFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_MPCOCPDLFJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressMode = ::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressMode { static constexpr ::std::uintptr_t rva = 0x16EB1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressMode"; using Fn = Fn_get_ProgressMode; };
    ::RPG::GameCore::IronTombProgressMode get_ProgressMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_GET_PROGRESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_GET_PROGRESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressMode = ::System::Void (*)(void*, ::RPG::GameCore::IronTombProgressMode, const ::MethodInfo*);
    struct Hook_set_ProgressMode { static constexpr ::std::uintptr_t rva = 0x16EB1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressMode"; using Fn = Fn_set_ProgressMode; };
    ::System::Void set_ProgressMode(::RPG::GameCore::IronTombProgressMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_SET_PROGRESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IronTombProgressMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_SET_PROGRESSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJNIJBIIFGO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0x16EB1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::System::Int32 FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCIBAOKDNB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGCIBAOKDNB { static constexpr ::std::uintptr_t rva = 0x16EB1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCIBAOKDNB"; using Fn = Fn_NGCIBAOKDNB; };
    ::System::Void NGCIBAOKDNB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_NGCIBAOKDNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_NGCIBAOKDNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBGGDCBJOKK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KBGGDCBJOKK { static constexpr ::std::uintptr_t rva = 0x16EB1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGGDCBJOKK"; using Fn = Fn_KBGGDCBJOKK; };
    ::System::Single KBGGDCBJOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_KBGGDCBJOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_KBGGDCBJOKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalModeThresholdConfig = ::DKHCPBEODOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalModeThresholdConfig { static constexpr ::std::uintptr_t rva = 0x16EB1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalModeThresholdConfig"; using Fn = Fn_get_NormalModeThresholdConfig; };
    ::DKHCPBEODOE* get_NormalModeThresholdConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_GET_NORMALMODETHRESHOLDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKHCPBEODOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_GET_NORMALMODETHRESHOLDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalModeThresholdConfig = ::System::Void (*)(void*, ::DKHCPBEODOE*, const ::MethodInfo*);
    struct Hook_set_NormalModeThresholdConfig { static constexpr ::std::uintptr_t rva = 0x16EB1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalModeThresholdConfig"; using Fn = Fn_set_NormalModeThresholdConfig; };
    ::System::Void set_NormalModeThresholdConfig(::DKHCPBEODOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_SET_NORMALMODETHRESHOLDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKHCPBEODOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_SET_NORMALMODETHRESHOLDCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x16EB1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0x16EB1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDIGCLKLOA_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDIGCLKLOA_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIDIGCLKLOA) == 0x28, "EIDIGCLKLOA size mismatch");
static_assert(offsetof(EIDIGCLKLOA, m_NormalModeThresholdConfig_k_u_BackingField) == 0x10, "EIDIGCLKLOA.m_NormalModeThresholdConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EIDIGCLKLOA, m_ProgressMode_k_u_BackingField) == 0x18, "EIDIGCLKLOA.m_ProgressMode_k_u_BackingField offset mismatch");
static_assert(offsetof(EIDIGCLKLOA, LKBKDNAMNEG) == 0x1C, "EIDIGCLKLOA.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(EIDIGCLKLOA, m_Duration_k_u_BackingField) == 0x20, "EIDIGCLKLOA.m_Duration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
