#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPPOAIOOHN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC5F70)
#define AKPPOAIOOHN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC5FB0)
#define AKPPOAIOOHN_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AKPPOAIOOHN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC5FC0)
#define AKPPOAIOOHN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC5FF0)
#define AKPPOAIOOHN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC60C0)

namespace offsets {
struct AKPPOAIOOHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37984u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGEJHLKFPOA = 0x0u;
    static constexpr ::std::size_t kField_FGNKGMKHAIL = 0x4u;
    static constexpr ::std::size_t kField_HEAMMDKBHOG = 0x8u;
    static constexpr ::std::size_t kField_IHNHKFMECFJ = 0xCu;
    static constexpr ::std::size_t kField_KNDFJPKHIIF = 0x10u;
    static constexpr ::std::size_t kField_HEFKPBBGLEF = 0x14u;
    static constexpr ::std::size_t kField_DDMNMHKBMDL = 0x18u;
    static constexpr ::std::size_t kField_PBKMJMFACIM = 0x1Cu;
    static constexpr ::std::size_t kField_MEHGOMBAAPC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC5F70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC5FB0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC5FC0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC5FF0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC60C0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKPPOAIOOHN_TypeDefinitionIndex = 37984u;
#pragma pack(push, 1)
struct AKPPOAIOOHN {
    using ODHMJPGGHPI = ::AKPPOAIOOHN__ODHMJPGGHPI;
    ::System::Int32 JGEJHLKFPOA; // 0x0
    ::System::Int32 FGNKGMKHAIL; // 0x4
    ::System::Int32 HEAMMDKBHOG; // 0x8
    ::System::Int32 IHNHKFMECFJ; // 0xC
    ::System::Int32 KNDFJPKHIIF; // 0x10
    ::System::Int32 HEFKPBBGLEF; // 0x14
    ::System::Int32 DDMNMHKBMDL; // 0x18
    ::System::Int32 PBKMJMFACIM; // 0x1C
    ::System::Int32 MEHGOMBAAPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::AKPPOAIOOHN, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC5FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::AKPPOAIOOHN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKPPOAIOOHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::AKPPOAIOOHN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC5FF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC60C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKPPOAIOOHN) == 0x24, "AKPPOAIOOHN size mismatch");
static_assert(offsetof(AKPPOAIOOHN, JGEJHLKFPOA) == 0x0, "AKPPOAIOOHN.JGEJHLKFPOA offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, FGNKGMKHAIL) == 0x4, "AKPPOAIOOHN.FGNKGMKHAIL offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, HEAMMDKBHOG) == 0x8, "AKPPOAIOOHN.HEAMMDKBHOG offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, IHNHKFMECFJ) == 0xC, "AKPPOAIOOHN.IHNHKFMECFJ offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, KNDFJPKHIIF) == 0x10, "AKPPOAIOOHN.KNDFJPKHIIF offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, HEFKPBBGLEF) == 0x14, "AKPPOAIOOHN.HEFKPBBGLEF offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, DDMNMHKBMDL) == 0x18, "AKPPOAIOOHN.DDMNMHKBMDL offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, PBKMJMFACIM) == 0x1C, "AKPPOAIOOHN.PBKMJMFACIM offset mismatch");
static_assert(offsetof(AKPPOAIOOHN, MEHGOMBAAPC) == 0x20, "AKPPOAIOOHN.MEHGOMBAAPC offset mismatch");
UNITYSDK_DIAG_POP
