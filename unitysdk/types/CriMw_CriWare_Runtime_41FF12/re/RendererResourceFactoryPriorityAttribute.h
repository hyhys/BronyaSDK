#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEFACTORYPRIORITYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E5B530)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct RendererResourceFactoryPriorityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E5B530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererResourceFactoryPriorityAttribute_TypeDefinitionIndex = 41868u;
#pragma pack(push, 1)
class RendererResourceFactoryPriorityAttribute : public ::System::Attribute {
public:
    ::System::Int32 priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E5B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEFACTORYPRIORITYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEFACTORYPRIORITYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererResourceFactoryPriorityAttribute) == 0x18, "RendererResourceFactoryPriorityAttribute size mismatch");
static_assert(offsetof(RendererResourceFactoryPriorityAttribute, priority) == 0x10, "RendererResourceFactoryPriorityAttribute.priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
