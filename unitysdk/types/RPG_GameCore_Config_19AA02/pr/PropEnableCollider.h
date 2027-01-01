#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropEnableColliderOP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TriggerSelectionType.h"

#define RPG_GAMECORE_PROPENABLECOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3B2A0)
#define RPG_GAMECORE_PROPENABLECOLLIDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3B250)
#define RPG_GAMECORE_PROPENABLECOLLIDER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3B2D0)

namespace RPG::GameCore {
namespace offsets {
struct PropEnableCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21378u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPType = 0x18u;
    static constexpr ::std::size_t kField_Enabled = 0x1Cu;
    static constexpr ::std::size_t kField_SpecifiedRelativePaths = 0x20u;
    static constexpr ::std::size_t kField_TriggerSelect = 0x28u;
    static constexpr ::std::size_t kField_CustomTriggerName = 0x30u;
    static constexpr ::std::size_t kField_TargetType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3B2A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3B250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3B2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropEnableCollider_TypeDefinitionIndex = 21378u;
#pragma pack(push, 1)
class PropEnableCollider : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PropEnableColliderOP OPType; // 0x18
    ::System::Boolean Enabled; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::System::String*>* SpecifiedRelativePaths; // 0x20
    ::RPG::GameCore::TriggerSelectionType TriggerSelect; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* CustomTriggerName; // 0x30
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPENABLECOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPENABLECOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropEnableCollider**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropEnableCollider** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPENABLECOLLIDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropEnableCollider**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPENABLECOLLIDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropEnableCollider*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropEnableCollider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPENABLECOLLIDER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropEnableCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPENABLECOLLIDER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropEnableCollider) == 0x40, "PropEnableCollider size mismatch");
static_assert(offsetof(PropEnableCollider, OPType) == 0x18, "PropEnableCollider.OPType offset mismatch");
static_assert(offsetof(PropEnableCollider, Enabled) == 0x1C, "PropEnableCollider.Enabled offset mismatch");
static_assert(offsetof(PropEnableCollider, SpecifiedRelativePaths) == 0x20, "PropEnableCollider.SpecifiedRelativePaths offset mismatch");
static_assert(offsetof(PropEnableCollider, TriggerSelect) == 0x28, "PropEnableCollider.TriggerSelect offset mismatch");
static_assert(offsetof(PropEnableCollider, CustomTriggerName) == 0x30, "PropEnableCollider.CustomTriggerName offset mismatch");
static_assert(offsetof(PropEnableCollider, TargetType) == 0x38, "PropEnableCollider.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
