#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/le/LevelStateType.h"

#define LNLAOECCCDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B2E30)
#define LNLAOECCCDM_GET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0xC7B2750)
#define LNLAOECCCDM_SET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0xC7B2760)
#define LNLAOECCCDM_GET_LEVELSTATESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC7B2770)
#define LNLAOECCCDM_SET_LEVELSTATESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC7B2780)
#define LNLAOECCCDM_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xC7B2790)
#define LNLAOECCCDM_SET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xC7B27A0)
#define LNLAOECCCDM_OOIAOFDAJKA_OFFSET UNITYSDK_OFFSET(0xC7B27B0)
#define LNLAOECCCDM_IHKHBIKDGBI_OFFSET UNITYSDK_OFFSET(0xC7B2B20)
#define LNLAOECCCDM_KHCOONBFOJO_OFFSET UNITYSDK_OFFSET(0xC7B2C80)
#define LNLAOECCCDM_EOHLKMEAOFD_OFFSET UNITYSDK_OFFSET(0xC7B2CE0)
#define LNLAOECCCDM_JNCIINCECFN_OFFSET UNITYSDK_OFFSET(0xC7B2D40)
#define LNLAOECCCDM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7B2DA0)
#define LNLAOECCCDM_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC7B2F20)
#define LNLAOECCCDM_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC7B2E40)
#define LNLAOECCCDM_DIOEAJEHHND_OFFSET_2 UNITYSDK_OFFSET(0xC7B2FF0)
#define LNLAOECCCDM_GIMJBAEBPNL_OFFSET UNITYSDK_OFFSET(0xC7B3060)
#define LNLAOECCCDM_JICFKEOHHKH_OFFSET UNITYSDK_OFFSET(0xC7B3A30)
#define LNLAOECCCDM_NBAICEOIOCB_OFFSET UNITYSDK_OFFSET(0xC7B4570)
#define LNLAOECCCDM_PLIGLOOCEEI_OFFSET UNITYSDK_OFFSET(0xC7B4B80)

