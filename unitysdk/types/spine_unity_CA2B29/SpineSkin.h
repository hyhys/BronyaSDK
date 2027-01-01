#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SpineAttributeBase.h"

#define SPINE_UNITY_SPINESKIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDECE0)

namespace Spine::Unity {
namespace offsets {
struct SpineSkin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultAsEmptyString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDECE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSkin_TypeDefinitionIndex = 47001u;
#pragma pack(push, 1)
class SpineSkin : public ::Spine::Unity::SpineAttributeBase {
public:
    ::System::Boolean defaultAsEmptyString; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESKIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSkin) == 0x30, "SpineSkin size mismatch");
static_assert(offsetof(SpineSkin, defaultAsEmptyString) == 0x28, "SpineSkin.defaultAsEmptyString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
