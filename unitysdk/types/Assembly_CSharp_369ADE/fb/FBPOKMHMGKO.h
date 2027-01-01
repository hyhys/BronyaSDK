#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBPOKMHMGKO_CTOR_OFFSET UNITYSDK_OFFSET(0x170E4080)

namespace offsets {
struct FBPOKMHMGKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74684u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_PHAJKALJLFP = 0x18u;
    static constexpr ::std::size_t kField_GKHDCODGAMF = 0x20u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E4080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBPOKMHMGKO_TypeDefinitionIndex = 74684u;
#pragma pack(push, 1)
class FBPOKMHMGKO : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::System::String* PHAJKALJLFP; // 0x18
    ::RPG::GameCore::GameEntityList* GKHDCODGAMF; // 0x20
    ::System::Boolean CAGCHKJHMPD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPOKMHMGKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPOKMHMGKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBPOKMHMGKO) == 0x30, "FBPOKMHMGKO size mismatch");
static_assert(offsetof(FBPOKMHMGKO, BDACPPLKLGL) == 0x10, "FBPOKMHMGKO.BDACPPLKLGL offset mismatch");
static_assert(offsetof(FBPOKMHMGKO, PHAJKALJLFP) == 0x18, "FBPOKMHMGKO.PHAJKALJLFP offset mismatch");
static_assert(offsetof(FBPOKMHMGKO, GKHDCODGAMF) == 0x20, "FBPOKMHMGKO.GKHDCODGAMF offset mismatch");
static_assert(offsetof(FBPOKMHMGKO, CAGCHKJHMPD) == 0x28, "FBPOKMHMGKO.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
