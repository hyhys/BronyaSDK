#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingContentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IMOMNFBEDHG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9AC40)

namespace offsets {
struct IMOMNFBEDHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87506u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKEFIEOGMFE = 0x10u;
    static constexpr ::std::size_t kField_OFLGPHEHLDH = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_ODHDBHBKKJJ = 0x28u;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x2Cu;
    static constexpr ::std::size_t kField_BPDIGKDIJKN = 0x30u;
    static constexpr ::std::size_t kField_ELJBCBOENEI = 0x31u;
    static constexpr ::std::size_t kField_DEHFDFKNAAI = 0x32u;
    static constexpr ::std::size_t kField_IDMJPIPGBOG = 0x33u;
    static constexpr ::std::size_t kField_JOODIHDMDPK = 0x38u;
    static constexpr ::std::size_t kField_KOKDCGOMLEA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMOMNFBEDHG_TypeDefinitionIndex = 87506u;
#pragma pack(push, 1)
class IMOMNFBEDHG : public ::Il2CppObject {
public:
    ::System::String* CKEFIEOGMFE; // 0x10
    ::System::String* OFLGPHEHLDH; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::Int32 ODHDBHBKKJJ; // 0x28
    ::RPG::GameCore::B51RacingContentType LAOACNPDOLD; // 0x2C
    ::System::Boolean BPDIGKDIJKN; // 0x30
    ::System::Boolean ELJBCBOENEI; // 0x31
    ::System::Boolean DEHFDFKNAAI; // 0x32
    ::System::Boolean IDMJPIPGBOG; // 0x33
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID JOODIHDMDPK; // 0x38
    ::RPG::Client::TextID KOKDCGOMLEA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOMNFBEDHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOMNFBEDHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMOMNFBEDHG) == 0x58, "IMOMNFBEDHG size mismatch");
static_assert(offsetof(IMOMNFBEDHG, CKEFIEOGMFE) == 0x10, "IMOMNFBEDHG.CKEFIEOGMFE offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, OFLGPHEHLDH) == 0x18, "IMOMNFBEDHG.OFLGPHEHLDH offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, OLOIFNNLKJP) == 0x20, "IMOMNFBEDHG.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, ODHDBHBKKJJ) == 0x28, "IMOMNFBEDHG.ODHDBHBKKJJ offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, LAOACNPDOLD) == 0x2C, "IMOMNFBEDHG.LAOACNPDOLD offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, BPDIGKDIJKN) == 0x30, "IMOMNFBEDHG.BPDIGKDIJKN offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, ELJBCBOENEI) == 0x31, "IMOMNFBEDHG.ELJBCBOENEI offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, DEHFDFKNAAI) == 0x32, "IMOMNFBEDHG.DEHFDFKNAAI offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, IDMJPIPGBOG) == 0x33, "IMOMNFBEDHG.IDMJPIPGBOG offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, JOODIHDMDPK) == 0x38, "IMOMNFBEDHG.JOODIHDMDPK offset mismatch");
static_assert(offsetof(IMOMNFBEDHG, KOKDCGOMLEA) == 0x48, "IMOMNFBEDHG.KOKDCGOMLEA offset mismatch");
UNITYSDK_DIAG_POP
