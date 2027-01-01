#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELJDJAOHEAD_OCAGCEDMIHM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F31F60)

namespace offsets {
struct ELJDJAOHEAD__OCAGCEDMIHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60804u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F31F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELJDJAOHEAD__OCAGCEDMIHM_TypeDefinitionIndex = 60804u;
#pragma pack(push, 1)
class ELJDJAOHEAD__OCAGCEDMIHM : public ::Il2CppObject {
public:
    ::ELJDJAOHEAD* EOBLJJBOBIN; // 0x10
    ::System::Single MNDFOPKBHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F31F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_OCAGCEDMIHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_OCAGCEDMIHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELJDJAOHEAD__OCAGCEDMIHM) == 0x20, "ELJDJAOHEAD__OCAGCEDMIHM size mismatch");
static_assert(offsetof(ELJDJAOHEAD__OCAGCEDMIHM, EOBLJJBOBIN) == 0x10, "ELJDJAOHEAD__OCAGCEDMIHM.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(ELJDJAOHEAD__OCAGCEDMIHM, MNDFOPKBHKP) == 0x18, "ELJDJAOHEAD__OCAGCEDMIHM.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
