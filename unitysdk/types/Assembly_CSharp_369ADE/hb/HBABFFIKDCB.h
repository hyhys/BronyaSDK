#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBABFFIKDCB_CTOR_OFFSET UNITYSDK_OFFSET(0x17644910)

namespace offsets {
struct HBABFFIKDCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60919u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLNBEHCHGIG = 0x10u;
    static constexpr ::std::size_t kField_PKPCLKDCMCH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17644910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBABFFIKDCB_TypeDefinitionIndex = 60919u;
#pragma pack(push, 1)
class HBABFFIKDCB : public ::Il2CppObject {
public:
    ::System::Boolean KLNBEHCHGIG; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 PKPCLKDCMCH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17644910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBABFFIKDCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBABFFIKDCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBABFFIKDCB) == 0x18, "HBABFFIKDCB size mismatch");
static_assert(offsetof(HBABFFIKDCB, KLNBEHCHGIG) == 0x10, "HBABFFIKDCB.KLNBEHCHGIG offset mismatch");
static_assert(offsetof(HBABFFIKDCB, PKPCLKDCMCH) == 0x14, "HBABFFIKDCB.PKPCLKDCMCH offset mismatch");
UNITYSDK_DIAG_POP
