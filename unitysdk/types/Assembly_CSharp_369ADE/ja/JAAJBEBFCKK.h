#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"

#define JAAJBEBFCKK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF423D0)
#define JAAJBEBFCKK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF421A0)
#define JAAJBEBFCKK_DKHAJOKKDJG_OFFSET UNITYSDK_OFFSET(0xBF42310)
#define JAAJBEBFCKK_IBLIGIKPGNC_OFFSET UNITYSDK_OFFSET(0xBF423F0)
#define JAAJBEBFCKK_CLONE_OFFSET UNITYSDK_OFFSET(0xBF42590)
#define JAAJBEBFCKK_REVERSE_OFFSET UNITYSDK_OFFSET(0xBF427C0)
#define JAAJBEBFCKK_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xBF429F0)
#define JAAJBEBFCKK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBF42B80)
#define JAAJBEBFCKK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBF42CD0)

namespace offsets {
struct JAAJBEBFCKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76884u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLKNPELEDJL = 0x38u;
    static constexpr ::std::size_t kField_OKJDHFJMKCJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF423D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF421A0u;
    static constexpr ::std::uintptr_t kRva_DKHAJOKKDJG = 0xBF42310u;
    static constexpr ::std::uintptr_t kRva_IBLIGIKPGNC = 0xBF423F0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xBF42590u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xBF427C0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xBF429F0u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBF42B80u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBF42CD0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAAJBEBFCKK_TypeDefinitionIndex = 76884u;
#pragma pack(push, 1)
class JAAJBEBFCKK : public ::MOGBNBGMIHF {
public:
    ::LEEEMFAEDLN* MLKNPELEDJL; // 0x38
    ::LEEEMFAEDLN* OKJDHFJMKCJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JAAJBEBFCKK* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF421A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JAAJBEBFCKK* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::Il2CppArray<::LEEEMFAEDLN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAAJBEBFCKK* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKHAJOKKDJG = ::JAAJBEBFCKK* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_DKHAJOKKDJG { static constexpr ::std::uintptr_t rva = 0xBF42310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHAJOKKDJG"; using Fn = Fn_DKHAJOKKDJG; };
    static ::JAAJBEBFCKK* DKHAJOKKDJG(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_DKHAJOKKDJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAAJBEBFCKK* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_DKHAJOKKDJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IBLIGIKPGNC = ::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_IBLIGIKPGNC { static constexpr ::std::uintptr_t rva = 0xBF423F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLIGIKPGNC"; using Fn = Fn_IBLIGIKPGNC; };
    ::System::Boolean IBLIGIKPGNC(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_IBLIGIKPGNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_IBLIGIKPGNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xBF42590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xBF427C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xBF429F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBF42B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBF42CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAJBEBFCKK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAJBEBFCKK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAAJBEBFCKK) == 0x48, "JAAJBEBFCKK size mismatch");
static_assert(offsetof(JAAJBEBFCKK, MLKNPELEDJL) == 0x38, "JAAJBEBFCKK.MLKNPELEDJL offset mismatch");
static_assert(offsetof(JAAJBEBFCKK, OKJDHFJMKCJ) == 0x40, "JAAJBEBFCKK.OKJDHFJMKCJ offset mismatch");
UNITYSDK_DIAG_POP
