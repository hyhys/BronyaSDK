#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_VALUETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E153EC0)
#define SYSTEM_VALUETYPE_INTERNALEQUALS_OFFSET UNITYSDK_OFFSET(0x1E153ED0)
#define SYSTEM_VALUETYPE_DEFAULTEQUALS_OFFSET UNITYSDK_OFFSET(0x1E153EE0)
#define SYSTEM_VALUETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E154110)
#define SYSTEM_VALUETYPE_INTERNALGETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E154120)
#define SYSTEM_VALUETYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E154130)
#define SYSTEM_VALUETYPE_GETHASHCODEOFPTR_OFFSET UNITYSDK_OFFSET(0x1E154230)
#define SYSTEM_VALUETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E154290)

namespace System {
namespace offsets {
struct ValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E153EC0u;
    static constexpr ::std::uintptr_t kRva_InternalEquals = 0x1E153ED0u;
    static constexpr ::std::uintptr_t kRva_DefaultEquals = 0x1E153EE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E154110u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_InternalGetHashCode = 0x1E154120u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E154130u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOfPtr = 0x1E154230u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E154290u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueType_TypeDefinitionIndex = 450u;
#pragma pack(push, 1)
class ValueType : public ::Il2CppObject {
public:
    using Internal = ::System::ValueType__Internal;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E153EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalEquals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_InternalEquals { static constexpr ::std::uintptr_t rva = 0x1E153ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalEquals"; using Fn = Fn_InternalEquals; };
    static ::System::Boolean InternalEquals(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_INTERNALEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_INTERNALEQUALS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DefaultEquals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DefaultEquals { static constexpr ::std::uintptr_t rva = 0x1E153EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultEquals"; using Fn = Fn_DefaultEquals; };
    static ::System::Boolean DefaultEquals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_DEFAULTEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_DEFAULTEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E154110u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_InternalGetHashCode = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_InternalGetHashCode { static constexpr ::std::uintptr_t rva = 0x1E154120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetHashCode"; using Fn = Fn_InternalGetHashCode; };
    static ::System::Int32 InternalGetHashCode(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_INTERNALGETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_INTERNALGETHASHCODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E154130u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeOfPtr = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetHashCodeOfPtr { static constexpr ::std::uintptr_t rva = 0x1E154230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOfPtr"; using Fn = Fn_GetHashCodeOfPtr; };
    static ::System::Int32 GetHashCodeOfPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_GETHASHCODEOFPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_GETHASHCODEOFPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E154290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VALUETYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VALUETYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueType) == 0x10, "ValueType size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
