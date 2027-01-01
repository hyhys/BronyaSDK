#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseMarker.h"

#define MIHOYOEMOTION_PHONEMEMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69420)

namespace miHoYoEmotion {
namespace offsets {
struct PhonemeMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47822u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isSingleFrame = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhonemeMarker_TypeDefinitionIndex = 47822u;
#pragma pack(push, 1)
class PhonemeMarker : public ::miHoYoEmotion::BaseMarker {
public:
    ::System::Boolean isSingleFrame; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_PHONEMEMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_PHONEMEMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhonemeMarker) == 0x38, "PhonemeMarker size mismatch");
static_assert(offsetof(PhonemeMarker, isSingleFrame) == 0x30, "PhonemeMarker.isSingleFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
