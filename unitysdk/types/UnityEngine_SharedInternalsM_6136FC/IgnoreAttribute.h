#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643970)
#define UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_SET_DOESNOTCONTRIBUTETOSIZE_OFFSET UNITYSDK_OFFSET(0x21643960)

namespace UnityEngine::Bindings {
namespace offsets {
struct IgnoreAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DoesNotContributeToSize_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643970u;
    static constexpr ::std::uintptr_t kRva_set_DoesNotContributeToSize = 0x21643960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IgnoreAttribute_TypeDefinitionIndex = 3737u;
#pragma pack(push, 1)
class IgnoreAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_DoesNotContributeToSize_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoesNotContributeToSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DoesNotContributeToSize { static constexpr ::std::uintptr_t rva = 0x21643960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoesNotContributeToSize"; using Fn = Fn_set_DoesNotContributeToSize; };
    ::System::Void set_DoesNotContributeToSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_SET_DOESNOTCONTRIBUTETOSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_IGNOREATTRIBUTE_SET_DOESNOTCONTRIBUTETOSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IgnoreAttribute) == 0x18, "IgnoreAttribute size mismatch");
static_assert(offsetof(IgnoreAttribute, m_DoesNotContributeToSize_k_u_BackingField) == 0x10, "IgnoreAttribute.m_DoesNotContributeToSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
