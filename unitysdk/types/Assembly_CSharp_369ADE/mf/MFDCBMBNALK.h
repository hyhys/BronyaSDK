#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define MFDCBMBNALK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9252E0)
#define MFDCBMBNALK_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC923A70)
#define MFDCBMBNALK_DCEMPCICOPJ_OFFSET UNITYSDK_OFFSET(0xC923BF0)
#define MFDCBMBNALK_ELJLODGEPHN_OFFSET UNITYSDK_OFFSET(0xC923DD0)
#define MFDCBMBNALK_OCNMAKONNMG_OFFSET UNITYSDK_OFFSET(0xC924430)
#define MFDCBMBNALK_NCMGCAEPEKE_OFFSET UNITYSDK_OFFSET(0xC9245A0)
#define MFDCBMBNALK_DKPBAEKEKIC_OFFSET UNITYSDK_OFFSET(0xC924490)
#define MFDCBMBNALK_JFEINCILELB_OFFSET UNITYSDK_OFFSET(0xC924620)
#define MFDCBMBNALK_CNJPOJIGKGB_OFFSET UNITYSDK_OFFSET(0xC923C40)
#define MFDCBMBNALK_GOMAJKBDKHH_OFFSET UNITYSDK_OFFSET(0xC923E30)
#define MFDCBMBNALK_IPPHKKJKAFM_OFFSET UNITYSDK_OFFSET(0xC924760)
#define MFDCBMBNALK_CFEJNILLELE_OFFSET UNITYSDK_OFFSET(0xC924BB0)
#define MFDCBMBNALK_OJFKOKFENJD_OFFSET UNITYSDK_OFFSET(0xC924CC0)
#define MFDCBMBNALK_KKBBFAIDFHP_OFFSET UNITYSDK_OFFSET(0xC924DB0)
#define MFDCBMBNALK_FDGCKJGJMDD_OFFSET UNITYSDK_OFFSET(0xC924E80)
#define MFDCBMBNALK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC924FD0)
#define MFDCBMBNALK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC925170)

