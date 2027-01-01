#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x216439D0)
#define UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_SET_HEADER_OFFSET UNITYSDK_OFFSET(0x216439C0)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeHeaderAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3721u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Header_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216439D0u;
    static constexpr ::std::uintptr_t kRva_set_Header = 0x216439C0u;
    static constexpr int kSlot_set_Header = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeHeaderAttribute_TypeDefinitionIndex = 3721u;
#pragma pack(push, 1)
class NativeHeaderAttribute : public ::System::Attribute {
public:
    ::System::String* m_Header_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216439D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Header = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Header { static constexpr ::std::uintptr_t rva = 0x216439C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Header"; using Fn = Fn_set_Header; };
    ::System::Void set_Header(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_SET_HEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEHEADERATTRIBUTE_SET_HEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Header(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeHeaderAttribute) == 0x18, "NativeHeaderAttribute size mismatch");
static_assert(offsetof(NativeHeaderAttribute, m_Header_k_u_BackingField) == 0x10, "NativeHeaderAttribute.m_Header_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
