#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define BKBOLOPBNEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88AFC0)

namespace offsets {
struct BKBOLOPBNEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45519u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILEEBALHOPM = 0x10u;
    static constexpr ::std::size_t kField_PLNFOGFFGCK = 0x18u;
    static constexpr ::std::size_t kField_BJNABCCHDFJ = 0x1Cu;
    static constexpr ::std::size_t kField_MFGPNLOLMAJ = 0x20u;
    static constexpr ::std::size_t kField_AIFJEHFDMPD = 0x28u;
    static constexpr ::std::size_t kField_NOFMIGAKELG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88AFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKBOLOPBNEK_TypeDefinitionIndex = 45519u;
#pragma pack(push, 1)
class BKBOLOPBNEK : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChenLing::ChenLingHPMemoryInfo* ILEEBALHOPM; // 0x10
    ::System::Int32 PLNFOGFFGCK; // 0x18
    ::System::Boolean BJNABCCHDFJ; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::MVector2 MFGPNLOLMAJ; // 0x20
    ::System::Int32 AIFJEHFDMPD; // 0x28
    ::RPG::MVector2 NOFMIGAKELG; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBOLOPBNEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBOLOPBNEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKBOLOPBNEK) == 0x38, "BKBOLOPBNEK size mismatch");
static_assert(offsetof(BKBOLOPBNEK, ILEEBALHOPM) == 0x10, "BKBOLOPBNEK.ILEEBALHOPM offset mismatch");
static_assert(offsetof(BKBOLOPBNEK, PLNFOGFFGCK) == 0x18, "BKBOLOPBNEK.PLNFOGFFGCK offset mismatch");
static_assert(offsetof(BKBOLOPBNEK, BJNABCCHDFJ) == 0x1C, "BKBOLOPBNEK.BJNABCCHDFJ offset mismatch");
static_assert(offsetof(BKBOLOPBNEK, MFGPNLOLMAJ) == 0x20, "BKBOLOPBNEK.MFGPNLOLMAJ offset mismatch");
static_assert(offsetof(BKBOLOPBNEK, AIFJEHFDMPD) == 0x28, "BKBOLOPBNEK.AIFJEHFDMPD offset mismatch");
static_assert(offsetof(BKBOLOPBNEK, NOFMIGAKELG) == 0x2C, "BKBOLOPBNEK.NOFMIGAKELG offset mismatch");
UNITYSDK_DIAG_POP
