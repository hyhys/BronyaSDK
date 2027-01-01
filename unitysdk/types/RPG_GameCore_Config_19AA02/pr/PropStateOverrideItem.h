#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_PROPSTATEOVERRIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA49DA0)
#define RPG_GAMECORE_PROPSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA49C20)

namespace RPG::GameCore {
namespace offsets {
struct PropStateOverrideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_InstanceID = 0x14u;
    static constexpr ::std::size_t kField_PropState = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA49DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA49C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropStateOverrideItem_TypeDefinitionIndex = 19848u;
#pragma pack(push, 1)
class PropStateOverrideItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 InstanceID; // 0x14
    ::RPG::GameCore::PropState PropState; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA49DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEOVERRIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEOVERRIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateOverrideItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA49C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateOverrideItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateOverrideItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEOVERRIDEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropStateOverrideItem) == 0x20, "PropStateOverrideItem size mismatch");
static_assert(offsetof(PropStateOverrideItem, GroupID) == 0x10, "PropStateOverrideItem.GroupID offset mismatch");
static_assert(offsetof(PropStateOverrideItem, InstanceID) == 0x14, "PropStateOverrideItem.InstanceID offset mismatch");
static_assert(offsetof(PropStateOverrideItem, PropState) == 0x18, "PropStateOverrideItem.PropState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
