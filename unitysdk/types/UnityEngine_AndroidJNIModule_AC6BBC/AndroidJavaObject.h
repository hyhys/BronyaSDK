#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x21557AA0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215580C0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215576E0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21557DE0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET UNITYSDK_OFFSET(0x21557EC0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET UNITYSDK_OFFSET(0x21558020)
#define UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET UNITYSDK_OFFSET(0x21558060)
#define UNITYENGINE_ANDROIDJAVAOBJECT_DEBUGPRINT_OFFSET UNITYSDK_OFFSET(0x215578B0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECT_OFFSET UNITYSDK_OFFSET(0x21557AB0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21558220)
#define UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x215582F0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET_3 UNITYSDK_OFFSET(0x21557ED0)
#define UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECTDELETELOCALREF_OFFSET UNITYSDK_OFFSET(0x21558380)
#define UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVACLASSDELETELOCALREF_OFFSET UNITYSDK_OFFSET(0x21558440)
#define UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x21558040)
#define UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET_2 UNITYSDK_OFFSET(0x21558080)

namespace UnityEngine {
namespace offsets {
struct AndroidJavaObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5700u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_jobject = 0x10u;
    static constexpr ::std::size_t kField_m_jclass = 0x18u;
    static constexpr ::std::uint32_t kStatic_enableDebugPrints = 0x200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21557AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215580C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215576E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21557DE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Call = 0x21557EC0u;
    static constexpr ::std::uintptr_t kRva_GetRawObject = 0x21558020u;
    static constexpr ::std::uintptr_t kRva_GetRawClass = 0x21558060u;
    static constexpr ::std::uintptr_t kRva_DebugPrint = 0x215578B0u;
    static constexpr ::std::uintptr_t kRva_m_AndroidJavaObject = 0x21557AB0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21558220u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x215582F0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_m_Call = 0x21557ED0u;
    static constexpr ::std::uintptr_t kRva_AndroidJavaObjectDeleteLocalRef = 0x21558380u;
    static constexpr ::std::uintptr_t kRva_AndroidJavaClassDeleteLocalRef = 0x21558440u;
    static constexpr ::std::uintptr_t kRva_m_GetRawObject = 0x21558040u;
    static constexpr ::std::uintptr_t kRva_m_GetRawClass = 0x21558080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJavaObject_TypeDefinitionIndex = 5700u;
#pragma pack(push, 1)
class AndroidJavaObject : public ::Il2CppObject {
public:
    ::UnityEngine::GlobalJavaObjectRef* m_jobject; // 0x10
    ::UnityEngine::GlobalJavaObjectRef* m_jclass; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_enableDebugPrints() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidJavaObject_TypeDefinitionIndex, 0x200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21557AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215580C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21557DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Call = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Call { static constexpr ::std::uintptr_t rva = 0x21557EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call; };
    ::System::Void Call(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRawObject = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawObject { static constexpr ::std::uintptr_t rva = 0x21558020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawObject"; using Fn = Fn_GetRawObject; };
    ::System::IntPtr GetRawObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawClass = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawClass { static constexpr ::std::uintptr_t rva = 0x21558060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawClass"; using Fn = Fn_GetRawClass; };
    ::System::IntPtr GetRawClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugPrint = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DebugPrint { static constexpr ::std::uintptr_t rva = 0x215578B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugPrint"; using Fn = Fn_DebugPrint; };
    ::System::Void DebugPrint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_DEBUGPRINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_DEBUGPRINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AndroidJavaObject = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_AndroidJavaObject { static constexpr ::std::uintptr_t rva = 0x21557AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AndroidJavaObject"; using Fn = Fn_m_AndroidJavaObject; };
    ::System::Void m_AndroidJavaObject(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21558220u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x215582F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_Call = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_Call { static constexpr ::std::uintptr_t rva = 0x21557ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Call"; using Fn = Fn_m_Call; };
    ::System::Void m_Call(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_CALL_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AndroidJavaObjectDeleteLocalRef = ::UnityEngine::AndroidJavaObject* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AndroidJavaObjectDeleteLocalRef { static constexpr ::std::uintptr_t rva = 0x21558380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AndroidJavaObjectDeleteLocalRef"; using Fn = Fn_AndroidJavaObjectDeleteLocalRef; };
    static ::UnityEngine::AndroidJavaObject* AndroidJavaObjectDeleteLocalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECTDELETELOCALREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaObject* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVAOBJECTDELETELOCALREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AndroidJavaClassDeleteLocalRef = ::UnityEngine::AndroidJavaClass* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AndroidJavaClassDeleteLocalRef { static constexpr ::std::uintptr_t rva = 0x21558440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AndroidJavaClassDeleteLocalRef"; using Fn = Fn_AndroidJavaClassDeleteLocalRef; };
    static ::UnityEngine::AndroidJavaClass* AndroidJavaClassDeleteLocalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVACLASSDELETELOCALREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaClass* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_ANDROIDJAVACLASSDELETELOCALREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetRawObject = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRawObject { static constexpr ::std::uintptr_t rva = 0x21558040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRawObject"; using Fn = Fn_m_GetRawObject; };
    ::System::IntPtr m_GetRawObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWOBJECT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRawClass = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRawClass { static constexpr ::std::uintptr_t rva = 0x21558080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRawClass"; using Fn = Fn_m_GetRawClass; };
    ::System::IntPtr m_GetRawClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAOBJECT_GETRAWCLASS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJavaObject) == 0x20, "AndroidJavaObject size mismatch");
static_assert(offsetof(AndroidJavaObject, m_jobject) == 0x10, "AndroidJavaObject.m_jobject offset mismatch");
static_assert(offsetof(AndroidJavaObject, m_jclass) == 0x18, "AndroidJavaObject.m_jclass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
