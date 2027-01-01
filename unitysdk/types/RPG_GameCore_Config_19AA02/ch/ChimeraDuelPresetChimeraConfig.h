#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F666670)
#define RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F666400)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelPresetChimeraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16554u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x10u;
    static constexpr ::std::size_t kField_ChimeraGainExp = 0x14u;
    static constexpr ::std::size_t kField_ChimeraDeltaHp = 0x18u;
    static constexpr ::std::size_t kField_ChimeraDeltaAtk = 0x1Cu;
    static constexpr ::std::size_t kField_Equipments = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F666670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F666400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPresetChimeraConfig_TypeDefinitionIndex = 16554u;
#pragma pack(push, 1)
class ChimeraDuelPresetChimeraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ChimeraID; // 0x10
    ::System::Int32 ChimeraGainExp; // 0x14
    ::System::Int32 ChimeraDeltaHp; // 0x18
    ::System::Int32 ChimeraDeltaAtk; // 0x1C
    ::Il2CppArray<::System::UInt32>* Equipments; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F666670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPresetChimeraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F666400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelPresetChimeraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPresetChimeraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPRESETCHIMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPresetChimeraConfig) == 0x28, "ChimeraDuelPresetChimeraConfig size mismatch");
static_assert(offsetof(ChimeraDuelPresetChimeraConfig, ChimeraID) == 0x10, "ChimeraDuelPresetChimeraConfig.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelPresetChimeraConfig, ChimeraGainExp) == 0x14, "ChimeraDuelPresetChimeraConfig.ChimeraGainExp offset mismatch");
static_assert(offsetof(ChimeraDuelPresetChimeraConfig, ChimeraDeltaHp) == 0x18, "ChimeraDuelPresetChimeraConfig.ChimeraDeltaHp offset mismatch");
static_assert(offsetof(ChimeraDuelPresetChimeraConfig, ChimeraDeltaAtk) == 0x1C, "ChimeraDuelPresetChimeraConfig.ChimeraDeltaAtk offset mismatch");
static_assert(offsetof(ChimeraDuelPresetChimeraConfig, Equipments) == 0x20, "ChimeraDuelPresetChimeraConfig.Equipments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
