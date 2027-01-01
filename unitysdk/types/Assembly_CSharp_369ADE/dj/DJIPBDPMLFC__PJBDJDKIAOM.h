#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJIPBDPMLFC_PJBDJDKIAOM_CTOR_OFFSET UNITYSDK_OFFSET(0x11023CE0)

namespace offsets {
struct DJIPBDPMLFC__PJBDJDKIAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54280u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMBDDEGGHBA = 0x10u;
    static constexpr ::std::size_t kField_MBIAPFKCBDN = 0x18u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x20u;
    static constexpr ::std::size_t kField_IPNEAGOMGGC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11023CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJIPBDPMLFC__PJBDJDKIAOM_TypeDefinitionIndex = 54280u;
#pragma pack(push, 1)
class DJIPBDPMLFC__PJBDJDKIAOM : public ::Il2CppObject {
public:
    ::System::String* PMBDDEGGHBA; // 0x10
    ::System::String* MBIAPFKCBDN; // 0x18
    ::System::String* DHIPFJBEJPI; // 0x20
    ::System::Boolean IPNEAGOMGGC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11023CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIPBDPMLFC_PJBDJDKIAOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIPBDPMLFC_PJBDJDKIAOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJIPBDPMLFC__PJBDJDKIAOM) == 0x30, "DJIPBDPMLFC__PJBDJDKIAOM size mismatch");
static_assert(offsetof(DJIPBDPMLFC__PJBDJDKIAOM, PMBDDEGGHBA) == 0x10, "DJIPBDPMLFC__PJBDJDKIAOM.PMBDDEGGHBA offset mismatch");
static_assert(offsetof(DJIPBDPMLFC__PJBDJDKIAOM, MBIAPFKCBDN) == 0x18, "DJIPBDPMLFC__PJBDJDKIAOM.MBIAPFKCBDN offset mismatch");
static_assert(offsetof(DJIPBDPMLFC__PJBDJDKIAOM, DHIPFJBEJPI) == 0x20, "DJIPBDPMLFC__PJBDJDKIAOM.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(DJIPBDPMLFC__PJBDJDKIAOM, IPNEAGOMGGC) == 0x28, "DJIPBDPMLFC__PJBDJDKIAOM.IPNEAGOMGGC offset mismatch");
UNITYSDK_DIAG_POP
