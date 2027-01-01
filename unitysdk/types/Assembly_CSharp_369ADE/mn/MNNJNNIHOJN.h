#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNNJNNIHOJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6E770)

namespace offsets {
struct MNNJNNIHOJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75033u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_GKHDCODGAMF = 0x18u;
    static constexpr ::std::size_t kField_PHAJKALJLFP = 0x20u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6E770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNNJNNIHOJN_TypeDefinitionIndex = 75033u;
#pragma pack(push, 1)
class MNNJNNIHOJN : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::RPG::GameCore::GameEntityList* GKHDCODGAMF; // 0x18
    ::System::String* PHAJKALJLFP; // 0x20
    ::System::Boolean CAGCHKJHMPD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNJNNIHOJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNJNNIHOJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNNJNNIHOJN) == 0x30, "MNNJNNIHOJN size mismatch");
static_assert(offsetof(MNNJNNIHOJN, BDACPPLKLGL) == 0x10, "MNNJNNIHOJN.BDACPPLKLGL offset mismatch");
static_assert(offsetof(MNNJNNIHOJN, GKHDCODGAMF) == 0x18, "MNNJNNIHOJN.GKHDCODGAMF offset mismatch");
static_assert(offsetof(MNNJNNIHOJN, PHAJKALJLFP) == 0x20, "MNNJNNIHOJN.PHAJKALJLFP offset mismatch");
static_assert(offsetof(MNNJNNIHOJN, CAGCHKJHMPD) == 0x28, "MNNJNNIHOJN.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
