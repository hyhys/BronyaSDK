#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VoiceType.h"

#define ELKBILBPCLL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32600)

namespace offsets {
struct ELKBILBPCLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63935u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMPDIHMBGO = 0x10u;
    static constexpr ::std::size_t kField_LJMHECKCBKH = 0x14u;
    static constexpr ::std::size_t kField_CDAMNNDDJAN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F32600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKBILBPCLL_TypeDefinitionIndex = 63935u;
#pragma pack(push, 1)
class ELKBILBPCLL : public ::Il2CppObject {
public:
    ::RPG::Client::VoiceType KJMPDIHMBGO; // 0x10
    ::System::UInt32 LJMHECKCBKH; // 0x14
    ::System::UInt32 CDAMNNDDJAN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F32600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKBILBPCLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKBILBPCLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKBILBPCLL) == 0x20, "ELKBILBPCLL size mismatch");
static_assert(offsetof(ELKBILBPCLL, KJMPDIHMBGO) == 0x10, "ELKBILBPCLL.KJMPDIHMBGO offset mismatch");
static_assert(offsetof(ELKBILBPCLL, LJMHECKCBKH) == 0x14, "ELKBILBPCLL.LJMHECKCBKH offset mismatch");
static_assert(offsetof(ELKBILBPCLL, CDAMNNDDJAN) == 0x18, "ELKBILBPCLL.CDAMNNDDJAN offset mismatch");
UNITYSDK_DIAG_POP
