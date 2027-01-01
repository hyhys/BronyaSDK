#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGICFAFGCPA.h"

#define KEPBHJAKHCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2FCE90)
#define KEPBHJAKHCL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC2FCEC0)
#define KEPBHJAKHCL_DGPLBNAIIGN_OFFSET UNITYSDK_OFFSET(0xC2FCED0)
#define KEPBHJAKHCL_BIHKNODHIDI_OFFSET UNITYSDK_OFFSET(0xC2FD040)
#define KEPBHJAKHCL_KBFDFOGDILL_OFFSET UNITYSDK_OFFSET(0xC2FD320)
#define KEPBHJAKHCL_GMFKFFBMACL_OFFSET UNITYSDK_OFFSET(0xC2FD510)
#define KEPBHJAKHCL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC2FD560)

namespace offsets {
struct KEPBHJAKHCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51125u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOJMPFBJHLC = 0x20u;
    static constexpr ::std::size_t kField_NHJPKHOMNCA = 0x28u;
    static constexpr ::std::size_t kField_PBKIIDDODAD = 0x30u;
    static constexpr ::std::size_t kField_BJHBCJJDKML = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2FCE90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC2FCEC0u;
    static constexpr ::std::uintptr_t kRva_DGPLBNAIIGN = 0xC2FCED0u;
    static constexpr int kSlot_DGPLBNAIIGN = 8;
    static constexpr ::std::uintptr_t kRva_BIHKNODHIDI = 0xC2FD040u;
    static constexpr int kSlot_BIHKNODHIDI = 9;
    static constexpr ::std::uintptr_t kRva_KBFDFOGDILL = 0xC2FD320u;
    static constexpr int kSlot_KBFDFOGDILL = 10;
    static constexpr ::std::uintptr_t kRva_GMFKFFBMACL = 0xC2FD510u;
    static constexpr int kSlot_GMFKFFBMACL = 11;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC2FD560u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEPBHJAKHCL_TypeDefinitionIndex = 51125u;
#pragma pack(push, 1)
class KEPBHJAKHCL : public ::DGICFAFGCPA {
public:
    ::UnityEngine::Rendering::VolumeComponent* LOJMPFBJHLC; // 0x20
    ::UnityEngine::Rendering::VolumeComponent* NHJPKHOMNCA; // 0x28
    ::UnityEngine::Rendering::VolumeComponent* PBKIIDDODAD; // 0x30
    ::UnityEngine::Rendering::VolumeComponent* BJHBCJJDKML; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2FCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC2FCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Rendering::VolumeProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGPLBNAIIGN = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_DGPLBNAIIGN { static constexpr ::std::uintptr_t rva = 0xC2FCED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGPLBNAIIGN"; using Fn = Fn_DGPLBNAIIGN; };
    ::System::Void DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_DGPLBNAIIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_DGPLBNAIIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BIHKNODHIDI = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_BIHKNODHIDI { static constexpr ::std::uintptr_t rva = 0xC2FD040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BIHKNODHIDI"; using Fn = Fn_BIHKNODHIDI; };
    ::System::Void BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_BIHKNODHIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_BIHKNODHIDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_KBFDFOGDILL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBFDFOGDILL { static constexpr ::std::uintptr_t rva = 0xC2FD320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBFDFOGDILL"; using Fn = Fn_KBFDFOGDILL; };
    ::System::Void KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_KBFDFOGDILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_KBFDFOGDILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_GMFKFFBMACL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_GMFKFFBMACL { static constexpr ::std::uintptr_t rva = 0xC2FD510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GMFKFFBMACL"; using Fn = Fn_GMFKFFBMACL; };
    ::System::Void GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_GMFKFFBMACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_GMFKFFBMACL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC2FD560u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEPBHJAKHCL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEPBHJAKHCL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEPBHJAKHCL) == 0x40, "KEPBHJAKHCL size mismatch");
static_assert(offsetof(KEPBHJAKHCL, LOJMPFBJHLC) == 0x20, "KEPBHJAKHCL.LOJMPFBJHLC offset mismatch");
static_assert(offsetof(KEPBHJAKHCL, NHJPKHOMNCA) == 0x28, "KEPBHJAKHCL.NHJPKHOMNCA offset mismatch");
static_assert(offsetof(KEPBHJAKHCL, PBKIIDDODAD) == 0x30, "KEPBHJAKHCL.PBKIIDDODAD offset mismatch");
static_assert(offsetof(KEPBHJAKHCL, BJHBCJJDKML) == 0x38, "KEPBHJAKHCL.BJHBCJJDKML offset mismatch");
UNITYSDK_DIAG_POP
