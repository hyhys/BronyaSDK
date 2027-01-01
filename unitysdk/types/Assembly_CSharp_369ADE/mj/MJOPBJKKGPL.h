#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MJOPBJKKGPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C5100)

namespace offsets {
struct MJOPBJKKGPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57914u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDPFAPMCMMI = 0x10u;
    static constexpr ::std::size_t kField_AJHFKOGFFOP = 0x18u;
    static constexpr ::std::size_t kField_HOELGLIGJMC = 0x20u;
    static constexpr ::std::size_t kField_BCCHCNNIEDB = 0x28u;
    static constexpr ::std::size_t kField_EFJAHDEMACL = 0x30u;
    static constexpr ::std::size_t kField_FEDOIDAMKEI = 0x38u;
    static constexpr ::std::size_t kField_LEFMBOJIBDM = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C5100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJOPBJKKGPL_TypeDefinitionIndex = 57914u;
#pragma pack(push, 1)
class MJOPBJKKGPL : public ::Il2CppObject {
public:
    ::System::String* PDPFAPMCMMI; // 0x10
    ::System::String* AJHFKOGFFOP; // 0x18
    ::RPG::GameCore::FixPoint HOELGLIGJMC; // 0x20
    ::RPG::GameCore::FixPoint BCCHCNNIEDB; // 0x28
    ::RPG::GameCore::FixPoint EFJAHDEMACL; // 0x30
    ::System::Boolean FEDOIDAMKEI; // 0x38
    ::System::Boolean LEFMBOJIBDM; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOPBJKKGPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOPBJKKGPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJOPBJKKGPL) == 0x40, "MJOPBJKKGPL size mismatch");
static_assert(offsetof(MJOPBJKKGPL, PDPFAPMCMMI) == 0x10, "MJOPBJKKGPL.PDPFAPMCMMI offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, AJHFKOGFFOP) == 0x18, "MJOPBJKKGPL.AJHFKOGFFOP offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, HOELGLIGJMC) == 0x20, "MJOPBJKKGPL.HOELGLIGJMC offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, BCCHCNNIEDB) == 0x28, "MJOPBJKKGPL.BCCHCNNIEDB offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, EFJAHDEMACL) == 0x30, "MJOPBJKKGPL.EFJAHDEMACL offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, FEDOIDAMKEI) == 0x38, "MJOPBJKKGPL.FEDOIDAMKEI offset mismatch");
static_assert(offsetof(MJOPBJKKGPL, LEFMBOJIBDM) == 0x39, "MJOPBJKKGPL.LEFMBOJIBDM offset mismatch");
UNITYSDK_DIAG_POP
