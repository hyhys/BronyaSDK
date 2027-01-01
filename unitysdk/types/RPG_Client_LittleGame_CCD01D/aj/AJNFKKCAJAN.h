#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFTwoState.h"

#define AJNFKKCAJAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856780)

namespace offsets {
struct AJNFKKCAJAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44076u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHGGJKPHJNO = 0x10u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x11u;
    static constexpr ::std::size_t kField_FMHBDAOIDED = 0x14u;
    static constexpr ::std::size_t kField_KCGNEDIAJCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJNFKKCAJAN_TypeDefinitionIndex = 44076u;
#pragma pack(push, 1)
class AJNFKKCAJAN : public ::Il2CppObject {
public:
    ::System::Boolean LHGGJKPHJNO; // 0x10
    ::System::Boolean CAGCHKJHMPD; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::Client::LittleGame::TRFTwoState FMHBDAOIDED; // 0x14
    ::System::UInt32 KCGNEDIAJCO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNFKKCAJAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNFKKCAJAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJNFKKCAJAN) == 0x20, "AJNFKKCAJAN size mismatch");
static_assert(offsetof(AJNFKKCAJAN, LHGGJKPHJNO) == 0x10, "AJNFKKCAJAN.LHGGJKPHJNO offset mismatch");
static_assert(offsetof(AJNFKKCAJAN, CAGCHKJHMPD) == 0x11, "AJNFKKCAJAN.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(AJNFKKCAJAN, FMHBDAOIDED) == 0x14, "AJNFKKCAJAN.FMHBDAOIDED offset mismatch");
static_assert(offsetof(AJNFKKCAJAN, KCGNEDIAJCO) == 0x18, "AJNFKKCAJAN.KCGNEDIAJCO offset mismatch");
UNITYSDK_DIAG_POP
