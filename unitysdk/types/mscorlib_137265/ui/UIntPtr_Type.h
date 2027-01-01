#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_UINTPTR_TYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB6CA0)
#define SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EB6CE0)
#define SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_UINTPTR_TYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E151A30)
#define SYSTEM_UINTPTR_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB6CF0)
#define SYSTEM_UINTPTR_TYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_UINTPTR_TYPE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_UINTPTR_TYPE_TOPOINTER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_UINTPTR_TYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB6D10)
#define SYSTEM_UINTPTR_TYPE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3EB6D50)
#define SYSTEM_UINTPTR_TYPE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E151950)
#define SYSTEM_UINTPTR_TYPE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E151960)
#define SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E151970)
#define SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E151980)
#define SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x1E151990)
#define SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x1E1519D0)
#define SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x1E1519E0)
#define SYSTEM_UINTPTR_TYPE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1E1517D0)
#define SYSTEM_UINTPTR_TYPE_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1E1519F0)

namespace System {
namespace offsets {
struct UIntPtr_Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 449u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__pointer = 0x0u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x16900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB6CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EB6CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E151A30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB6CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_ToPointer = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB6D10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x3EB6D50u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E151950u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E151960u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1E151970u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1E151980u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x1E151990u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x1E1519D0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x1E1519E0u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x1E1517D0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1E1519F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIntPtr_Type_TypeDefinitionIndex = 449u;
#pragma pack(push, 1)
struct UIntPtr_Type {
    void* _pointer; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UIntPtr* StaticGet_Zero() noexcept {
        return reinterpret_cast<::System::UIntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(UIntPtr_Type_TypeDefinitionIndex, 0x16900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EB6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(void* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E151A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB6CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    ::System::UInt64 ToUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_TOUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToPointer = void* (*)(void*, const ::MethodInfo*);
    struct Hook_ToPointer { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToPointer"; using Fn = Fn_ToPointer; };
    void* ToPointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_TOPOINTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_TOPOINTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB6D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x3EB6D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; };
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::UIntPtr, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E151950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::UIntPtr a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UIntPtr, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::UIntPtr, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E151960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::UIntPtr a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UIntPtr, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::UInt64 (*)(::System::UIntPtr, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1E151970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::UInt64 op_Explicit(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::UInt32 (*)(::System::UIntPtr, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1E151980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::UInt32 op_Explicit_2(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_3 = ::System::UIntPtr (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x1E151990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_3; };
    static ::System::UIntPtr op_Explicit_3(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_4 = ::System::UIntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x1E1519D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_4; };
    static ::System::UIntPtr op_Explicit_4(void* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_5 = void* (*)(::System::UIntPtr, const ::MethodInfo*);
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x1E1519E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_5; };
    static void* op_Explicit_5(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x1E1517D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    static ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_GET_SIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Subtraction = ::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1E1519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::System::UIntPtr op_Subtraction(::System::UIntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UINTPTR_TYPE_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UINTPTR_TYPE_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIntPtr_Type) == 0x8, "UIntPtr_Type size mismatch");
static_assert(offsetof(UIntPtr_Type, _pointer) == 0x0, "UIntPtr_Type._pointer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
