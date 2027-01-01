#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Delegate.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_MULTICASTDELEGATE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E245FF0)
#define SYSTEM_MULTICASTDELEGATE_DYNAMICINVOKEIMPL_OFFSET UNITYSDK_OFFSET(0x1E246000)
#define SYSTEM_MULTICASTDELEGATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E246120)
#define SYSTEM_MULTICASTDELEGATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E2462C0)
#define SYSTEM_MULTICASTDELEGATE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1E2462D0)
#define SYSTEM_MULTICASTDELEGATE_GETINVOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x1E246390)
#define SYSTEM_MULTICASTDELEGATE_COMBINEIMPL_OFFSET UNITYSDK_OFFSET(0x1E2464E0)
#define SYSTEM_MULTICASTDELEGATE_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x1E246830)
#define SYSTEM_MULTICASTDELEGATE_REMOVEIMPL_OFFSET UNITYSDK_OFFSET(0x1E246A90)

namespace System {
namespace offsets {
struct MulticastDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 410u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delegates = 0x68u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E245FF0u;
    static constexpr int kSlot_GetObjectData = 9;
    static constexpr ::std::uintptr_t kRva_DynamicInvokeImpl = 0x1E246000u;
    static constexpr int kSlot_DynamicInvokeImpl = 6;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E246120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E2462C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetMethodImpl = 0x1E2462D0u;
    static constexpr int kSlot_GetMethodImpl = 8;
    static constexpr ::std::uintptr_t kRva_GetInvocationList = 0x1E246390u;
    static constexpr int kSlot_GetInvocationList = 10;
    static constexpr ::std::uintptr_t kRva_CombineImpl = 0x1E2464E0u;
    static constexpr int kSlot_CombineImpl = 11;
    static constexpr ::std::uintptr_t kRva_LastIndexOf = 0x1E246830u;
    static constexpr ::std::uintptr_t kRva_RemoveImpl = 0x1E246A90u;
    static constexpr int kSlot_RemoveImpl = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MulticastDelegate_TypeDefinitionIndex = 410u;
#pragma pack(push, 1)
class MulticastDelegate : public ::System::Delegate {
public:
    ::Il2CppArray<::System::Delegate*>* delegates; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E245FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_DynamicInvokeImpl = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DynamicInvokeImpl { static constexpr ::std::uintptr_t rva = 0x1E246000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DynamicInvokeImpl"; using Fn = Fn_DynamicInvokeImpl; };
    ::Il2CppObject* DynamicInvokeImpl(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_DYNAMICINVOKEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_DYNAMICINVOKEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DynamicInvokeImpl(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E246120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E2462C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetMethodImpl = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodImpl { static constexpr ::std::uintptr_t rva = 0x1E2462D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetMethodImpl"; using Fn = Fn_GetMethodImpl; };
    ::System::Reflection::MethodInfo_* GetMethodImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_GETMETHODIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_GETMETHODIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethodImpl() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetInvocationList = ::Il2CppArray<::System::Delegate*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInvocationList { static constexpr ::std::uintptr_t rva = 0x1E246390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetInvocationList"; using Fn = Fn_GetInvocationList; };
    ::Il2CppArray<::System::Delegate*>* GetInvocationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_GETINVOCATIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Delegate*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_GETINVOCATIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Delegate*>* CallVirtual_GetInvocationList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Delegate*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CombineImpl = ::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_CombineImpl { static constexpr ::std::uintptr_t rva = 0x1E2464E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CombineImpl"; using Fn = Fn_CombineImpl; };
    ::System::Delegate* CombineImpl(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_COMBINEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_COMBINEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CombineImpl(::System::Delegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LastIndexOf = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Delegate*>*, ::Il2CppArray<::System::Delegate*>*, const ::MethodInfo*);
    struct Hook_LastIndexOf { static constexpr ::std::uintptr_t rva = 0x1E246830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf; };
    ::System::Int32 LastIndexOf(::Il2CppArray<::System::Delegate*>* a1, ::Il2CppArray<::System::Delegate*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_LASTINDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Delegate*>*, ::Il2CppArray<::System::Delegate*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_LASTINDEXOF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveImpl = ::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_RemoveImpl { static constexpr ::std::uintptr_t rva = 0x1E246A90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RemoveImpl"; using Fn = Fn_RemoveImpl; };
    ::System::Delegate* RemoveImpl(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MULTICASTDELEGATE_REMOVEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MULTICASTDELEGATE_REMOVEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_RemoveImpl(::System::Delegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MulticastDelegate) == 0x70, "MulticastDelegate size mismatch");
static_assert(offsetof(MulticastDelegate, delegates) == 0x68, "MulticastDelegate.delegates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
