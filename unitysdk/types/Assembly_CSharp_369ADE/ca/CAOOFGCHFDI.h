#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAOOFGCHFDI_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define CAOOFGCHFDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF02A0)
#define CAOOFGCHFDI_EQUALS_OFFSET UNITYSDK_OFFSET(0xF02B0)
#define CAOOFGCHFDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF0320)

namespace offsets {
struct CAOOFGCHFDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68768u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x0u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x4u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF02A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF02B0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF0320u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAOOFGCHFDI_TypeDefinitionIndex = 68768u;
#pragma pack(push, 1)
struct CAOOFGCHFDI {
    ::System::UInt32 FIMNPJLNLEE; // 0x0
    ::System::UInt32 LLDCHLHNADA; // 0x4
    ::System::UInt32 GDBJDAOOCOH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOOFGCHFDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOOFGCHFDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF02A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOOFGCHFDI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOOFGCHFDI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::CAOOFGCHFDI, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF02B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::CAOOFGCHFDI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOOFGCHFDI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CAOOFGCHFDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOOFGCHFDI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::CAOOFGCHFDI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF0320u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOOFGCHFDI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOOFGCHFDI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAOOFGCHFDI) == 0xC, "CAOOFGCHFDI size mismatch");
static_assert(offsetof(CAOOFGCHFDI, FIMNPJLNLEE) == 0x0, "CAOOFGCHFDI.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(CAOOFGCHFDI, LLDCHLHNADA) == 0x4, "CAOOFGCHFDI.LLDCHLHNADA offset mismatch");
static_assert(offsetof(CAOOFGCHFDI, GDBJDAOOCOH) == 0x8, "CAOOFGCHFDI.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
