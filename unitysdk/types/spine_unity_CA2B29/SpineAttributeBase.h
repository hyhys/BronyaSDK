#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define SPINE_UNITY_SPINEATTRIBUTEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDD610)

namespace Spine::Unity {
namespace offsets {
struct SpineAttributeBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startsWith = 0x10u;
    static constexpr ::std::size_t kField_dataField = 0x18u;
    static constexpr ::std::size_t kField_fallbackToTextField = 0x20u;
    static constexpr ::std::size_t kField_includeNone = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDD610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAttributeBase_TypeDefinitionIndex = 46993u;
#pragma pack(push, 1)
class SpineAttributeBase : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* startsWith; // 0x10
    ::System::String* dataField; // 0x18
    ::System::Boolean fallbackToTextField; // 0x20
    ::System::Boolean includeNone; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTRIBUTEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTRIBUTEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAttributeBase) == 0x28, "SpineAttributeBase size mismatch");
static_assert(offsetof(SpineAttributeBase, startsWith) == 0x10, "SpineAttributeBase.startsWith offset mismatch");
static_assert(offsetof(SpineAttributeBase, dataField) == 0x18, "SpineAttributeBase.dataField offset mismatch");
static_assert(offsetof(SpineAttributeBase, fallbackToTextField) == 0x20, "SpineAttributeBase.fallbackToTextField offset mismatch");
static_assert(offsetof(SpineAttributeBase, includeNone) == 0x21, "SpineAttributeBase.includeNone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
