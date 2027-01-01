#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRAVELSHIPNAVIGATETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF96F0)
#define RPG_GAMECORE_TRAVELSHIPNAVIGATETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF96B0)
#define RPG_GAMECORE_TRAVELSHIPNAVIGATETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCF9700)

namespace RPG::GameCore {
namespace offsets {
struct TravelShipNavigateTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21960u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaAnchorName = 0x18u;
    static constexpr ::std::size_t kField_AutoStart = 0x20u;
    static constexpr ::std::size_t kField_StopOnArrive = 0x21u;
    static constexpr ::std::size_t kField_ShowToast = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF96F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF96B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCF9700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelShipNavigateTo_TypeDefinitionIndex = 21960u;
#pragma pack(push, 1)
class TravelShipNavigateTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AreaAnchorName; // 0x18
    ::System::Boolean AutoStart; // 0x20
    ::System::Boolean StopOnArrive; // 0x21
    ::System::Boolean ShowToast; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPNAVIGATETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPNAVIGATETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipNavigateTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelShipNavigateTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPNAVIGATETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipNavigateTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPNAVIGATETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipNavigateTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCF9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelShipNavigateTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPNAVIGATETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipNavigateTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPNAVIGATETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelShipNavigateTo) == 0x28, "TravelShipNavigateTo size mismatch");
static_assert(offsetof(TravelShipNavigateTo, AreaAnchorName) == 0x18, "TravelShipNavigateTo.AreaAnchorName offset mismatch");
static_assert(offsetof(TravelShipNavigateTo, AutoStart) == 0x20, "TravelShipNavigateTo.AutoStart offset mismatch");
static_assert(offsetof(TravelShipNavigateTo, StopOnArrive) == 0x21, "TravelShipNavigateTo.StopOnArrive offset mismatch");
static_assert(offsetof(TravelShipNavigateTo, ShowToast) == 0x22, "TravelShipNavigateTo.ShowToast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
