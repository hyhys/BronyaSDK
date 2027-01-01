#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberTypes.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E269D90)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E2699B0)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET_2 UNITYSDK_OFFSET(0x1E2699E0)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E26A050)
#define SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E26A0B0)

namespace System::Reflection {
namespace offsets {
struct MemberInfoSerializationHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 574u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_info = 0x10u;
    static constexpr ::std::size_t kField_m_signature = 0x18u;
    static constexpr ::std::size_t kField_m_signature2 = 0x20u;
    static constexpr ::std::size_t kField_m_reflectedType = 0x28u;
    static constexpr ::std::size_t kField_m_memberName = 0x30u;
    static constexpr ::std::size_t kField_m_memberType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E269D90u;
    static constexpr ::std::uintptr_t kRva_GetSerializationInfo = 0x1E2699B0u;
    static constexpr ::std::uintptr_t kRva_GetSerializationInfo_2 = 0x1E2699E0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E26A050u;
    static constexpr int kSlot_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E26A0B0u;
    static constexpr int kSlot_GetRealObject = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberInfoSerializationHolder_TypeDefinitionIndex = 574u;
#pragma pack(push, 1)
class MemberInfoSerializationHolder : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::SerializationInfo* m_info; // 0x10
    ::System::String* m_signature; // 0x18
    ::System::String* m_signature2; // 0x20
    ::System::RuntimeType* m_reflectedType; // 0x28
    ::System::String* m_memberName; // 0x30
    ::System::Reflection::MemberTypes m_memberType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E269D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSerializationInfo = ::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::Reflection::MemberTypes, const ::MethodInfo*);
    struct Hook_GetSerializationInfo { static constexpr ::std::uintptr_t rva = 0x1E2699B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializationInfo"; using Fn = Fn_GetSerializationInfo; };
    static ::System::Void GetSerializationInfo(::System::Runtime::Serialization::SerializationInfo* a1, ::System::String* a2, ::System::RuntimeType* a3, ::System::String* a4, ::System::Reflection::MemberTypes a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::Reflection::MemberTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSerializationInfo_2 = ::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::String*, ::System::Reflection::MemberTypes, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetSerializationInfo_2 { static constexpr ::std::uintptr_t rva = 0x1E2699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializationInfo"; using Fn = Fn_GetSerializationInfo_2; };
    static ::System::Void GetSerializationInfo_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::String* a2, ::System::RuntimeType* a3, ::System::String* a4, ::System::String* a5, ::System::Reflection::MemberTypes a6, ::Il2CppArray<::System::Type*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::String*, ::System::RuntimeType*, ::System::String*, ::System::String*, ::System::Reflection::MemberTypes, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETSERIALIZATIONINFO_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E26A050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E26A0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MEMBERINFOSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberInfoSerializationHolder) == 0x40, "MemberInfoSerializationHolder size mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_info) == 0x10, "MemberInfoSerializationHolder.m_info offset mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_signature) == 0x18, "MemberInfoSerializationHolder.m_signature offset mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_signature2) == 0x20, "MemberInfoSerializationHolder.m_signature2 offset mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_reflectedType) == 0x28, "MemberInfoSerializationHolder.m_reflectedType offset mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_memberName) == 0x30, "MemberInfoSerializationHolder.m_memberName offset mismatch");
static_assert(offsetof(MemberInfoSerializationHolder, m_memberType) == 0x38, "MemberInfoSerializationHolder.m_memberType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
