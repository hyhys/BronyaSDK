#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F770270)
#define RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F770240)
#define RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F770280)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimOverrideSimpleGameLevelTipAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19438u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOverride = 0x10u;
    static constexpr ::std::size_t kField_OverrideTextMapID = 0x18u;
    static constexpr ::std::size_t kField_OverrideDescTextMapID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F770270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F770240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F770280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimOverrideSimpleGameLevelTipAction_TypeDefinitionIndex = 19438u;
#pragma pack(push, 1)
class FiveDimOverrideSimpleGameLevelTipAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean IsOverride; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::TextID OverrideTextMapID; // 0x18
    ::RPG::Client::TextID OverrideDescTextMapID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F770270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F770240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F770280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOverrideSimpleGameLevelTipAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMOVERRIDESIMPLEGAMELEVELTIPACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimOverrideSimpleGameLevelTipAction) == 0x38, "FiveDimOverrideSimpleGameLevelTipAction size mismatch");
static_assert(offsetof(FiveDimOverrideSimpleGameLevelTipAction, IsOverride) == 0x10, "FiveDimOverrideSimpleGameLevelTipAction.IsOverride offset mismatch");
static_assert(offsetof(FiveDimOverrideSimpleGameLevelTipAction, OverrideTextMapID) == 0x18, "FiveDimOverrideSimpleGameLevelTipAction.OverrideTextMapID offset mismatch");
static_assert(offsetof(FiveDimOverrideSimpleGameLevelTipAction, OverrideDescTextMapID) == 0x28, "FiveDimOverrideSimpleGameLevelTipAction.OverrideDescTextMapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
