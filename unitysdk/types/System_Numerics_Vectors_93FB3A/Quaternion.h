#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_QUATERNION_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF33C0)
#define SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF3400)
#define SYSTEM_NUMERICS_QUATERNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF3490)
#define SYSTEM_NUMERICS_QUATERNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF34A0)

namespace System::Numerics {
namespace offsets {
struct Quaternion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::size_t kField_Z = 0x8u;
    static constexpr ::std::size_t kField_W = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF33C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF3400u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF3490u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF34A0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Quaternion_TypeDefinitionIndex = 3859u;
#pragma pack(push, 1)
struct Quaternion {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
    ::System::Single Z; // 0x8
    ::System::Single W; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_QUATERNION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_QUATERNION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Numerics::Quaternion, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF33C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Numerics::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Numerics::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Numerics::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF3400u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_QUATERNION_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF3490u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_QUATERNION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_QUATERNION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF34A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_QUATERNION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_QUATERNION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Quaternion) == 0x10, "Quaternion size mismatch");
static_assert(offsetof(Quaternion, X) == 0x0, "Quaternion.X offset mismatch");
static_assert(offsetof(Quaternion, Y) == 0x4, "Quaternion.Y offset mismatch");
static_assert(offsetof(Quaternion, Z) == 0x8, "Quaternion.Z offset mismatch");
static_assert(offsetof(Quaternion, W) == 0xC, "Quaternion.W offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
