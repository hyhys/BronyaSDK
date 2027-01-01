#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IDDAAPNDMJC_CTOR_OFFSET UNITYSDK_OFFSET(0x179A8CF0)

namespace offsets {
struct IDDAAPNDMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60115u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJAOAPJCHBG = 0x10u;
    static constexpr ::std::size_t kField_FOAMMBABENE = 0x18u;
    static constexpr ::std::size_t kField_EGOEDONEFFI = 0x20u;
    static constexpr ::std::size_t kField_HJGGJJLHJGK = 0x28u;
    static constexpr ::std::size_t kField_AMMJNEJLMOM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A8CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDDAAPNDMJC_TypeDefinitionIndex = 60115u;
#pragma pack(push, 1)
class IDDAAPNDMJC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint DJAOAPJCHBG; // 0x10
    ::RPG::GameCore::FixPoint FOAMMBABENE; // 0x18
    ::RPG::GameCore::FixPoint EGOEDONEFFI; // 0x20
    ::RPG::GameCore::FixPoint HJGGJJLHJGK; // 0x28
    ::RPG::GameCore::FixPoint AMMJNEJLMOM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDAAPNDMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDAAPNDMJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDDAAPNDMJC) == 0x38, "IDDAAPNDMJC size mismatch");
static_assert(offsetof(IDDAAPNDMJC, DJAOAPJCHBG) == 0x10, "IDDAAPNDMJC.DJAOAPJCHBG offset mismatch");
static_assert(offsetof(IDDAAPNDMJC, FOAMMBABENE) == 0x18, "IDDAAPNDMJC.FOAMMBABENE offset mismatch");
static_assert(offsetof(IDDAAPNDMJC, EGOEDONEFFI) == 0x20, "IDDAAPNDMJC.EGOEDONEFFI offset mismatch");
static_assert(offsetof(IDDAAPNDMJC, HJGGJJLHJGK) == 0x28, "IDDAAPNDMJC.HJGGJJLHJGK offset mismatch");
static_assert(offsetof(IDDAAPNDMJC, AMMJNEJLMOM) == 0x30, "IDDAAPNDMJC.AMMJNEJLMOM offset mismatch");
UNITYSDK_DIAG_POP
