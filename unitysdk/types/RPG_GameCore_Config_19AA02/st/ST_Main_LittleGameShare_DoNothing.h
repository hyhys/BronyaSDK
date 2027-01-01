#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSTTaskConfig.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CE160)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D23E0)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CE170)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_Main_LittleGameShare_DoNothing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10629u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DurationMs = 0x18u;
    static constexpr ::std::size_t kField_UseRandom = 0x1Cu;
    static constexpr ::std::size_t kField_MinDurationMs = 0x20u;
    static constexpr ::std::size_t kField_MaxDurationMs = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CE160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D23E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CE170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_LittleGameShare_DoNothing_TypeDefinitionIndex = 10629u;
#pragma pack(push, 1)
class ST_Main_LittleGameShare_DoNothing : public ::RPG::Client::LittleGameShare::LittleGameSTTaskConfig {
public:
    ::System::Int32 DurationMs; // 0x18
    ::System::Boolean UseRandom; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 MinDurationMs; // 0x20
    ::System::UInt32 MaxDurationMs; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_LittleGameShare_DoNothing*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_LITTLEGAMESHARE_DONOTHING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_LittleGameShare_DoNothing) == 0x28, "ST_Main_LittleGameShare_DoNothing size mismatch");
static_assert(offsetof(ST_Main_LittleGameShare_DoNothing, DurationMs) == 0x18, "ST_Main_LittleGameShare_DoNothing.DurationMs offset mismatch");
static_assert(offsetof(ST_Main_LittleGameShare_DoNothing, UseRandom) == 0x1C, "ST_Main_LittleGameShare_DoNothing.UseRandom offset mismatch");
static_assert(offsetof(ST_Main_LittleGameShare_DoNothing, MinDurationMs) == 0x20, "ST_Main_LittleGameShare_DoNothing.MinDurationMs offset mismatch");
static_assert(offsetof(ST_Main_LittleGameShare_DoNothing, MaxDurationMs) == 0x24, "ST_Main_LittleGameShare_DoNothing.MaxDurationMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
