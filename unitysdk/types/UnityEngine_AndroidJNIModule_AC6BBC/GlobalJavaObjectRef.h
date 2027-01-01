#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GLOBALJAVAOBJECTREF_CTOR_OFFSET UNITYSDK_OFFSET(0x21557940)
#define UNITYENGINE_GLOBALJAVAOBJECTREF_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2155B620)
#define UNITYENGINE_GLOBALJAVAOBJECTREF_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215580A0)
#define UNITYENGINE_GLOBALJAVAOBJECTREF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21558360)

namespace UnityEngine {
namespace offsets {
struct GlobalJavaObjectRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_disposed = 0x10u;
    static constexpr ::std::size_t kField_m_jobject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21557940u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2155B620u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215580A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21558360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalJavaObjectRef_TypeDefinitionIndex = 5697u;
#pragma pack(push, 1)
class GlobalJavaObjectRef : public ::Il2CppObject {
public:
    ::System::Boolean m_disposed; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr m_jobject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21557940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GLOBALJAVAOBJECTREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GLOBALJAVAOBJECTREF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2155B620u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GLOBALJAVAOBJECTREF_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GLOBALJAVAOBJECTREF_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_op_Implicit = ::System::IntPtr (*)(::UnityEngine::GlobalJavaObjectRef*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::IntPtr op_Implicit(::UnityEngine::GlobalJavaObjectRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GLOBALJAVAOBJECTREF_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::GlobalJavaObjectRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GLOBALJAVAOBJECTREF_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21558360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GLOBALJAVAOBJECTREF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GLOBALJAVAOBJECTREF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalJavaObjectRef) == 0x20, "GlobalJavaObjectRef size mismatch");
static_assert(offsetof(GlobalJavaObjectRef, m_disposed) == 0x10, "GlobalJavaObjectRef.m_disposed offset mismatch");
static_assert(offsetof(GlobalJavaObjectRef, m_jobject) == 0x18, "GlobalJavaObjectRef.m_jobject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
