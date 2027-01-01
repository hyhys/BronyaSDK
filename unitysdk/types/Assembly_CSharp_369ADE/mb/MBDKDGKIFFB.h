#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBattleEventHintType.h"

#define MBDKDGKIFFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC881510)
#define MBDKDGKIFFB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC880BC0)
#define MBDKDGKIFFB_EEDOOMCMFIN_OFFSET UNITYSDK_OFFSET(0xC880F40)
#define MBDKDGKIFFB_CABHEAGLNDD_OFFSET UNITYSDK_OFFSET(0xC880F90)
#define MBDKDGKIFFB_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0xC880FD0)
#define MBDKDGKIFFB_PFLDFIEGDPA_OFFSET UNITYSDK_OFFSET(0xC881020)
#define MBDKDGKIFFB_JNALIOAGNFC_OFFSET UNITYSDK_OFFSET(0xC881200)
#define MBDKDGKIFFB_GNDFNHNEDAH_OFFSET UNITYSDK_OFFSET(0xC8812C0)
#define MBDKDGKIFFB_NBDFJCDMKJF_OFFSET UNITYSDK_OFFSET(0xC881140)
#define MBDKDGKIFFB_BJHPPAJGEEN_OFFSET UNITYSDK_OFFSET(0xC881380)
#define MBDKDGKIFFB_FKDPAGBEHFD_OFFSET UNITYSDK_OFFSET(0xC8813E0)
#define MBDKDGKIFFB_NPBLGGGDOLB_OFFSET UNITYSDK_OFFSET(0xC8814A0)

