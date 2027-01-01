#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"

#define HOPHJGEMBEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178A4FE0)
#define HOPHJGEMBEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178A4F20)
#define HOPHJGEMBEJ_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0x178A5000)
#define HOPHJGEMBEJ_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x178A5140)
#define HOPHJGEMBEJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x178A5250)
#define HOPHJGEMBEJ_ISDONE_OFFSET UNITYSDK_OFFSET(0x178A5330)
#define HOPHJGEMBEJ_CLONE_OFFSET UNITYSDK_OFFSET(0x178A5380)
#define HOPHJGEMBEJ_REVERSE_OFFSET UNITYSDK_OFFSET(0x178A54D0)
#define HOPHJGEMBEJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x178A5620)
#define HOPHJGEMBEJ_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x178A5B70)

namespace offsets {
struct HOPHJGEMBEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76876u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKMOAFJIKEA = 0x38u;
    static constexpr ::std::size_t kField_DBCAFNFKMKB = 0x40u;
    static constexpr ::std::size_t kField_AEJOJOALFAA = 0x44u;
    static constexpr ::std::size_t kField_MNMFGPCFGBJ = 0x48u;
    static constexpr ::std::size_t kField_NLJDBOAFFPK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A4FE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178A4F20u;
    static constexpr ::std::uintptr_t kRva_EJLDDHIMBEM = 0x178A5000u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0x178A5140u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x178A5250u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x178A5330u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_Clone = 0x178A5380u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x178A54D0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x178A5620u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x178A5B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOPHJGEMBEJ_TypeDefinitionIndex = 76876u;
#pragma pack(push, 1)
class HOPHJGEMBEJ : public ::MOGBNBGMIHF {
public:
    ::LEEEMFAEDLN* GKMOAFJIKEA; // 0x38
    ::System::Boolean DBCAFNFKMKB; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 AEJOJOALFAA; // 0x44
    ::System::UInt32 MNMFGPCFGBJ; // 0x48
    ::System::Single NLJDBOAFFPK; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HOPHJGEMBEJ* (*)(::LEEEMFAEDLN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178A4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HOPHJGEMBEJ* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOPHJGEMBEJ* (*)(::LEEEMFAEDLN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJLDDHIMBEM = ::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJLDDHIMBEM { static constexpr ::std::uintptr_t rva = 0x178A5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDDHIMBEM"; using Fn = Fn_EJLDDHIMBEM; };
    ::System::Boolean EJLDDHIMBEM(::LEEEMFAEDLN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_EJLDDHIMBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_EJLDDHIMBEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0x178A5140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x178A5250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x178A5330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x178A5380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x178A54D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x178A5620u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_BPLPBPMEODA_2 = ::Il2CppObject* (*)(::HOPHJGEMBEJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x178A5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::Il2CppObject* BPLPBPMEODA_2(::HOPHJGEMBEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPHJGEMBEJ_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::HOPHJGEMBEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPHJGEMBEJ_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOPHJGEMBEJ) == 0x50, "HOPHJGEMBEJ size mismatch");
static_assert(offsetof(HOPHJGEMBEJ, GKMOAFJIKEA) == 0x38, "HOPHJGEMBEJ.GKMOAFJIKEA offset mismatch");
static_assert(offsetof(HOPHJGEMBEJ, DBCAFNFKMKB) == 0x40, "HOPHJGEMBEJ.DBCAFNFKMKB offset mismatch");
static_assert(offsetof(HOPHJGEMBEJ, AEJOJOALFAA) == 0x44, "HOPHJGEMBEJ.AEJOJOALFAA offset mismatch");
static_assert(offsetof(HOPHJGEMBEJ, MNMFGPCFGBJ) == 0x48, "HOPHJGEMBEJ.MNMFGPCFGBJ offset mismatch");
static_assert(offsetof(HOPHJGEMBEJ, NLJDBOAFFPK) == 0x4C, "HOPHJGEMBEJ.NLJDBOAFFPK offset mismatch");
UNITYSDK_DIAG_POP
