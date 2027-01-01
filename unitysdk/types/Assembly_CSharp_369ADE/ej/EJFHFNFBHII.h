#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJFHFNFBHII_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED7AC0)

namespace offsets {
struct EJFHFNFBHII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APIKAGGCKHG = 0x10u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x18u;
    static constexpr ::std::size_t kField_JCIEMGBFDFN = 0x20u;
    static constexpr ::std::size_t kField_FLONEHBJDAK = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED7AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJFHFNFBHII_TypeDefinitionIndex = 86703u;
#pragma pack(push, 1)
class EJFHFNFBHII : public ::Il2CppObject {
public:
    ::System::String* APIKAGGCKHG; // 0x10
    ::RPG::Client::Promises::Promise* MGJLINFADJK; // 0x18
    ::System::Boolean JCIEMGBFDFN; // 0x20
    ::System::Boolean FLONEHBJDAK; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFHFNFBHII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFHFNFBHII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJFHFNFBHII) == 0x28, "EJFHFNFBHII size mismatch");
static_assert(offsetof(EJFHFNFBHII, APIKAGGCKHG) == 0x10, "EJFHFNFBHII.APIKAGGCKHG offset mismatch");
static_assert(offsetof(EJFHFNFBHII, MGJLINFADJK) == 0x18, "EJFHFNFBHII.MGJLINFADJK offset mismatch");
static_assert(offsetof(EJFHFNFBHII, JCIEMGBFDFN) == 0x20, "EJFHFNFBHII.JCIEMGBFDFN offset mismatch");
static_assert(offsetof(EJFHFNFBHII, FLONEHBJDAK) == 0x21, "EJFHFNFBHII.FLONEHBJDAK offset mismatch");
UNITYSDK_DIAG_POP
