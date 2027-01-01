#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ru/RubikRotDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SELECTRUBIKGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB46000)
#define RPG_GAMECORE_SELECTRUBIKGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB45FD0)
#define RPG_GAMECORE_SELECTRUBIKGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB46010)

namespace RPG::GameCore {
namespace offsets {
struct SelectRubikGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23196u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SelectFace = 0x20u;
    static constexpr ::std::size_t kField_ParamSelectFace = 0x28u;
    static constexpr ::std::size_t kField_SelectAll = 0x30u;
    static constexpr ::std::size_t kField_CubeName = 0x38u;
    static constexpr ::std::size_t kField_IsSelect = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB46000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB45FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB46010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectRubikGroup_TypeDefinitionIndex = 23196u;
#pragma pack(push, 1)
class SelectRubikGroup : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::RubikRotDirection SelectFace; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* ParamSelectFace; // 0x28
    ::System::Boolean SelectAll; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* CubeName; // 0x38
    ::System::Boolean IsSelect; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB46000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTRUBIKGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTRUBIKGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectRubikGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB45FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SelectRubikGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTRUBIKGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectRubikGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTRUBIKGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectRubikGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB46010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SelectRubikGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTRUBIKGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectRubikGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTRUBIKGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectRubikGroup) == 0x48, "SelectRubikGroup size mismatch");
static_assert(offsetof(SelectRubikGroup, TargetType) == 0x18, "SelectRubikGroup.TargetType offset mismatch");
static_assert(offsetof(SelectRubikGroup, SelectFace) == 0x20, "SelectRubikGroup.SelectFace offset mismatch");
static_assert(offsetof(SelectRubikGroup, ParamSelectFace) == 0x28, "SelectRubikGroup.ParamSelectFace offset mismatch");
static_assert(offsetof(SelectRubikGroup, SelectAll) == 0x30, "SelectRubikGroup.SelectAll offset mismatch");
static_assert(offsetof(SelectRubikGroup, CubeName) == 0x38, "SelectRubikGroup.CubeName offset mismatch");
static_assert(offsetof(SelectRubikGroup, IsSelect) == 0x40, "SelectRubikGroup.IsSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
