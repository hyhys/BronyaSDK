#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDITHERGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB58640)
#define RPG_GAMECORE_SETDITHERGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB58610)
#define RPG_GAMECORE_SETDITHERGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB58650)

namespace RPG::GameCore {
namespace offsets {
struct SetDitherGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23985u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupName = 0x18u;
    static constexpr ::std::size_t kField_ShowList = 0x20u;
    static constexpr ::std::size_t kField_HideList = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_FadeDuration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB58640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB58610u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB58650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDitherGroup_TypeDefinitionIndex = 23985u;
#pragma pack(push, 1)
class SetDitherGroup : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* GroupName; // 0x18
    ::RPG::GameCore::TargetEvaluator* ShowList; // 0x20
    ::RPG::GameCore::TargetEvaluator* HideList; // 0x28
    ::System::Int32 Priority; // 0x30
    ::System::Single FadeDuration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB58640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDITHERGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDITHERGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDitherGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB58610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDitherGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDITHERGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDitherGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDITHERGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDitherGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB58650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDitherGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDITHERGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDitherGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDITHERGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDitherGroup) == 0x38, "SetDitherGroup size mismatch");
static_assert(offsetof(SetDitherGroup, GroupName) == 0x18, "SetDitherGroup.GroupName offset mismatch");
static_assert(offsetof(SetDitherGroup, ShowList) == 0x20, "SetDitherGroup.ShowList offset mismatch");
static_assert(offsetof(SetDitherGroup, HideList) == 0x28, "SetDitherGroup.HideList offset mismatch");
static_assert(offsetof(SetDitherGroup, Priority) == 0x30, "SetDitherGroup.Priority offset mismatch");
static_assert(offsetof(SetDitherGroup, FadeDuration) == 0x34, "SetDitherGroup.FadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
