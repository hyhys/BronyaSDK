#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeFieldInfo.h"

#define SYSTEM_REFLECTION_RTFIELDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E275990)
#define SYSTEM_REFLECTION_RTFIELDINFO_UNSAFEGETVALUE_OFFSET UNITYSDK_OFFSET(0x1E2753C0)
#define SYSTEM_REFLECTION_RTFIELDINFO_CHECKCONSISTENCY_OFFSET UNITYSDK_OFFSET(0x1E275400)
#define SYSTEM_REFLECTION_RTFIELDINFO_UNSAFESETVALUE_OFFSET UNITYSDK_OFFSET(0x1E2756F0)
#define SYSTEM_REFLECTION_RTFIELDINFO_SETVALUEDIRECT_OFFSET UNITYSDK_OFFSET(0x1E275780)

namespace System::Reflection {
namespace offsets {
struct RtFieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 618u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E275990u;
    static constexpr ::std::uintptr_t kRva_UnsafeGetValue = 0x1E2753C0u;
    static constexpr ::std::uintptr_t kRva_CheckConsistency = 0x1E275400u;
    static constexpr ::std::uintptr_t kRva_UnsafeSetValue = 0x1E2756F0u;
    static constexpr ::std::uintptr_t kRva_SetValueDirect = 0x1E275780u;
    static constexpr int kSlot_SetValueDirect = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtFieldInfo_TypeDefinitionIndex = 618u;
#pragma pack(push, 1)
class RtFieldInfo : public ::System::Reflection::RuntimeFieldInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E275990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RTFIELDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RTFIELDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsafeGetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnsafeGetValue { static constexpr ::std::uintptr_t rva = 0x1E2753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeGetValue"; using Fn = Fn_UnsafeGetValue; };
    ::Il2CppObject* UnsafeGetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RTFIELDINFO_UNSAFEGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RTFIELDINFO_UNSAFEGETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckConsistency = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckConsistency { static constexpr ::std::uintptr_t rva = 0x1E275400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckConsistency"; using Fn = Fn_CheckConsistency; };
    ::System::Void CheckConsistency(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RTFIELDINFO_CHECKCONSISTENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RTFIELDINFO_CHECKCONSISTENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsafeSetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_UnsafeSetValue { static constexpr ::std::uintptr_t rva = 0x1E2756F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeSetValue"; using Fn = Fn_UnsafeSetValue; };
    ::System::Void UnsafeSetValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Reflection::BindingFlags a3, ::System::Reflection::Binder* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RTFIELDINFO_UNSAFESETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RTFIELDINFO_UNSAFESETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetValueDirect = ::System::Void (*)(void*, ::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValueDirect { static constexpr ::std::uintptr_t rva = 0x1E275780u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetValueDirect"; using Fn = Fn_SetValueDirect; };
    ::System::Void SetValueDirect(::Il2CppTypedRef a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RTFIELDINFO_SETVALUEDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RTFIELDINFO_SETVALUEDIRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueDirect(::Il2CppTypedRef a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtFieldInfo) == 0x10, "RtFieldInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
