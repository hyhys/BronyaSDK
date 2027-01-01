#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/sh/Shape.h"

#define MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69430)
#define MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA696D0)

namespace miHoYoEmotion {
namespace offsets {
struct PhonemeShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47828u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_phonemeName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA696D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhonemeShape_TypeDefinitionIndex = 47828u;
#pragma pack(push, 1)
class PhonemeShape : public ::miHoYoEmotion::Shape {
public:
    ::System::String* phonemeName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA696D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_PHONEMESHAPE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhonemeShape) == 0x40, "PhonemeShape size mismatch");
static_assert(offsetof(PhonemeShape, phonemeName) == 0x38, "PhonemeShape.phonemeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
