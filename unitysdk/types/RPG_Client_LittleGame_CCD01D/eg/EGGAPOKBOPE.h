#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFMoveState.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFPlayerAnim.h"

#define EGGAPOKBOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84430)

namespace offsets {
struct EGGAPOKBOPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44073u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAIJJNLJJNM = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_PMMEOJLCPMD = 0x1Cu;
    static constexpr ::std::size_t kField_CNHAONDCHBI = 0x20u;
    static constexpr ::std::size_t kField_NGFAGMJHKJO = 0x24u;
    static constexpr ::std::size_t kField_LICCNAHEIOF = 0x28u;
    static constexpr ::std::size_t kField_EGMELAHBFNE = 0x2Cu;
    static constexpr ::std::size_t kField_LGIPHLCNMMN = 0x30u;
    static constexpr ::std::size_t kField_PEMJNCFJKNA = 0x34u;
    static constexpr ::std::size_t kField_DMFIBBAJPJD = 0x35u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x36u;
    static constexpr ::std::size_t kField_PCCMHHFHKLB = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGGAPOKBOPE_TypeDefinitionIndex = 44073u;
#pragma pack(push, 1)
class EGGAPOKBOPE : public ::Il2CppObject {
public:
    ::ELKFMEKPEMA* MAIJJNLJJNM; // 0x10
    ::RPG::Client::LittleGame::TRFMoveState MEPFOEEGBEA; // 0x18
    ::System::UInt32 PMMEOJLCPMD; // 0x1C
    ::RPG::Client::LittleGame::TRFPlayerAnim CNHAONDCHBI; // 0x20
    ::System::Single NGFAGMJHKJO; // 0x24
    ::RPG::Client::LittleGame::TRFPlayerAnim LICCNAHEIOF; // 0x28
    ::System::Boolean EGMELAHBFNE; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 LGIPHLCNMMN; // 0x30
    ::System::Boolean PEMJNCFJKNA; // 0x34
    ::System::Boolean DMFIBBAJPJD; // 0x35
    ::System::Boolean EKGDOELGLFK; // 0x36
    ::System::Boolean PCCMHHFHKLB; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAPOKBOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAPOKBOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGGAPOKBOPE) == 0x38, "EGGAPOKBOPE size mismatch");
static_assert(offsetof(EGGAPOKBOPE, MAIJJNLJJNM) == 0x10, "EGGAPOKBOPE.MAIJJNLJJNM offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, MEPFOEEGBEA) == 0x18, "EGGAPOKBOPE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, PMMEOJLCPMD) == 0x1C, "EGGAPOKBOPE.PMMEOJLCPMD offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, CNHAONDCHBI) == 0x20, "EGGAPOKBOPE.CNHAONDCHBI offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, NGFAGMJHKJO) == 0x24, "EGGAPOKBOPE.NGFAGMJHKJO offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, LICCNAHEIOF) == 0x28, "EGGAPOKBOPE.LICCNAHEIOF offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, EGMELAHBFNE) == 0x2C, "EGGAPOKBOPE.EGMELAHBFNE offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, LGIPHLCNMMN) == 0x30, "EGGAPOKBOPE.LGIPHLCNMMN offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, PEMJNCFJKNA) == 0x34, "EGGAPOKBOPE.PEMJNCFJKNA offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, DMFIBBAJPJD) == 0x35, "EGGAPOKBOPE.DMFIBBAJPJD offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, EKGDOELGLFK) == 0x36, "EGGAPOKBOPE.EKGDOELGLFK offset mismatch");
static_assert(offsetof(EGGAPOKBOPE, PCCMHHFHKLB) == 0x37, "EGGAPOKBOPE.PCCMHHFHKLB offset mismatch");
UNITYSDK_DIAG_POP
