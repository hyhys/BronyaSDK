#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_SERIALIZATION_FORMERLYSERIALIZEDASATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215D2DB0)

namespace UnityEngine::Serialization {
namespace offsets {
struct FormerlySerializedAsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_oldName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D2DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormerlySerializedAsAttribute_TypeDefinitionIndex = 4501u;
#pragma pack(push, 1)
class FormerlySerializedAsAttribute : public ::System::Attribute {
public:
    ::System::String* m_oldName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SERIALIZATION_FORMERLYSERIALIZEDASATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SERIALIZATION_FORMERLYSERIALIZEDASATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormerlySerializedAsAttribute) == 0x18, "FormerlySerializedAsAttribute size mismatch");
static_assert(offsetof(FormerlySerializedAsAttribute, m_oldName) == 0x10, "FormerlySerializedAsAttribute.m_oldName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Serialization
