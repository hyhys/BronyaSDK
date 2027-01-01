#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_CAKERACEREGIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F613500)
#define RPG_GAMECORE_CAKERACEREGIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6134B0)
#define RPG_GAMECORE_CAKERACEREGIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F613510)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceRegionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_CellList = 0x18u;
    static constexpr ::std::size_t kField_Length = 0x20u;
    static constexpr ::std::size_t kField_Width = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F613500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6134B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F613510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceRegionConfig_TypeDefinitionIndex = 19204u;
#pragma pack(push, 1)
class CakeRaceRegionConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRaceRegionCellConfig*>* CellList; // 0x18
    ::System::UInt32 Length; // 0x20
    ::System::UInt32 Width; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F613500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6134B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceRegionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F613510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceRegionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceRegionConfig) == 0x28, "CakeRaceRegionConfig size mismatch");
static_assert(offsetof(CakeRaceRegionConfig, ID) == 0x10, "CakeRaceRegionConfig.ID offset mismatch");
static_assert(offsetof(CakeRaceRegionConfig, CellList) == 0x18, "CakeRaceRegionConfig.CellList offset mismatch");
static_assert(offsetof(CakeRaceRegionConfig, Length) == 0x20, "CakeRaceRegionConfig.Length offset mismatch");
static_assert(offsetof(CakeRaceRegionConfig, Width) == 0x24, "CakeRaceRegionConfig.Width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
