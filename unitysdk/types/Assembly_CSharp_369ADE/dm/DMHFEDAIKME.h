#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFALFIPEHJH.h"

#define DMHFEDAIKME_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC0700)
#define DMHFEDAIKME_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC1180)
#define DMHFEDAIKME_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11CC0900)
#define DMHFEDAIKME_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x11CC09E0)
#define DMHFEDAIKME_DCMNFOIGFPC_OFFSET UNITYSDK_OFFSET(0x11CC0AB0)
#define DMHFEDAIKME_HOOEPONKHFM_OFFSET UNITYSDK_OFFSET(0x11CC0BD0)
#define DMHFEDAIKME_IMADKIKIGFN_OFFSET UNITYSDK_OFFSET(0x11CC0D50)
#define DMHFEDAIKME_HGOLALIEDHH_OFFSET UNITYSDK_OFFSET(0x11CC0E20)
#define DMHFEDAIKME_KBPBLLLLNEC_OFFSET UNITYSDK_OFFSET(0x11CC0E90)
#define DMHFEDAIKME_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0x11CC10B0)
#define DMHFEDAIKME_KNFKDIDNFME_OFFSET UNITYSDK_OFFSET(0x11CC10C0)
#define DMHFEDAIKME_ACPPOKLINNJ_OFFSET UNITYSDK_OFFSET(0x11CC10D0)
#define DMHFEDAIKME_CGDNPIJGNNK_OFFSET UNITYSDK_OFFSET(0x11CC1170)

