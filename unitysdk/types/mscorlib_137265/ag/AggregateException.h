#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0620B0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0621A0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E062280)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E0621E0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E0622C0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E0622D0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E0628C0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E062900)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1E0629A0)
#define SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x1E063090)
#define SYSTEM_AGGREGATEEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0631F0)
#define SYSTEM_AGGREGATEEXCEPTION_GETBASEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E063310)
#define SYSTEM_AGGREGATEEXCEPTION_GET_INNEREXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x1E0633B0)
#define SYSTEM_AGGREGATEEXCEPTION_FLATTEN_OFFSET UNITYSDK_OFFSET(0x1E0633C0)
#define SYSTEM_AGGREGATEEXCEPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0639C0)

namespace System {
namespace offsets {
struct AggregateException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 153u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_innerExceptions = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0620B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0621A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E062280u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E0621E0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E0622C0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E0622D0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E0628C0u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E062900u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1E0629A0u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x1E063090u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E0631F0u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_GetBaseException = 0x1E063310u;
    static constexpr int kSlot_GetBaseException = 7;
    static constexpr ::std::uintptr_t kRva_get_InnerExceptions = 0x1E0633B0u;
    static constexpr ::std::uintptr_t kRva_Flatten = 0x1E0633C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0639C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AggregateException_TypeDefinitionIndex = 153u;
#pragma pack(push, 1)
class AggregateException : public ::System::Exception {
public:
    ::Il2CppObject* m_innerExceptions; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0620B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0621A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Exception*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E062280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Exception*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Exception*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E0621E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Exception*>*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E0622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::Il2CppArray<::System::Exception*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Exception*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E0622D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E0628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E062900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1E0629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x1E063090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0631F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GetBaseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseException { static constexpr ::std::uintptr_t rva = 0x1E063310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBaseException"; using Fn = Fn_GetBaseException; };
    ::System::Exception* GetBaseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_GETBASEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_GETBASEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_GetBaseException() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InnerExceptions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerExceptions { static constexpr ::std::uintptr_t rva = 0x1E0633B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerExceptions"; using Fn = Fn_get_InnerExceptions; };
    ::Il2CppObject* get_InnerExceptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_GET_INNEREXCEPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_GET_INNEREXCEPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flatten = ::System::AggregateException* (*)(void*, const ::MethodInfo*);
    struct Hook_Flatten { static constexpr ::std::uintptr_t rva = 0x1E0633C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flatten"; using Fn = Fn_Flatten; };
    ::System::AggregateException* Flatten(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_FLATTEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AggregateException* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_FLATTEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0639C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_AGGREGATEEXCEPTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_AGGREGATEEXCEPTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AggregateException) == 0x90, "AggregateException size mismatch");
static_assert(offsetof(AggregateException, m_innerExceptions) == 0x88, "AggregateException.m_innerExceptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