namespace offsets {
struct LNLAOECCCDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82425u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sections_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelStateStartTimestamp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelState_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B2E30u;
    static constexpr ::std::uintptr_t kRva_get_LevelState = 0xC7B2750u;
    static constexpr ::std::uintptr_t kRva_set_LevelState = 0xC7B2760u;
    static constexpr ::std::uintptr_t kRva_get_LevelStateStartTimestamp = 0xC7B2770u;
    static constexpr ::std::uintptr_t kRva_set_LevelStateStartTimestamp = 0xC7B2780u;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0xC7B2790u;
    static constexpr ::std::uintptr_t kRva_set_Sections = 0xC7B27A0u;
    static constexpr ::std::uintptr_t kRva_OOIAOFDAJKA = 0xC7B27B0u;
    static constexpr ::std::uintptr_t kRva_IHKHBIKDGBI = 0xC7B2B20u;
    static constexpr ::std::uintptr_t kRva_KHCOONBFOJO = 0xC7B2C80u;
    static constexpr ::std::uintptr_t kRva_EOHLKMEAOFD = 0xC7B2CE0u;
    static constexpr ::std::uintptr_t kRva_JNCIINCECFN = 0xC7B2D40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7B2DA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC7B2F20u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC7B2E40u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND_2 = 0xC7B2FF0u;
    static constexpr ::std::uintptr_t kRva_GIMJBAEBPNL = 0xC7B3060u;
    static constexpr ::std::uintptr_t kRva_JICFKEOHHKH = 0xC7B3A30u;
    static constexpr ::std::uintptr_t kRva_NBAICEOIOCB = 0xC7B4570u;
    static constexpr ::std::uintptr_t kRva_PLIGLOOCEEI = 0xC7B4B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNLAOECCCDM_TypeDefinitionIndex = 82425u;
#pragma pack(push, 1)
class LNLAOECCCDM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Sections_k_u_BackingField; // 0x10
    ::System::UInt64 m_LevelStateStartTimestamp_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType m_LevelState_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelState = ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelState { static constexpr ::std::uintptr_t rva = 0xC7B2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelState"; using Fn = Fn_get_LevelState; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType get_LevelState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_GET_LEVELSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_GET_LEVELSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelState = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*);
    struct Hook_set_LevelState { static constexpr ::std::uintptr_t rva = 0xC7B2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelState"; using Fn = Fn_set_LevelState; };
    ::System::Void set_LevelState(::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_SET_LEVELSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_SET_LEVELSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelStateStartTimestamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelStateStartTimestamp { static constexpr ::std::uintptr_t rva = 0xC7B2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelStateStartTimestamp"; using Fn = Fn_get_LevelStateStartTimestamp; };
    ::System::UInt64 get_LevelStateStartTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_GET_LEVELSTATESTARTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_GET_LEVELSTATESTARTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelStateStartTimestamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LevelStateStartTimestamp { static constexpr ::std::uintptr_t rva = 0xC7B2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelStateStartTimestamp"; using Fn = Fn_set_LevelStateStartTimestamp; };
    ::System::Void set_LevelStateStartTimestamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_SET_LEVELSTATESTARTTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_SET_LEVELSTATESTARTTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0xC7B2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppObject* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sections = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Sections { static constexpr ::std::uintptr_t rva = 0xC7B27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sections"; using Fn = Fn_set_Sections; };
    ::System::Void set_Sections(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_SET_SECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_SET_SECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOIAOFDAJKA = ::HONBPDEJDCC* (*)(void*, const ::MethodInfo*);
    struct Hook_OOIAOFDAJKA { static constexpr ::std::uintptr_t rva = 0xC7B27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIAOFDAJKA"; using Fn = Fn_OOIAOFDAJKA; };
    ::HONBPDEJDCC* OOIAOFDAJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_OOIAOFDAJKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HONBPDEJDCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_OOIAOFDAJKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHKHBIKDGBI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IHKHBIKDGBI { static constexpr ::std::uintptr_t rva = 0xC7B2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKHBIKDGBI"; using Fn = Fn_IHKHBIKDGBI; };
    ::System::Int32 IHKHBIKDGBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_IHKHBIKDGBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_IHKHBIKDGBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHCOONBFOJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHCOONBFOJO { static constexpr ::std::uintptr_t rva = 0xC7B2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCOONBFOJO"; using Fn = Fn_KHCOONBFOJO; };
    ::System::UInt32 KHCOONBFOJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_KHCOONBFOJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_KHCOONBFOJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOHLKMEAOFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOHLKMEAOFD { static constexpr ::std::uintptr_t rva = 0xC7B2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHLKMEAOFD"; using Fn = Fn_EOHLKMEAOFD; };
    ::System::UInt32 EOHLKMEAOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_EOHLKMEAOFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_EOHLKMEAOFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNCIINCECFN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JNCIINCECFN { static constexpr ::std::uintptr_t rva = 0xC7B2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCIINCECFN"; using Fn = Fn_JNCIINCECFN; };
    ::Il2CppObject* JNCIINCECFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_JNCIINCECFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_JNCIINCECFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LNLAOECCCDM* (*)(::IDLLEGHGJMB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7B2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LNLAOECCCDM* BPLPBPMEODA(::IDLLEGHGJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNLAOECCCDM* (*)(::IDLLEGHGJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::LNLAOECCCDM* (*)(::PCBNCBNOAAE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC7B2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::LNLAOECCCDM* BPLPBPMEODA_2(::PCBNCBNOAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNLAOECCCDM* (*)(::PCBNCBNOAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::IDLLEGHGJMB*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC7B2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::IDLLEGHGJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDLLEGHGJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND_2 = ::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND_2 { static constexpr ::std::uintptr_t rva = 0xC7B2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND_2; };
    ::System::Void DIOEAJEHHND_2(::PCBNCBNOAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_DIOEAJEHHND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_DIOEAJEHHND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIMJBAEBPNL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GIMJBAEBPNL { static constexpr ::std::uintptr_t rva = 0xC7B3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMJBAEBPNL"; using Fn = Fn_GIMJBAEBPNL; };
    ::System::UInt32 GIMJBAEBPNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_GIMJBAEBPNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_GIMJBAEBPNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JICFKEOHHKH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JICFKEOHHKH { static constexpr ::std::uintptr_t rva = 0xC7B3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICFKEOHHKH"; using Fn = Fn_JICFKEOHHKH; };
    ::System::UInt32 JICFKEOHHKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_JICFKEOHHKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_JICFKEOHHKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBAICEOIOCB = ::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NBAICEOIOCB { static constexpr ::std::uintptr_t rva = 0xC7B4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBAICEOIOCB"; using Fn = Fn_NBAICEOIOCB; };
    ::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* NBAICEOIOCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_NBAICEOIOCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_NBAICEOIOCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLIGLOOCEEI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PLIGLOOCEEI { static constexpr ::std::uintptr_t rva = 0xC7B4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIGLOOCEEI"; using Fn = Fn_PLIGLOOCEEI; };
    ::System::Boolean PLIGLOOCEEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLAOECCCDM_PLIGLOOCEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLAOECCCDM_PLIGLOOCEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNLAOECCCDM) == 0x28, "LNLAOECCCDM size mismatch");
static_assert(offsetof(LNLAOECCCDM, m_Sections_k_u_BackingField) == 0x10, "LNLAOECCCDM.m_Sections_k_u_BackingField offset mismatch");
static_assert(offsetof(LNLAOECCCDM, m_LevelStateStartTimestamp_k_u_BackingField) == 0x18, "LNLAOECCCDM.m_LevelStateStartTimestamp_k_u_BackingField offset mismatch");
static_assert(offsetof(LNLAOECCCDM, m_LevelState_k_u_BackingField) == 0x20, "LNLAOECCCDM.m_LevelState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