namespace offsets {
struct MFDCBMBNALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75270u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFCNFDKPDEI = 0x68u;
    static constexpr ::std::size_t kField_OOIDBIDKNOD = 0x70u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x78u;
    static constexpr ::std::size_t kField_OECIIEEFKOC = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9252E0u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC923A70u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_DCEMPCICOPJ = 0xC923BF0u;
    static constexpr ::std::uintptr_t kRva_ELJLODGEPHN = 0xC923DD0u;
    static constexpr ::std::uintptr_t kRva_OCNMAKONNMG = 0xC924430u;
    static constexpr ::std::uintptr_t kRva_NCMGCAEPEKE = 0xC9245A0u;
    static constexpr ::std::uintptr_t kRva_DKPBAEKEKIC = 0xC924490u;
    static constexpr ::std::uintptr_t kRva_JFEINCILELB = 0xC924620u;
    static constexpr ::std::uintptr_t kRva_CNJPOJIGKGB = 0xC923C40u;
    static constexpr ::std::uintptr_t kRva_GOMAJKBDKHH = 0xC923E30u;
    static constexpr ::std::uintptr_t kRva_IPPHKKJKAFM = 0xC924760u;
    static constexpr ::std::uintptr_t kRva_CFEJNILLELE = 0xC924BB0u;
    static constexpr ::std::uintptr_t kRva_OJFKOKFENJD = 0xC924CC0u;
    static constexpr ::std::uintptr_t kRva_KKBBFAIDFHP = 0xC924DB0u;
    static constexpr ::std::uintptr_t kRva_FDGCKJGJMDD = 0xC924E80u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC924FD0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC925170u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDCBMBNALK_TypeDefinitionIndex = 75270u;
#pragma pack(push, 1)
class MFDCBMBNALK : public ::FMPCODLIOLG {
public:
    ::Il2CppArray<::RPG::GameCore::BattleTargetConfigType>* FFCNFDKPDEI; // 0x68
    ::RPG::GameCore::LevelDataComponent* OOIDBIDKNOD; // 0x70
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x78
    ::System::Boolean OECIIEEFKOC; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9252E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC923A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DCEMPCICOPJ = ::System::Void (*)(void*, ::RPG::GameCore::BattleRaidTargetChangeParams*, const ::MethodInfo*);
    struct Hook_DCEMPCICOPJ { static constexpr ::std::uintptr_t rva = 0xC923BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEMPCICOPJ"; using Fn = Fn_DCEMPCICOPJ; };
    ::System::Void DCEMPCICOPJ(::RPG::GameCore::BattleRaidTargetChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_DCEMPCICOPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleRaidTargetChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_DCEMPCICOPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELJLODGEPHN = ::System::Void (*)(void*, ::RPG::GameCore::BattleTargetChangeParams*, const ::MethodInfo*);
    struct Hook_ELJLODGEPHN { static constexpr ::std::uintptr_t rva = 0xC923DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJLODGEPHN"; using Fn = Fn_ELJLODGEPHN; };
    ::System::Void ELJLODGEPHN(::RPG::GameCore::BattleTargetChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_ELJLODGEPHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleTargetChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_ELJLODGEPHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCNMAKONNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCNMAKONNMG { static constexpr ::std::uintptr_t rva = 0xC924430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMAKONNMG"; using Fn = Fn_OCNMAKONNMG; };
    ::System::Void OCNMAKONNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_OCNMAKONNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_OCNMAKONNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCMGCAEPEKE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCMGCAEPEKE { static constexpr ::std::uintptr_t rva = 0xC9245A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCMGCAEPEKE"; using Fn = Fn_NCMGCAEPEKE; };
    ::System::Void NCMGCAEPEKE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_NCMGCAEPEKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_NCMGCAEPEKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKPBAEKEKIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKPBAEKEKIC { static constexpr ::std::uintptr_t rva = 0xC924490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPBAEKEKIC"; using Fn = Fn_DKPBAEKEKIC; };
    ::System::Void DKPBAEKEKIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_DKPBAEKEKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_DKPBAEKEKIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFEINCILELB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFEINCILELB { static constexpr ::std::uintptr_t rva = 0xC924620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEINCILELB"; using Fn = Fn_JFEINCILELB; };
    ::System::Boolean JFEINCILELB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_JFEINCILELB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_JFEINCILELB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNJPOJIGKGB = ::System::Void (*)(void*, ::RPG::GameCore::BattleRaidTargetChangeParams*, const ::MethodInfo*);
    struct Hook_CNJPOJIGKGB { static constexpr ::std::uintptr_t rva = 0xC923C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNJPOJIGKGB"; using Fn = Fn_CNJPOJIGKGB; };
    ::System::Void CNJPOJIGKGB(::RPG::GameCore::BattleRaidTargetChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_CNJPOJIGKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleRaidTargetChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_CNJPOJIGKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOMAJKBDKHH = ::System::Void (*)(void*, ::RPG::GameCore::BattleTargetChangeParams*, const ::MethodInfo*);
    struct Hook_GOMAJKBDKHH { static constexpr ::std::uintptr_t rva = 0xC923E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMAJKBDKHH"; using Fn = Fn_GOMAJKBDKHH; };
    ::System::Void GOMAJKBDKHH(::RPG::GameCore::BattleTargetChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_GOMAJKBDKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleTargetChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_GOMAJKBDKHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPPHKKJKAFM = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleTargetConfigType, const ::MethodInfo*);
    struct Hook_IPPHKKJKAFM { static constexpr ::std::uintptr_t rva = 0xC924760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPHKKJKAFM"; using Fn = Fn_IPPHKKJKAFM; };
    ::System::Boolean IPPHKKJKAFM(::RPG::GameCore::BattleTargetConfigType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_IPPHKKJKAFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleTargetConfigType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_IPPHKKJKAFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEJNILLELE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFEJNILLELE { static constexpr ::std::uintptr_t rva = 0xC924BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEJNILLELE"; using Fn = Fn_CFEJNILLELE; };
    ::System::Void CFEJNILLELE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_CFEJNILLELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_CFEJNILLELE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJFKOKFENJD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJFKOKFENJD { static constexpr ::std::uintptr_t rva = 0xC924CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFKOKFENJD"; using Fn = Fn_OJFKOKFENJD; };
    ::System::Void OJFKOKFENJD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_OJFKOKFENJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_OJFKOKFENJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKBBFAIDFHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKBBFAIDFHP { static constexpr ::std::uintptr_t rva = 0xC924DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBBFAIDFHP"; using Fn = Fn_KKBBFAIDFHP; };
    ::System::Void KKBBFAIDFHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_KKBBFAIDFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_KKBBFAIDFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDGCKJGJMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDGCKJGJMDD { static constexpr ::std::uintptr_t rva = 0xC924E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDGCKJGJMDD"; using Fn = Fn_FDGCKJGJMDD; };
    ::System::Void FDGCKJGJMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_FDGCKJGJMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_FDGCKJGJMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC924FD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC925170u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDCBMBNALK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDCBMBNALK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDCBMBNALK) == 0x88, "MFDCBMBNALK size mismatch");
static_assert(offsetof(MFDCBMBNALK, FFCNFDKPDEI) == 0x68, "MFDCBMBNALK.FFCNFDKPDEI offset mismatch");
static_assert(offsetof(MFDCBMBNALK, OOIDBIDKNOD) == 0x70, "MFDCBMBNALK.OOIDBIDKNOD offset mismatch");
static_assert(offsetof(MFDCBMBNALK, IFKCCHIFMOC) == 0x78, "MFDCBMBNALK.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(MFDCBMBNALK, OECIIEEFKOC) == 0x80, "MFDCBMBNALK.OECIIEEFKOC offset mismatch");
UNITYSDK_DIAG_POP
