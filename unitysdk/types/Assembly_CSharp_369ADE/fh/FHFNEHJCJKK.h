#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"

#define FHFNEHJCJKK_CTOR_OFFSET UNITYSDK_OFFSET(0x171CD420)
#define FHFNEHJCJKK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171CD1D0)
#define FHFNEHJCJKK_DKHAJOKKDJG_OFFSET UNITYSDK_OFFSET(0x171CD320)
#define FHFNEHJCJKK_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x171CD660)
#define FHFNEHJCJKK_IBLIGIKPGNC_OFFSET UNITYSDK_OFFSET(0x171CD4B0)
#define FHFNEHJCJKK_CLONE_OFFSET UNITYSDK_OFFSET(0x171CD790)
#define FHFNEHJCJKK_REVERSE_OFFSET UNITYSDK_OFFSET(0x171CDAB0)
#define FHFNEHJCJKK_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x171CDD30)
#define FHFNEHJCJKK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x171CDDE0)
#define FHFNEHJCJKK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x171CDEE0)
#define FHFNEHJCJKK_ISDONE_OFFSET UNITYSDK_OFFSET(0x171CE060)
#define FHFNEHJCJKK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0x171CE1B0)
#define FHFNEHJCJKK_STEP_OFFSET UNITYSDK_OFFSET(0x171CE400)

namespace offsets {
struct FHFNEHJCJKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76883u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAODDDPDNNM = 0x38u;
    static constexpr ::std::size_t kField_KCFPFKNIBDG = 0x40u;
    static constexpr ::std::size_t kField_KPLGBODPBBM = 0x44u;
    static constexpr ::std::size_t kField_HCKBMDGMKOO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CD420u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171CD1D0u;
    static constexpr ::std::uintptr_t kRva_DKHAJOKKDJG = 0x171CD320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x171CD660u;
    static constexpr ::std::uintptr_t kRva_IBLIGIKPGNC = 0x171CD4B0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x171CD790u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x171CDAB0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0x171CDD30u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x171CDDE0u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x171CDEE0u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x171CE060u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0x171CE1B0u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
    static constexpr ::std::uintptr_t kRva_Step = 0x171CE400u;
    static constexpr int kSlot_Step = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHFNEHJCJKK_TypeDefinitionIndex = 76883u;
#pragma pack(push, 1)
class FHFNEHJCJKK : public ::MOGBNBGMIHF {
public:
    ::Il2CppArray<::LEEEMFAEDLN*>* OAODDDPDNNM; // 0x38
    ::System::Int32 KCFPFKNIBDG; // 0x40
    ::System::Single KPLGBODPBBM; // 0x44
    ::System::Int32 HCKBMDGMKOO; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FHFNEHJCJKK* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171CD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FHFNEHJCJKK* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::Il2CppArray<::LEEEMFAEDLN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHFNEHJCJKK* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKHAJOKKDJG = ::FHFNEHJCJKK* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_DKHAJOKKDJG { static constexpr ::std::uintptr_t rva = 0x171CD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHAJOKKDJG"; using Fn = Fn_DKHAJOKKDJG; };
    static ::FHFNEHJCJKK* DKHAJOKKDJG(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_DKHAJOKKDJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHFNEHJCJKK* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_DKHAJOKKDJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::FHFNEHJCJKK* (*)(::Il2CppList<::LEEEMFAEDLN*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x171CD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::FHFNEHJCJKK* BPLPBPMEODA_2(::Il2CppList<::LEEEMFAEDLN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHFNEHJCJKK* (*)(::Il2CppList<::LEEEMFAEDLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBLIGIKPGNC = ::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_IBLIGIKPGNC { static constexpr ::std::uintptr_t rva = 0x171CD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLIGIKPGNC"; using Fn = Fn_IBLIGIKPGNC; };
    ::System::Boolean IBLIGIKPGNC(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_IBLIGIKPGNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_IBLIGIKPGNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x171CD790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x171CDAB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0x171CDD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x171CDDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x171CDEE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x171CE060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0x171CE1B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0x171CE400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFNEHJCJKK_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFNEHJCJKK_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHFNEHJCJKK) == 0x50, "FHFNEHJCJKK size mismatch");
static_assert(offsetof(FHFNEHJCJKK, OAODDDPDNNM) == 0x38, "FHFNEHJCJKK.OAODDDPDNNM offset mismatch");
static_assert(offsetof(FHFNEHJCJKK, KCFPFKNIBDG) == 0x40, "FHFNEHJCJKK.KCFPFKNIBDG offset mismatch");
static_assert(offsetof(FHFNEHJCJKK, KPLGBODPBBM) == 0x44, "FHFNEHJCJKK.KPLGBODPBBM offset mismatch");
static_assert(offsetof(FHFNEHJCJKK, HCKBMDGMKOO) == 0x48, "FHFNEHJCJKK.HCKBMDGMKOO offset mismatch");
UNITYSDK_DIAG_POP
