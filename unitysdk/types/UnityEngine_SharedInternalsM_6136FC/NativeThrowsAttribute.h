#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643CF0)
#define UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_SET_THROWSEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21643CE0)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeThrowsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ThrowsException_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643CF0u;
    static constexpr ::std::uintptr_t kRva_set_ThrowsException = 0x21643CE0u;
    static constexpr int kSlot_set_ThrowsException = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeThrowsAttribute_TypeDefinitionIndex = 3736u;
#pragma pack(push, 1)
class NativeThrowsAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_ThrowsException_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThrowsException = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ThrowsException { static constexpr ::std::uintptr_t rva = 0x21643CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_ThrowsException"; using Fn = Fn_set_ThrowsException; };
    ::System::Void set_ThrowsException(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_SET_THROWSEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETHROWSATTRIBUTE_SET_THROWSEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ThrowsException(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeThrowsAttribute) == 0x18, "NativeThrowsAttribute size mismatch");
static_assert(offsetof(NativeThrowsAttribute, m_ThrowsException_k_u_BackingField) == 0x10, "NativeThrowsAttribute.m_ThrowsException_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
