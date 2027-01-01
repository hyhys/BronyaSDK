#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_PROPSTATEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA49660)
#define RPG_GAMECORE_PROPSTATEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA49460)
#define RPG_GAMECORE_PROPSTATEITEM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA49670)

namespace RPG::GameCore {
namespace offsets {
struct PropStateItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22193u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropKey = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupPropID = 0x20u;
    static constexpr ::std::size_t kField_TargetState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA49660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA49460u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FA49670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropStateItem_TypeDefinitionIndex = 22193u;
#pragma pack(push, 1)
class PropStateItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicString* PropKey; // 0x10
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupPropID; // 0x20
    ::RPG::GameCore::PropState TargetState; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA49660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA49460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PropStateItem**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FA49670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::PropStateItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEITEM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PropStateItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEITEM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropStateItem) == 0x30, "PropStateItem size mismatch");
static_assert(offsetof(PropStateItem, PropKey) == 0x10, "PropStateItem.PropKey offset mismatch");
static_assert(offsetof(PropStateItem, GroupID) == 0x18, "PropStateItem.GroupID offset mismatch");
static_assert(offsetof(PropStateItem, GroupPropID) == 0x20, "PropStateItem.GroupPropID offset mismatch");
static_assert(offsetof(PropStateItem, TargetState) == 0x28, "PropStateItem.TargetState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
