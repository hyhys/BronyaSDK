#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ec/ECurveObjectLogicState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9561D0)
#define RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9561A0)
#define RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9561E0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyCurvePropGroupObjectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_ObjectUniqueName = 0x20u;
    static constexpr ::std::size_t kField_ModifyState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9561D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9561A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9561E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyCurvePropGroupObjectState_TypeDefinitionIndex = 23309u;
#pragma pack(push, 1)
class ModifyCurvePropGroupObjectState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* UniqueName; // 0x18
    ::System::String* ObjectUniqueName; // 0x20
    ::RPG::GameCore::ECurveObjectLogicState ModifyState; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9561D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurvePropGroupObjectState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9561A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCurvePropGroupObjectState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurvePropGroupObjectState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurvePropGroupObjectState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9561E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCurvePropGroupObjectState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurvePropGroupObjectState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURVEPROPGROUPOBJECTSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyCurvePropGroupObjectState) == 0x30, "ModifyCurvePropGroupObjectState size mismatch");
static_assert(offsetof(ModifyCurvePropGroupObjectState, UniqueName) == 0x18, "ModifyCurvePropGroupObjectState.UniqueName offset mismatch");
static_assert(offsetof(ModifyCurvePropGroupObjectState, ObjectUniqueName) == 0x20, "ModifyCurvePropGroupObjectState.ObjectUniqueName offset mismatch");
static_assert(offsetof(ModifyCurvePropGroupObjectState, ModifyState) == 0x28, "ModifyCurvePropGroupObjectState.ModifyState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