namespace offsets {
struct MBDKDGKIFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75521u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDCODMNKPIP = 0x68u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x70u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x78u;
    static constexpr ::std::size_t kField_BDAGIIBEPJA = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC881510u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC880BC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_EEDOOMCMFIN = 0xC880F40u;
    static constexpr int kSlot_EEDOOMCMFIN = 25;
    static constexpr ::std::uintptr_t kRva_CABHEAGLNDD = 0xC880F90u;
    static constexpr int kSlot_CABHEAGLNDD = 30;
    static constexpr ::std::uintptr_t kRva_HABFIFCKMKG = 0xC880FD0u;
    static constexpr int kSlot_HABFIFCKMKG = 31;
    static constexpr int kSlot_NKPPGDENJAE = 26;
    static constexpr ::std::uintptr_t kRva_PFLDFIEGDPA = 0xC881020u;
    static constexpr ::std::uintptr_t kRva_JNALIOAGNFC = 0xC881200u;
    static constexpr int kSlot_JNALIOAGNFC = 33;
    static constexpr ::std::uintptr_t kRva_GNDFNHNEDAH = 0xC8812C0u;
    static constexpr int kSlot_GNDFNHNEDAH = 34;
    static constexpr ::std::uintptr_t kRva_NBDFJCDMKJF = 0xC881140u;
    static constexpr ::std::uintptr_t kRva_BJHPPAJGEEN = 0xC881380u;
    static constexpr int kSlot_BJHPPAJGEEN = 35;
    static constexpr ::std::uintptr_t kRva_FKDPAGBEHFD = 0xC8813E0u;
    static constexpr ::std::uintptr_t kRva_NPBLGGGDOLB = 0xC8814A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBDKDGKIFFB_TypeDefinitionIndex = 75521u;
#pragma pack(push, 1)
class MBDKDGKIFFB : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x68
    ::Il2CppObject* CIFOILLJFNF; // 0x70
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x78
    ::RPG::GameCore::GridFightBattleEventHintType BDAGIIBEPJA; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC881510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC880BC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEDOOMCMFIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEDOOMCMFIN { static constexpr ::std::uintptr_t rva = 0xC880F40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EEDOOMCMFIN"; using Fn = Fn_EEDOOMCMFIN; };
    ::System::Void EEDOOMCMFIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_EEDOOMCMFIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_EEDOOMCMFIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEDOOMCMFIN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_CABHEAGLNDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CABHEAGLNDD { static constexpr ::std::uintptr_t rva = 0xC880F90u; static constexpr int slot = 30; static constexpr ::std::string_view name = "CABHEAGLNDD"; using Fn = Fn_CABHEAGLNDD; };
    ::System::Void CABHEAGLNDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_CABHEAGLNDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_CABHEAGLNDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CABHEAGLNDD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_HABFIFCKMKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABFIFCKMKG { static constexpr ::std::uintptr_t rva = 0xC880FD0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "HABFIFCKMKG"; using Fn = Fn_HABFIFCKMKG; };
    ::System::Void HABFIFCKMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_HABFIFCKMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_HABFIFCKMKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HABFIFCKMKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_PFLDFIEGDPA = ::System::Void (*)(void*, ::RPG::GameCore::GridFightBattleEventHintType, const ::MethodInfo*);
    struct Hook_PFLDFIEGDPA { static constexpr ::std::uintptr_t rva = 0xC881020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLDFIEGDPA"; using Fn = Fn_PFLDFIEGDPA; };
    ::System::Void PFLDFIEGDPA(::RPG::GameCore::GridFightBattleEventHintType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_PFLDFIEGDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightBattleEventHintType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_PFLDFIEGDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNALIOAGNFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNALIOAGNFC { static constexpr ::std::uintptr_t rva = 0xC881200u; static constexpr int slot = 33; static constexpr ::std::string_view name = "JNALIOAGNFC"; using Fn = Fn_JNALIOAGNFC; };
    ::System::Void JNALIOAGNFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_JNALIOAGNFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_JNALIOAGNFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JNALIOAGNFC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GNDFNHNEDAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDFNHNEDAH { static constexpr ::std::uintptr_t rva = 0xC8812C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GNDFNHNEDAH"; using Fn = Fn_GNDFNHNEDAH; };
    ::System::Void GNDFNHNEDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_GNDFNHNEDAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_GNDFNHNEDAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDFNHNEDAH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_NBDFJCDMKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBDFJCDMKJF { static constexpr ::std::uintptr_t rva = 0xC881140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDFJCDMKJF"; using Fn = Fn_NBDFJCDMKJF; };
    ::System::Void NBDFJCDMKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_NBDFJCDMKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_NBDFJCDMKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHPPAJGEEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHPPAJGEEN { static constexpr ::std::uintptr_t rva = 0xC881380u; static constexpr int slot = 35; static constexpr ::std::string_view name = "BJHPPAJGEEN"; using Fn = Fn_BJHPPAJGEEN; };
    ::System::Boolean BJHPPAJGEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_BJHPPAJGEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_BJHPPAJGEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJHPPAJGEEN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_FKDPAGBEHFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKDPAGBEHFD { static constexpr ::std::uintptr_t rva = 0xC8813E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDPAGBEHFD"; using Fn = Fn_FKDPAGBEHFD; };
    ::System::Void FKDPAGBEHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_FKDPAGBEHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_FKDPAGBEHFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBLGGGDOLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPBLGGGDOLB { static constexpr ::std::uintptr_t rva = 0xC8814A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBLGGGDOLB"; using Fn = Fn_NPBLGGGDOLB; };
    ::System::Void NPBLGGGDOLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBDKDGKIFFB_NPBLGGGDOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBDKDGKIFFB_NPBLGGGDOLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBDKDGKIFFB) == 0x88, "MBDKDGKIFFB size mismatch");
static_assert(offsetof(MBDKDGKIFFB, DDCODMNKPIP) == 0x68, "MBDKDGKIFFB.DDCODMNKPIP offset mismatch");
static_assert(offsetof(MBDKDGKIFFB, CIFOILLJFNF) == 0x70, "MBDKDGKIFFB.CIFOILLJFNF offset mismatch");
static_assert(offsetof(MBDKDGKIFFB, PMOJILOJEPE) == 0x78, "MBDKDGKIFFB.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MBDKDGKIFFB, BDAGIIBEPJA) == 0x80, "MBDKDGKIFFB.BDAGIIBEPJA offset mismatch");
UNITYSDK_DIAG_POP
