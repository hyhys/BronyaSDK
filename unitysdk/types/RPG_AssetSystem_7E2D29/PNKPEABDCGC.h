#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNKPEABDCGC_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define PNKPEABDCGC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC4AD0)
#define PNKPEABDCGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC4B10)
#define PNKPEABDCGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC4BA0)
#define PNKPEABDCGC_JDIGIILPKEC_OFFSET UNITYSDK_OFFSET(0x3EC4C10)
#define PNKPEABDCGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC4C90)

namespace offsets {
struct PNKPEABDCGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JELBNGBLFPO = 0x0u;
    static constexpr ::std::size_t kField_AEIEGGAAFDB = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC4AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC4B10u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC4BA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_JDIGIILPKEC = 0x3EC4C10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC4C90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKPEABDCGC_TypeDefinitionIndex = 43196u;
#pragma pack(push, 1)
struct PNKPEABDCGC {
    ::System::UInt64 JELBNGBLFPO; // 0x0
    ::System::Int32 AEIEGGAAFDB; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt64, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::PNKPEABDCGC, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC4B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::PNKPEABDCGC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNKPEABDCGC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::PNKPEABDCGC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC4BA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_JDIGIILPKEC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_JDIGIILPKEC { static constexpr ::std::uintptr_t rva = 0x3EC4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDIGIILPKEC"; using Fn = Fn_JDIGIILPKEC; };
    ::System::Type* JDIGIILPKEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_JDIGIILPKEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_JDIGIILPKEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC4C90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKPEABDCGC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKPEABDCGC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKPEABDCGC) == 0x10, "PNKPEABDCGC size mismatch");
static_assert(offsetof(PNKPEABDCGC, JELBNGBLFPO) == 0x0, "PNKPEABDCGC.JELBNGBLFPO offset mismatch");
static_assert(offsetof(PNKPEABDCGC, AEIEGGAAFDB) == 0x8, "PNKPEABDCGC.AEIEGGAAFDB offset mismatch");
UNITYSDK_DIAG_POP
