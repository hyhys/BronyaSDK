#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPDESTRUCTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3A630)
#define RPG_GAMECORE_PROPDESTRUCTITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3A420)
#define RPG_GAMECORE_PROPDESTRUCTITEM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA3A640)

namespace RPG::GameCore {
namespace offsets {
struct PropDestructItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22194u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropKey = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupPropID = 0x20u;
    static constexpr ::std::size_t kField_IsDestructed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3A630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3A420u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FA3A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDestructItem_TypeDefinitionIndex = 22194u;
#pragma pack(push, 1)
class PropDestructItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicString* PropKey; // 0x10
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupPropID; // 0x20
    ::System::Boolean IsDestructed; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDESTRUCTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDESTRUCTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDestructItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropDestructItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDESTRUCTITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDestructItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDESTRUCTITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PropDestructItem**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FA3A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::PropDestructItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDESTRUCTITEM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PropDestructItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDESTRUCTITEM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDestructItem) == 0x30, "PropDestructItem size mismatch");
static_assert(offsetof(PropDestructItem, PropKey) == 0x10, "PropDestructItem.PropKey offset mismatch");
static_assert(offsetof(PropDestructItem, GroupID) == 0x18, "PropDestructItem.GroupID offset mismatch");
static_assert(offsetof(PropDestructItem, GroupPropID) == 0x20, "PropDestructItem.GroupPropID offset mismatch");
static_assert(offsetof(PropDestructItem, IsDestructed) == 0x28, "PropDestructItem.IsDestructed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
