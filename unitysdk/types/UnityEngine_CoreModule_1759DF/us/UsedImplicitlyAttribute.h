#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/im/ImplicitUseKindFlags.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/im/ImplicitUseTargetFlags.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21574330)
#define JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21574340)

namespace JetBrains::Annotations {
namespace offsets {
struct UsedImplicitlyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseKindFlags_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetFlags_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21574330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21574340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UsedImplicitlyAttribute_TypeDefinitionIndex = 4010u;
#pragma pack(push, 1)
class UsedImplicitlyAttribute : public ::System::Attribute {
public:
    ::JetBrains::Annotations::ImplicitUseKindFlags m_UseKindFlags_k_u_BackingField; // 0x10
    ::JetBrains::Annotations::ImplicitUseTargetFlags m_TargetFlags_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21574330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JetBrains::Annotations::ImplicitUseKindFlags, ::JetBrains::Annotations::ImplicitUseTargetFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21574340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JetBrains::Annotations::ImplicitUseKindFlags a1, ::JetBrains::Annotations::ImplicitUseTargetFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JetBrains::Annotations::ImplicitUseKindFlags, ::JetBrains::Annotations::ImplicitUseTargetFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JETBRAINS_ANNOTATIONS_USEDIMPLICITLYATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UsedImplicitlyAttribute) == 0x18, "UsedImplicitlyAttribute size mismatch");
static_assert(offsetof(UsedImplicitlyAttribute, m_UseKindFlags_k_u_BackingField) == 0x10, "UsedImplicitlyAttribute.m_UseKindFlags_k_u_BackingField offset mismatch");
static_assert(offsetof(UsedImplicitlyAttribute, m_TargetFlags_k_u_BackingField) == 0x14, "UsedImplicitlyAttribute.m_TargetFlags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace JetBrains::Annotations
