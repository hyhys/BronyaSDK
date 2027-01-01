#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameType.h"

#define JPFJJLEPGBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DA600)

namespace offsets {
struct JPFJJLEPGBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63063u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x10u;
    static constexpr ::std::size_t kField_OPDHLLIJDCM = 0x18u;
    static constexpr ::std::size_t kField_PDKOBKPIBPN = 0x20u;
    static constexpr ::std::size_t kField_FLFBHNPIDCO = 0x28u;
    static constexpr ::std::size_t kField_FJOOMFDMEMP = 0x30u;
    static constexpr ::std::size_t kField_DLFHABGGHFF = 0x38u;
    static constexpr ::std::size_t kField_EOAGFJNAACO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1DA600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPFJJLEPGBC_TypeDefinitionIndex = 63063u;
#pragma pack(push, 1)
class JPFJJLEPGBC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
    ::RPG::GameCore::LevelLittleGameInfo* OPDHLLIJDCM; // 0x18
    ::RPG::GameCore::LittleGameLevelConfig* PDKOBKPIBPN; // 0x20
    ::CFHHJFCIJLN* FLFBHNPIDCO; // 0x28
    ::RPG::GameCore::GameEntity* FJOOMFDMEMP; // 0x30
    ::RPG::GameCore::LittleGameType DLFHABGGHFF; // 0x38
    ::System::Boolean EOAGFJNAACO; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1DA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFJJLEPGBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFJJLEPGBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPFJJLEPGBC) == 0x40, "JPFJJLEPGBC size mismatch");
static_assert(offsetof(JPFJJLEPGBC, OFHDAHHPNPJ) == 0x10, "JPFJJLEPGBC.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, OPDHLLIJDCM) == 0x18, "JPFJJLEPGBC.OPDHLLIJDCM offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, PDKOBKPIBPN) == 0x20, "JPFJJLEPGBC.PDKOBKPIBPN offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, FLFBHNPIDCO) == 0x28, "JPFJJLEPGBC.FLFBHNPIDCO offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, FJOOMFDMEMP) == 0x30, "JPFJJLEPGBC.FJOOMFDMEMP offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, DLFHABGGHFF) == 0x38, "JPFJJLEPGBC.DLFHABGGHFF offset mismatch");
static_assert(offsetof(JPFJJLEPGBC, EOAGFJNAACO) == 0x3C, "JPFJJLEPGBC.EOAGFJNAACO offset mismatch");
UNITYSDK_DIAG_POP
