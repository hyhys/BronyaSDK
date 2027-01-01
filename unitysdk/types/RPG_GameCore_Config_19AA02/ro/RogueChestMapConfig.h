#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUECHESTMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA1090)
#define RPG_GAMECORE_ROGUECHESTMAPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA0D60)

namespace RPG::GameCore {
namespace offsets {
struct RogueChestMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18703u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreStartRoomIDList = 0x10u;
    static constexpr ::std::size_t kField_Width = 0x18u;
    static constexpr ::std::size_t kField_Height = 0x1Cu;
    static constexpr ::std::size_t kField_StartGridItemID = 0x20u;
    static constexpr ::std::size_t kField_EndGridItemID = 0x24u;
    static constexpr ::std::size_t kField_RogueChestGridItemMap = 0x28u;
    static constexpr ::std::size_t kField_RogueChestEventMap = 0x30u;
    static constexpr ::std::size_t kField_RogueBlockCreateGroupList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA1090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA0D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueChestMapConfig_TypeDefinitionIndex = 18703u;
#pragma pack(push, 1)
class RogueChestMapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* PreStartRoomIDList; // 0x10
    ::System::UInt32 Width; // 0x18
    ::System::UInt32 Height; // 0x1C
    ::System::UInt32 StartGridItemID; // 0x20
    ::System::UInt32 EndGridItemID; // 0x24
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RogueChestGridItem*>* RogueChestGridItemMap; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RogueChestModifierEvent*>* RogueChestEventMap; // 0x30
    ::Il2CppArray<::RPG::GameCore::RogueBlockCreateGroup*>* RogueBlockCreateGroupList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestMapConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueChestMapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTMAPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestMapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTMAPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueChestMapConfig) == 0x40, "RogueChestMapConfig size mismatch");
static_assert(offsetof(RogueChestMapConfig, PreStartRoomIDList) == 0x10, "RogueChestMapConfig.PreStartRoomIDList offset mismatch");
static_assert(offsetof(RogueChestMapConfig, Width) == 0x18, "RogueChestMapConfig.Width offset mismatch");
static_assert(offsetof(RogueChestMapConfig, Height) == 0x1C, "RogueChestMapConfig.Height offset mismatch");
static_assert(offsetof(RogueChestMapConfig, StartGridItemID) == 0x20, "RogueChestMapConfig.StartGridItemID offset mismatch");
static_assert(offsetof(RogueChestMapConfig, EndGridItemID) == 0x24, "RogueChestMapConfig.EndGridItemID offset mismatch");
static_assert(offsetof(RogueChestMapConfig, RogueChestGridItemMap) == 0x28, "RogueChestMapConfig.RogueChestGridItemMap offset mismatch");
static_assert(offsetof(RogueChestMapConfig, RogueChestEventMap) == 0x30, "RogueChestMapConfig.RogueChestEventMap offset mismatch");
static_assert(offsetof(RogueChestMapConfig, RogueBlockCreateGroupList) == 0x38, "RogueChestMapConfig.RogueBlockCreateGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
