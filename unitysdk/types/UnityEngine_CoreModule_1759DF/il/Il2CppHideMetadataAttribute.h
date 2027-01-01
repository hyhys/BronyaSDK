#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/il/Il2CppHideMetadataTypes.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21574E90)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppHideMetadataAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3971u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Types_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21574E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppHideMetadataAttribute_TypeDefinitionIndex = 3971u;
#pragma pack(push, 1)
class Il2CppHideMetadataAttribute : public ::System::Attribute {
public:
    ::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes m_Types_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21574E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppHideMetadataAttribute) == 0x18, "Il2CppHideMetadataAttribute size mismatch");
static_assert(offsetof(Il2CppHideMetadataAttribute, m_Types_k_u_BackingField) == 0x10, "Il2CppHideMetadataAttribute.m_Types_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
