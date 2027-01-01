#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMAHHACEANO.h"

#define LAKOGCBIPHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AF070)

namespace offsets {
struct LAKOGCBIPHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59987u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLKKFMJENMM = 0x30u;
    static constexpr ::std::size_t kField_NGPMGGNAHGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5AF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAKOGCBIPHB_TypeDefinitionIndex = 59987u;
#pragma pack(push, 1)
class LAKOGCBIPHB : public ::OMAHHACEANO {
public:
    ::FCDDPJIEDGP* DLKKFMJENMM; // 0x30
    ::System::Boolean NGPMGGNAHGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5AF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKOGCBIPHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKOGCBIPHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAKOGCBIPHB) == 0x40, "LAKOGCBIPHB size mismatch");
static_assert(offsetof(LAKOGCBIPHB, DLKKFMJENMM) == 0x30, "LAKOGCBIPHB.DLKKFMJENMM offset mismatch");
static_assert(offsetof(LAKOGCBIPHB, NGPMGGNAHGI) == 0x38, "LAKOGCBIPHB.NGPMGGNAHGI offset mismatch");
UNITYSDK_DIAG_POP
