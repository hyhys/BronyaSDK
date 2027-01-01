#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F780100)
#define RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F780030)
#define RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F780110)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSwitchMaterialAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F780100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F780030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F780110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSwitchMaterialAction_TypeDefinitionIndex = 19543u;
#pragma pack(push, 1)
class FiveDimSwitchMaterialAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::DynamicFloat* MaterialID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F780100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchMaterialAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F780030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSwitchMaterialAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchMaterialAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchMaterialAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F780110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSwitchMaterialAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSwitchMaterialAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSWITCHMATERIALACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSwitchMaterialAction) == 0x18, "FiveDimSwitchMaterialAction size mismatch");
static_assert(offsetof(FiveDimSwitchMaterialAction, MaterialID) == 0x10, "FiveDimSwitchMaterialAction.MaterialID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
