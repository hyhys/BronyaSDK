#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSTTaskConfig.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CD830)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D2160)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CD840)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_Main_CakeRaceTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10633u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_FallGridY = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CD830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D2160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CD840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_CakeRaceTransfer_TypeDefinitionIndex = 10633u;
#pragma pack(push, 1)
class ST_Main_CakeRaceTransfer : public ::RPG::Client::LittleGameShare::LittleGameSTTaskConfig {
public:
    ::System::UInt32 Duration; // 0x18
    ::System::UInt32 FallGridY; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACETRANSFER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_CakeRaceTransfer) == 0x20, "ST_Main_CakeRaceTransfer size mismatch");
static_assert(offsetof(ST_Main_CakeRaceTransfer, Duration) == 0x18, "ST_Main_CakeRaceTransfer.Duration offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceTransfer, FallGridY) == 0x1C, "ST_Main_CakeRaceTransfer.FallGridY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
