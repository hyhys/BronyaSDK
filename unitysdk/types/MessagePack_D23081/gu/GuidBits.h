#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET UNITYSDK_OFFSET(0x3EAA0E0)
#define MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EAA0F0)
#define MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGHIGH_OFFSET UNITYSDK_OFFSET(0x1DB4BFC0)
#define MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGLOW_OFFSET UNITYSDK_OFFSET(0x1DB4C080)
#define MESSAGEPACK_INTERNAL_GUIDBITS_PARSE_OFFSET UNITYSDK_OFFSET(0x1DB4C2A0)
#define MESSAGEPACK_INTERNAL_GUIDBITS_SWITCHPARSE_OFFSET UNITYSDK_OFFSET(0x1DB4C400)
#define MESSAGEPACK_INTERNAL_GUIDBITS_WRITE_OFFSET UNITYSDK_OFFSET(0x3EAA120)

namespace MessagePack::Internal {
namespace offsets {
struct GuidBits_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_Byte0 = 0x0u;
    static constexpr ::std::size_t kField_Byte1 = 0x1u;
    static constexpr ::std::size_t kField_Byte2 = 0x2u;
    static constexpr ::std::size_t kField_Byte3 = 0x3u;
    static constexpr ::std::size_t kField_Byte4 = 0x4u;
    static constexpr ::std::size_t kField_Byte5 = 0x5u;
    static constexpr ::std::size_t kField_Byte6 = 0x6u;
    static constexpr ::std::size_t kField_Byte7 = 0x7u;
    static constexpr ::std::size_t kField_Byte8 = 0x8u;
    static constexpr ::std::size_t kField_Byte9 = 0x9u;
    static constexpr ::std::size_t kField_Byte10 = 0xAu;
    static constexpr ::std::size_t kField_Byte11 = 0xBu;
    static constexpr ::std::size_t kField_Byte12 = 0xCu;
    static constexpr ::std::size_t kField_Byte13 = 0xDu;
    static constexpr ::std::size_t kField_Byte14 = 0xEu;
    static constexpr ::std::size_t kField_Byte15 = 0xFu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EAA0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EAA0F0u;
    static constexpr ::std::uintptr_t kRva_GetByteToHexStringHigh = 0x1DB4BFC0u;
    static constexpr ::std::uintptr_t kRva_GetByteToHexStringLow = 0x1DB4C080u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1DB4C2A0u;
    static constexpr ::std::uintptr_t kRva_SwitchParse = 0x1DB4C400u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3EAA120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuidBits_TypeDefinitionIndex = 7318u;
#pragma pack(push, 1)
struct GuidBits {
    ::std::uint8_t Value[0x1]; // 0x0 (opaque: System.Guid)
    ::System::Byte Byte1; // 0x1
    ::System::Byte Byte2; // 0x2
    ::System::Byte Byte3; // 0x3
    ::System::Byte Byte4; // 0x4
    ::System::Byte Byte5; // 0x5
    ::System::Byte Byte6; // 0x6
    ::System::Byte Byte7; // 0x7
    ::System::Byte Byte8; // 0x8
    ::System::Byte Byte9; // 0x9
    ::System::Byte Byte10; // 0xA
    ::System::Byte Byte11; // 0xB
    ::System::Byte Byte12; // 0xC
    ::System::Byte Byte13; // 0xD
    ::System::Byte Byte14; // 0xE
    ::System::Byte Byte15; // 0xF
    [[nodiscard]] ::System::Byte& Byte0() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte const& Byte0() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Guid*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EAA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Guid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EAA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByteToHexStringHigh = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetByteToHexStringHigh { static constexpr ::std::uintptr_t rva = 0x1DB4BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByteToHexStringHigh"; using Fn = Fn_GetByteToHexStringHigh; };
    static ::Il2CppObject* GetByteToHexStringHigh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGHIGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGHIGH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetByteToHexStringLow = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetByteToHexStringLow { static constexpr ::std::uintptr_t rva = 0x1DB4C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByteToHexStringLow"; using Fn = Fn_GetByteToHexStringLow; };
    static ::Il2CppObject* GetByteToHexStringLow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_GETBYTETOHEXSTRINGLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Byte (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1DB4C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Byte Parse(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_PARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchParse = ::System::Byte (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_SwitchParse { static constexpr ::std::uintptr_t rva = 0x1DB4C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchParse"; using Fn = Fn_SwitchParse; };
    static ::System::Byte SwitchParse(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_SWITCHPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_SWITCHPARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3EAA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GUIDBITS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GUIDBITS_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuidBits) == 0x10, "GuidBits size mismatch");
static_assert(offsetof(GuidBits, Value) == 0x0, "GuidBits.Value offset mismatch");
static_assert(offsetof(GuidBits, Byte1) == 0x1, "GuidBits.Byte1 offset mismatch");
static_assert(offsetof(GuidBits, Byte2) == 0x2, "GuidBits.Byte2 offset mismatch");
static_assert(offsetof(GuidBits, Byte3) == 0x3, "GuidBits.Byte3 offset mismatch");
static_assert(offsetof(GuidBits, Byte4) == 0x4, "GuidBits.Byte4 offset mismatch");
static_assert(offsetof(GuidBits, Byte5) == 0x5, "GuidBits.Byte5 offset mismatch");
static_assert(offsetof(GuidBits, Byte6) == 0x6, "GuidBits.Byte6 offset mismatch");
static_assert(offsetof(GuidBits, Byte7) == 0x7, "GuidBits.Byte7 offset mismatch");
static_assert(offsetof(GuidBits, Byte8) == 0x8, "GuidBits.Byte8 offset mismatch");
static_assert(offsetof(GuidBits, Byte9) == 0x9, "GuidBits.Byte9 offset mismatch");
static_assert(offsetof(GuidBits, Byte10) == 0xA, "GuidBits.Byte10 offset mismatch");
static_assert(offsetof(GuidBits, Byte11) == 0xB, "GuidBits.Byte11 offset mismatch");
static_assert(offsetof(GuidBits, Byte12) == 0xC, "GuidBits.Byte12 offset mismatch");
static_assert(offsetof(GuidBits, Byte13) == 0xD, "GuidBits.Byte13 offset mismatch");
static_assert(offsetof(GuidBits, Byte14) == 0xE, "GuidBits.Byte14 offset mismatch");
static_assert(offsetof(GuidBits, Byte15) == 0xF, "GuidBits.Byte15 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
