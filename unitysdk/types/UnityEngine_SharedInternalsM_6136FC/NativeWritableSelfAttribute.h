#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643E40)
#define UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_SET_WRITABLESELF_OFFSET UNITYSDK_OFFSET(0x21643E30)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeWritableSelfAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3723u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WritableSelf_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643E40u;
    static constexpr ::std::uintptr_t kRva_set_WritableSelf = 0x21643E30u;
    static constexpr int kSlot_set_WritableSelf = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeWritableSelfAttribute_TypeDefinitionIndex = 3723u;
#pragma pack(push, 1)
class NativeWritableSelfAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_WritableSelf_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WritableSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WritableSelf { static constexpr ::std::uintptr_t rva = 0x21643E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_WritableSelf"; using Fn = Fn_set_WritableSelf; };
    ::System::Void set_WritableSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_SET_WRITABLESELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEWRITABLESELFATTRIBUTE_SET_WRITABLESELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_WritableSelf(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeWritableSelfAttribute) == 0x18, "NativeWritableSelfAttribute size mismatch");
static_assert(offsetof(NativeWritableSelfAttribute, m_WritableSelf_k_u_BackingField) == 0x10, "NativeWritableSelfAttribute.m_WritableSelf_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
