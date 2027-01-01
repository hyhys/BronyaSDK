#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define DJIPBDPMLFC_CTOR_OFFSET UNITYSDK_OFFSET(0x11023CD0)

namespace offsets {
struct DJIPBDPMLFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54279u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLAEFBPMEDP = 0x10u;
    static constexpr ::std::size_t kField_PMBDDEGGHBA = 0x18u;
    static constexpr ::std::size_t kField_AECMLMGHCGK = 0x20u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x28u;
    static constexpr ::std::size_t kField_MBIAPFKCBDN = 0x30u;
    static constexpr ::std::size_t kField_PFKOBAOBELI = 0x38u;
    static constexpr ::std::size_t kField_IPNEAGOMGGC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11023CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJIPBDPMLFC_TypeDefinitionIndex = 54279u;
#pragma pack(push, 1)
class DJIPBDPMLFC : public ::System::Attribute {
public:
    using PJBDJDKIAOM = ::DJIPBDPMLFC__PJBDJDKIAOM;
    ::System::String* KLAEFBPMEDP; // 0x10
    ::System::String* PMBDDEGGHBA; // 0x18
    ::System::String* AECMLMGHCGK; // 0x20
    ::System::String* DHIPFJBEJPI; // 0x28
    ::System::String* MBIAPFKCBDN; // 0x30
    ::System::String* PFKOBAOBELI; // 0x38
    ::System::Boolean IPNEAGOMGGC; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11023CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIPBDPMLFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIPBDPMLFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJIPBDPMLFC) == 0x48, "DJIPBDPMLFC size mismatch");
static_assert(offsetof(DJIPBDPMLFC, KLAEFBPMEDP) == 0x10, "DJIPBDPMLFC.KLAEFBPMEDP offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, PMBDDEGGHBA) == 0x18, "DJIPBDPMLFC.PMBDDEGGHBA offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, AECMLMGHCGK) == 0x20, "DJIPBDPMLFC.AECMLMGHCGK offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, DHIPFJBEJPI) == 0x28, "DJIPBDPMLFC.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, MBIAPFKCBDN) == 0x30, "DJIPBDPMLFC.MBIAPFKCBDN offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, PFKOBAOBELI) == 0x38, "DJIPBDPMLFC.PFKOBAOBELI offset mismatch");
static_assert(offsetof(DJIPBDPMLFC, IPNEAGOMGGC) == 0x40, "DJIPBDPMLFC.IPNEAGOMGGC offset mismatch");
UNITYSDK_DIAG_POP
