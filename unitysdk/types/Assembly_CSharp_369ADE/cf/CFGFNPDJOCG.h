#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CFGFNPDJOCG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE3ED0)
#define CFGFNPDJOCG_ONBIND_OFFSET UNITYSDK_OFFSET(0xDFE31B0)
#define CFGFNPDJOCG_ABAJEOOBKGJ_OFFSET UNITYSDK_OFFSET(0xDFE3480)
#define CFGFNPDJOCG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xDFE34D0)
#define CFGFNPDJOCG_NCFEKDJIIEC_OFFSET UNITYSDK_OFFSET(0xDFE3540)
#define CFGFNPDJOCG_EKDPIMDHNKG_OFFSET UNITYSDK_OFFSET(0xDFE37B0)
#define CFGFNPDJOCG_EGJBBLAKFII_OFFSET UNITYSDK_OFFSET(0xDFE39B0)
#define CFGFNPDJOCG_MFMJNBJJBGK_OFFSET UNITYSDK_OFFSET(0xDFE3B20)
#define CFGFNPDJOCG_CBDJKPPNMDC_OFFSET UNITYSDK_OFFSET(0xDFE3C50)
#define CFGFNPDJOCG_HFOKMLIJFDK_OFFSET UNITYSDK_OFFSET(0xDFE3D50)

namespace offsets {
struct CFGFNPDJOCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75563u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDMFHIOOPPC = 0x68u;
    static constexpr ::std::size_t kField_AKEKCBLCBEK = 0x70u;
    static constexpr ::std::size_t kField_LKAOENJHMHA = 0x78u;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x80u;
    static constexpr ::std::size_t kField_PMAIPJPNKMJ = 0x88u;
    static constexpr ::std::size_t kField_EMKMNPJDEPI = 0x90u;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x98u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0xA0u;
    static constexpr ::std::size_t kField_KKLCOJIEDOB = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFE3ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDFE31B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ABAJEOOBKGJ = 0xDFE3480u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xDFE34D0u;
    static constexpr ::std::uintptr_t kRva_NCFEKDJIIEC = 0xDFE3540u;
    static constexpr ::std::uintptr_t kRva_EKDPIMDHNKG = 0xDFE37B0u;
    static constexpr ::std::uintptr_t kRva_EGJBBLAKFII = 0xDFE39B0u;
    static constexpr ::std::uintptr_t kRva_MFMJNBJJBGK = 0xDFE3B20u;
    static constexpr ::std::uintptr_t kRva_CBDJKPPNMDC = 0xDFE3C50u;
    static constexpr ::std::uintptr_t kRva_HFOKMLIJFDK = 0xDFE3D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFGFNPDJOCG_TypeDefinitionIndex = 75563u;
#pragma pack(push, 1)
class CFGFNPDJOCG : public ::FMPCODLIOLG {
public:
    ::FJBPDJBJLFI* PDMFHIOOPPC; // 0x68
    ::FFLFKJJLJEJ* AKEKCBLCBEK; // 0x70
    ::UnityEngine::UI::Image* LKAOENJHMHA; // 0x78
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x80
    ::OGFNMNGJPIC* PMAIPJPNKMJ; // 0x88
    ::BJHCEHANJOK* EMKMNPJDEPI; // 0x90
    ::RPG::GameCore::BattleGridFightTeamTraitData* ENFAMOIAMGL; // 0x98
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0xA0
    ::JDNDFEHHDEM* KKLCOJIEDOB; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFE3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDFE31B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ABAJEOOBKGJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ABAJEOOBKGJ { static constexpr ::std::uintptr_t rva = 0xDFE3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAJEOOBKGJ"; using Fn = Fn_ABAJEOOBKGJ; };
    ::UnityEngine::GameObject* ABAJEOOBKGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_ABAJEOOBKGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_ABAJEOOBKGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xDFE34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::OGFNMNGJPIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCFEKDJIIEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCFEKDJIIEC { static constexpr ::std::uintptr_t rva = 0xDFE3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCFEKDJIIEC"; using Fn = Fn_NCFEKDJIIEC; };
    ::System::Void NCFEKDJIIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_NCFEKDJIIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_NCFEKDJIIEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDPIMDHNKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKDPIMDHNKG { static constexpr ::std::uintptr_t rva = 0xDFE37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDPIMDHNKG"; using Fn = Fn_EKDPIMDHNKG; };
    ::System::Void EKDPIMDHNKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_EKDPIMDHNKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_EKDPIMDHNKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGJBBLAKFII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGJBBLAKFII { static constexpr ::std::uintptr_t rva = 0xDFE39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJBBLAKFII"; using Fn = Fn_EGJBBLAKFII; };
    ::System::Void EGJBBLAKFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_EGJBBLAKFII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_EGJBBLAKFII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFMJNBJJBGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFMJNBJJBGK { static constexpr ::std::uintptr_t rva = 0xDFE3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMJNBJJBGK"; using Fn = Fn_MFMJNBJJBGK; };
    ::System::Void MFMJNBJJBGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_MFMJNBJJBGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_MFMJNBJJBGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBDJKPPNMDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBDJKPPNMDC { static constexpr ::std::uintptr_t rva = 0xDFE3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDJKPPNMDC"; using Fn = Fn_CBDJKPPNMDC; };
    ::System::Void CBDJKPPNMDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_CBDJKPPNMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_CBDJKPPNMDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFOKMLIJFDK = ::RPG::GameCore::GridFightManager* (*)(void*, const ::MethodInfo*);
    struct Hook_HFOKMLIJFDK { static constexpr ::std::uintptr_t rva = 0xDFE3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOKMLIJFDK"; using Fn = Fn_HFOKMLIJFDK; };
    ::RPG::GameCore::GridFightManager* HFOKMLIJFDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFNPDJOCG_HFOKMLIJFDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFNPDJOCG_HFOKMLIJFDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFGFNPDJOCG) == 0xB0, "CFGFNPDJOCG size mismatch");
static_assert(offsetof(CFGFNPDJOCG, PDMFHIOOPPC) == 0x68, "CFGFNPDJOCG.PDMFHIOOPPC offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, AKEKCBLCBEK) == 0x70, "CFGFNPDJOCG.AKEKCBLCBEK offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, LKAOENJHMHA) == 0x78, "CFGFNPDJOCG.LKAOENJHMHA offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, IAHCEGHHCKB) == 0x80, "CFGFNPDJOCG.IAHCEGHHCKB offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, PMAIPJPNKMJ) == 0x88, "CFGFNPDJOCG.PMAIPJPNKMJ offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, EMKMNPJDEPI) == 0x90, "CFGFNPDJOCG.EMKMNPJDEPI offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, ENFAMOIAMGL) == 0x98, "CFGFNPDJOCG.ENFAMOIAMGL offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, KJIOINOOIHP) == 0xA0, "CFGFNPDJOCG.KJIOINOOIHP offset mismatch");
static_assert(offsetof(CFGFNPDJOCG, KKLCOJIEDOB) == 0xA8, "CFGFNPDJOCG.KKLCOJIEDOB offset mismatch");
UNITYSDK_DIAG_POP
