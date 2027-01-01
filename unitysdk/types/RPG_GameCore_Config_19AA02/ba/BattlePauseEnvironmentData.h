#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F522D80)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F522B10)

namespace RPG::GameCore {
namespace offsets {
struct BattlePauseEnvironmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23871u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::size_t kField_Params = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F522D80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F522B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePauseEnvironmentData_TypeDefinitionIndex = 23871u;
#pragma pack(push, 1)
class BattlePauseEnvironmentData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::Client::TextID Desc; // 0x28
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* Params; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F522D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePauseEnvironmentData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F522B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePauseEnvironmentData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePauseEnvironmentData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePauseEnvironmentData) == 0x40, "BattlePauseEnvironmentData size mismatch");
static_assert(offsetof(BattlePauseEnvironmentData, IconPath) == 0x10, "BattlePauseEnvironmentData.IconPath offset mismatch");
static_assert(offsetof(BattlePauseEnvironmentData, Title) == 0x18, "BattlePauseEnvironmentData.Title offset mismatch");
static_assert(offsetof(BattlePauseEnvironmentData, Desc) == 0x28, "BattlePauseEnvironmentData.Desc offset mismatch");
static_assert(offsetof(BattlePauseEnvironmentData, Params) == 0x38, "BattlePauseEnvironmentData.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