namespace offsets {
struct DMHFEDAIKME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77564u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFNIBLOIIK = 0x108u;
    static constexpr ::std::size_t kField_EIGCKKONNIO = 0x110u;
    static constexpr ::std::size_t kField_HCDLNNJHHGA = 0x118u;
    static constexpr ::std::size_t kField_m_CharacterID_k_u_BackingField = 0x11Cu;
    static constexpr ::std::uint32_t kStatic_LGCOGHGOJBG = 0x10210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC0700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CC1180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11CC0900u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x11CC09E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 13;
    static constexpr ::std::uintptr_t kRva_DCMNFOIGFPC = 0x11CC0AB0u;
    static constexpr int kSlot_DCMNFOIGFPC = 17;
    static constexpr ::std::uintptr_t kRva_HOOEPONKHFM = 0x11CC0BD0u;
    static constexpr int kSlot_HOOEPONKHFM = 27;
    static constexpr ::std::uintptr_t kRva_IMADKIKIGFN = 0x11CC0D50u;
    static constexpr ::std::uintptr_t kRva_HGOLALIEDHH = 0x11CC0E20u;
    static constexpr ::std::uintptr_t kRva_KBPBLLLLNEC = 0x11CC0E90u;
    static constexpr ::std::uintptr_t kRva_get_CharacterID = 0x11CC10B0u;
    static constexpr ::std::uintptr_t kRva_KNFKDIDNFME = 0x11CC10C0u;
    static constexpr ::std::uintptr_t kRva_ACPPOKLINNJ = 0x11CC10D0u;
    static constexpr ::std::uintptr_t kRva_CGDNPIJGNNK = 0x11CC1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHFEDAIKME_TypeDefinitionIndex = 77564u;
#pragma pack(push, 1)
class DMHFEDAIKME : public ::CFALFIPEHJH {
public:
    ::BACCOPOCMPC* NLFNIBLOIIK; // 0x108
    ::LOGBNJPNKEM* EIGCKKONNIO; // 0x110
    ::System::Boolean HCDLNNJHHGA; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::UInt32 m_CharacterID_k_u_BackingField; // 0x11C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LGCOGHGOJBG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DMHFEDAIKME_TypeDefinitionIndex, 0x10210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ActivityParkourAIConfigRow*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, ::DMPMGGKKIBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::ActivityParkourAIConfigRow* a2, ::RPG::Client::ParkourGame::MonoParkourCharacter* a3, ::DMPMGGKKIBH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ActivityParkourAIConfigRow*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, ::DMPMGGKKIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CC1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11CC0900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x11CC09E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DCMNFOIGFPC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DCMNFOIGFPC { static constexpr ::std::uintptr_t rva = 0x11CC0AB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DCMNFOIGFPC"; using Fn = Fn_DCMNFOIGFPC; };
    ::System::Void DCMNFOIGFPC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_DCMNFOIGFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_DCMNFOIGFPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DCMNFOIGFPC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_HOOEPONKHFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOOEPONKHFM { static constexpr ::std::uintptr_t rva = 0x11CC0BD0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "HOOEPONKHFM"; using Fn = Fn_HOOEPONKHFM; };
    ::System::Void HOOEPONKHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_HOOEPONKHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_HOOEPONKHFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HOOEPONKHFM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_IMADKIKIGFN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IMADKIKIGFN { static constexpr ::std::uintptr_t rva = 0x11CC0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMADKIKIGFN"; using Fn = Fn_IMADKIKIGFN; };
    ::System::Void IMADKIKIGFN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_IMADKIKIGFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_IMADKIKIGFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGOLALIEDHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HGOLALIEDHH { static constexpr ::std::uintptr_t rva = 0x11CC0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOLALIEDHH"; using Fn = Fn_HGOLALIEDHH; };
    ::System::Void HGOLALIEDHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_HGOLALIEDHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_HGOLALIEDHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBPBLLLLNEC = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBPBLLLLNEC { static constexpr ::std::uintptr_t rva = 0x11CC0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPBLLLLNEC"; using Fn = Fn_KBPBLLLLNEC; };
    ::System::Boolean KBPBLLLLNEC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_KBPBLLLLNEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_KBPBLLLLNEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CharacterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterID { static constexpr ::std::uintptr_t rva = 0x11CC10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterID"; using Fn = Fn_get_CharacterID; };
    ::System::UInt32 get_CharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_GET_CHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_GET_CHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNFKDIDNFME = ::LOGBNJPNKEM* (*)(void*, const ::MethodInfo*);
    struct Hook_KNFKDIDNFME { static constexpr ::std::uintptr_t rva = 0x11CC10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNFKDIDNFME"; using Fn = Fn_KNFKDIDNFME; };
    ::LOGBNJPNKEM* KNFKDIDNFME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_KNFKDIDNFME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOGBNJPNKEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_KNFKDIDNFME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPPOKLINNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACPPOKLINNJ { static constexpr ::std::uintptr_t rva = 0x11CC10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPPOKLINNJ"; using Fn = Fn_ACPPOKLINNJ; };
    ::System::Boolean ACPPOKLINNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_ACPPOKLINNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_ACPPOKLINNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDNPIJGNNK = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDNPIJGNNK { static constexpr ::std::uintptr_t rva = 0x11CC1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDNPIJGNNK"; using Fn = Fn_CGDNPIJGNNK; };
    ::RPG::GameCore::GameEntity* CGDNPIJGNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHFEDAIKME_CGDNPIJGNNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHFEDAIKME_CGDNPIJGNNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHFEDAIKME) == 0x120, "DMHFEDAIKME size mismatch");
static_assert(offsetof(DMHFEDAIKME, NLFNIBLOIIK) == 0x108, "DMHFEDAIKME.NLFNIBLOIIK offset mismatch");
static_assert(offsetof(DMHFEDAIKME, EIGCKKONNIO) == 0x110, "DMHFEDAIKME.EIGCKKONNIO offset mismatch");
static_assert(offsetof(DMHFEDAIKME, HCDLNNJHHGA) == 0x118, "DMHFEDAIKME.HCDLNNJHHGA offset mismatch");
static_assert(offsetof(DMHFEDAIKME, m_CharacterID_k_u_BackingField) == 0x11C, "DMHFEDAIKME.m_CharacterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
