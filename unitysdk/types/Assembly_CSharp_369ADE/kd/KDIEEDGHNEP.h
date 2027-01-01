#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDIEEDGHNEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2CF2E0)
#define KDIEEDGHNEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2CF320)
#define KDIEEDGHNEP_IOIMEFFNGDH_OFFSET UNITYSDK_OFFSET(0xC2CF460)
#define KDIEEDGHNEP_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0xC2CF4A0)
#define KDIEEDGHNEP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2CF5E0)
#define KDIEEDGHNEP_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC2CF650)
#define KDIEEDGHNEP_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xC2CF7A0)
#define KDIEEDGHNEP_JBEAEAFCGKA_OFFSET UNITYSDK_OFFSET(0xC2CF7B0)
#define KDIEEDGHNEP_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC2CF7C0)
#define KDIEEDGHNEP_LCEHGAIIHIK_OFFSET UNITYSDK_OFFSET(0xC2CF850)
#define KDIEEDGHNEP_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0xC2CF8D0)
#define KDIEEDGHNEP_KGMOPHKIKCJ_OFFSET UNITYSDK_OFFSET(0xC2CF990)
#define KDIEEDGHNEP_LHCBJDHABDA_OFFSET UNITYSDK_OFFSET(0xC2CFB60)
#define KDIEEDGHNEP_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC2CFB70)

namespace offsets {
struct KDIEEDGHNEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59762u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x20u;
    static constexpr ::std::size_t kField_JHFKOHNKLMH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2CF2E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2CF320u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_IOIMEFFNGDH = 0xC2CF460u;
    static constexpr int kSlot_IOIMEFFNGDH = 5;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0xC2CF4A0u;
    static constexpr int kSlot_LGDKDHPDAEB = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2CF5E0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC2CF650u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xC2CF7A0u;
    static constexpr int kSlot_get_UniqueName = 4;
    static constexpr ::std::uintptr_t kRva_JBEAEAFCGKA = 0xC2CF7B0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC2CF7C0u;
    static constexpr ::std::uintptr_t kRva_LCEHGAIIHIK = 0xC2CF850u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0xC2CF8D0u;
    static constexpr ::std::uintptr_t kRva_KGMOPHKIKCJ = 0xC2CF990u;
    static constexpr ::std::uintptr_t kRva_LHCBJDHABDA = 0xC2CFB60u;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC2CFB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIEEDGHNEP_TypeDefinitionIndex = 59762u;
#pragma pack(push, 1)
class KDIEEDGHNEP : public ::Il2CppObject {
public:
    using ICFAIPNEKML = ::KDIEEDGHNEP__ICFAIPNEKML;
    ::KDIEEDGHNEP__ICFAIPNEKML* MBOEDFCNCJF; // 0x10
    ::System::String* m_UniqueName_k_u_BackingField; // 0x18
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x20
    ::EDHPIGIAOLE* JHFKOHNKLMH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::EDHPIGIAOLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2CF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::EDHPIGIAOLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::EDHPIGIAOLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2CF320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IOIMEFFNGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOIMEFFNGDH { static constexpr ::std::uintptr_t rva = 0xC2CF460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOIMEFFNGDH"; using Fn = Fn_IOIMEFFNGDH; };
    ::System::Void IOIMEFFNGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_IOIMEFFNGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_IOIMEFFNGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOIMEFFNGDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0xC2CF4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_LGDKDHPDAEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LGDKDHPDAEB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2CF5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::KDIEEDGHNEP__ICFAIPNEKML*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC2CF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::KDIEEDGHNEP__ICFAIPNEKML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDIEEDGHNEP__ICFAIPNEKML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xC2CF7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UniqueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBEAEAFCGKA = ::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*);
    struct Hook_JBEAEAFCGKA { static constexpr ::std::uintptr_t rva = 0xC2CF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEAEAFCGKA"; using Fn = Fn_JBEAEAFCGKA; };
    ::EDHPIGIAOLE* JBEAEAFCGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_JBEAEAFCGKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_JBEAEAFCGKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC2CF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEHGAIIHIK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LCEHGAIIHIK { static constexpr ::std::uintptr_t rva = 0xC2CF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEHGAIIHIK"; using Fn = Fn_LCEHGAIIHIK; };
    ::System::Void LCEHGAIIHIK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_LCEHGAIIHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_LCEHGAIIHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0xC2CF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGMOPHKIKCJ = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KGMOPHKIKCJ { static constexpr ::std::uintptr_t rva = 0xC2CF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGMOPHKIKCJ"; using Fn = Fn_KGMOPHKIKCJ; };
    ::System::Void KGMOPHKIKCJ(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_KGMOPHKIKCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_KGMOPHKIKCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHCBJDHABDA = ::KDIEEDGHNEP__ICFAIPNEKML* (*)(void*, const ::MethodInfo*);
    struct Hook_LHCBJDHABDA { static constexpr ::std::uintptr_t rva = 0xC2CFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHCBJDHABDA"; using Fn = Fn_LHCBJDHABDA; };
    ::KDIEEDGHNEP__ICFAIPNEKML* LHCBJDHABDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_LHCBJDHABDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDIEEDGHNEP__ICFAIPNEKML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_LHCBJDHABDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC2CFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIEEDGHNEP_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIEEDGHNEP_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIEEDGHNEP) == 0x30, "KDIEEDGHNEP size mismatch");
static_assert(offsetof(KDIEEDGHNEP, MBOEDFCNCJF) == 0x10, "KDIEEDGHNEP.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(KDIEEDGHNEP, m_UniqueName_k_u_BackingField) == 0x18, "KDIEEDGHNEP.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(KDIEEDGHNEP, NIDHDAOGNKO) == 0x20, "KDIEEDGHNEP.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(KDIEEDGHNEP, JHFKOHNKLMH) == 0x28, "KDIEEDGHNEP.JHFKOHNKLMH offset mismatch");
UNITYSDK_DIAG_POP
