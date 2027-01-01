#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_DELEGATESERIALIZATIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1964F0)
#define SYSTEM_DELEGATESERIALIZATIONHOLDER_GETDELEGATEDATA_OFFSET UNITYSDK_OFFSET(0x1E195A50)
#define SYSTEM_DELEGATESERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E197190)
#define SYSTEM_DELEGATESERIALIZATIONHOLDER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E1971E0)

namespace System {
namespace offsets {
struct DelegateSerializationHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__delegate_ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1964F0u;
    static constexpr ::std::uintptr_t kRva_GetDelegateData = 0x1E195A50u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E197190u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E1971E0u;
    static constexpr int kSlot_GetRealObject = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateSerializationHolder_TypeDefinitionIndex = 389u;
#pragma pack(push, 1)
class DelegateSerializationHolder : public ::Il2CppObject {
public:
    using DelegateEntry = ::System::DelegateSerializationHolder__DelegateEntry;
    ::System::Delegate* _delegate_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1964F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDelegateData = ::System::Void (*)(::System::Delegate*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetDelegateData { static constexpr ::std::uintptr_t rva = 0x1E195A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelegateData"; using Fn = Fn_GetDelegateData; };
    static ::System::Void GetDelegateData(::System::Delegate* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_GETDELEGATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Delegate*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_GETDELEGATEDATA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E197190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E1971E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATESERIALIZATIONHOLDER_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATESERIALIZATIONHOLDER_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateSerializationHolder) == 0x18, "DelegateSerializationHolder size mismatch");
static_assert(offsetof(DelegateSerializationHolder, _delegate_) == 0x10, "DelegateSerializationHolder._delegate_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
