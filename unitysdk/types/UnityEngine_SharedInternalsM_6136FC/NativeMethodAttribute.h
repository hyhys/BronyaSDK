#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x216438C0)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643AD0)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x216438F0)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21643930)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x21643A80)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISTHREADSAFE_OFFSET UNITYSDK_OFFSET(0x21643A90)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISFREEFUNCTION_OFFSET UNITYSDK_OFFSET(0x21643AA0)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_THROWSEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21643AB0)
#define UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_HASEXPLICITTHIS_OFFSET UNITYSDK_OFFSET(0x21643AC0)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeMethodAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3724u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasExplicitThis_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsThreadSafe_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_ThrowsException_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_IsFreeFunction_k_u_BackingField = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216438C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643AD0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x216438F0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21643930u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x21643A80u;
    static constexpr int kSlot_set_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_IsThreadSafe = 0x21643A90u;
    static constexpr int kSlot_set_IsThreadSafe = 7;
    static constexpr ::std::uintptr_t kRva_set_IsFreeFunction = 0x21643AA0u;
    static constexpr int kSlot_set_IsFreeFunction = 8;
    static constexpr ::std::uintptr_t kRva_set_ThrowsException = 0x21643AB0u;
    static constexpr int kSlot_set_ThrowsException = 9;
    static constexpr ::std::uintptr_t kRva_set_HasExplicitThis = 0x21643AC0u;
    static constexpr int kSlot_set_HasExplicitThis = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeMethodAttribute_TypeDefinitionIndex = 3724u;
#pragma pack(push, 1)
class NativeMethodAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Boolean m_HasExplicitThis_k_u_BackingField; // 0x18
    ::System::Boolean m_IsThreadSafe_k_u_BackingField; // 0x19
    ::System::Boolean m_ThrowsException_k_u_BackingField; // 0x1A
    ::System::Boolean m_IsFreeFunction_k_u_BackingField; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x216438F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21643930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x21643A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Name(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_IsThreadSafe = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsThreadSafe { static constexpr ::std::uintptr_t rva = 0x21643A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsThreadSafe"; using Fn = Fn_set_IsThreadSafe; };
    ::System::Void set_IsThreadSafe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISTHREADSAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISTHREADSAFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsThreadSafe(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_IsFreeFunction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFreeFunction { static constexpr ::std::uintptr_t rva = 0x21643AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_IsFreeFunction"; using Fn = Fn_set_IsFreeFunction; };
    ::System::Void set_IsFreeFunction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISFREEFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_ISFREEFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFreeFunction(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_set_ThrowsException = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ThrowsException { static constexpr ::std::uintptr_t rva = 0x21643AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_ThrowsException"; using Fn = Fn_set_ThrowsException; };
    ::System::Void set_ThrowsException(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_THROWSEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_THROWSEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ThrowsException(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_set_HasExplicitThis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasExplicitThis { static constexpr ::std::uintptr_t rva = 0x21643AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_HasExplicitThis"; using Fn = Fn_set_HasExplicitThis; };
    ::System::Void set_HasExplicitThis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_HASEXPLICITTHIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEMETHODATTRIBUTE_SET_HASEXPLICITTHIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_HasExplicitThis(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeMethodAttribute) == 0x20, "NativeMethodAttribute size mismatch");
static_assert(offsetof(NativeMethodAttribute, m_Name_k_u_BackingField) == 0x10, "NativeMethodAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeMethodAttribute, m_HasExplicitThis_k_u_BackingField) == 0x18, "NativeMethodAttribute.m_HasExplicitThis_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeMethodAttribute, m_IsThreadSafe_k_u_BackingField) == 0x19, "NativeMethodAttribute.m_IsThreadSafe_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeMethodAttribute, m_ThrowsException_k_u_BackingField) == 0x1A, "NativeMethodAttribute.m_ThrowsException_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeMethodAttribute, m_IsFreeFunction_k_u_BackingField) == 0x1B, "NativeMethodAttribute.m_IsFreeFunction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
