#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CCPCDAFMJMH_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD58A0)
#define CCPCDAFMJMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAD5670)
#define CCPCDAFMJMH_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xDAD5720)
#define CCPCDAFMJMH_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xDAD58C0)
#define CCPCDAFMJMH_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xDAD5980)
#define CCPCDAFMJMH_CLONE_OFFSET UNITYSDK_OFFSET(0xDAD5AE0)
#define CCPCDAFMJMH_REVERSE_OFFSET UNITYSDK_OFFSET(0xDAD5B40)
#define CCPCDAFMJMH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xDAD5BB0)

namespace offsets {
struct CCPCDAFMJMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76879u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KICIGEMOJKB = 0x38u;
    static constexpr ::std::size_t kField_AJMFEHGFKNF = 0x44u;
    static constexpr ::std::size_t kField_MMLBGFOKLCB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD58A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAD5670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xDAD5720u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xDAD58C0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xDAD5980u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDAD5AE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xDAD5B40u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xDAD5BB0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPCDAFMJMH_TypeDefinitionIndex = 76879u;
#pragma pack(push, 1)
class CCPCDAFMJMH : public ::MOGBNBGMIHF {
public:
    ::UnityEngine::Vector3 KICIGEMOJKB; // 0x38
    ::UnityEngine::Vector3 AJMFEHGFKNF; // 0x44
    ::UnityEngine::Vector3 MMLBGFOKLCB; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CCPCDAFMJMH* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAD5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CCPCDAFMJMH* BPLPBPMEODA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPCDAFMJMH* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::CCPCDAFMJMH* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xDAD5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::CCPCDAFMJMH* BPLPBPMEODA_2(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPCDAFMJMH* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xDAD58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xDAD5980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDAD5AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xDAD5B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xDAD5BB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPCDAFMJMH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPCDAFMJMH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPCDAFMJMH) == 0x60, "CCPCDAFMJMH size mismatch");
static_assert(offsetof(CCPCDAFMJMH, KICIGEMOJKB) == 0x38, "CCPCDAFMJMH.KICIGEMOJKB offset mismatch");
static_assert(offsetof(CCPCDAFMJMH, AJMFEHGFKNF) == 0x44, "CCPCDAFMJMH.AJMFEHGFKNF offset mismatch");
static_assert(offsetof(CCPCDAFMJMH, MMLBGFOKLCB) == 0x50, "CCPCDAFMJMH.MMLBGFOKLCB offset mismatch");
UNITYSDK_DIAG_POP
