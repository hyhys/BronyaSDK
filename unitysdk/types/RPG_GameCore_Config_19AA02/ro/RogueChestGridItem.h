#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUECHESTGRIDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA0D50)
#define RPG_GAMECORE_ROGUECHESTGRIDITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA0B60)

namespace RPG::GameCore {
namespace offsets {
struct RogueChestGridItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18698u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosX = 0x10u;
    static constexpr ::std::size_t kField_PosY = 0x14u;
    static constexpr ::std::size_t kField_BlockTypeList = 0x18u;
    static constexpr ::std::size_t kField_ExportToJson = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA0D50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA0B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueChestGridItem_TypeDefinitionIndex = 18698u;
#pragma pack(push, 1)
class RogueChestGridItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PosX; // 0x10
    ::System::UInt32 PosY; // 0x14
    ::Il2CppArray<::RPG::GameCore::RogueDLCBlockType>* BlockTypeList; // 0x18
    ::System::Boolean ExportToJson; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTGRIDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTGRIDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestGridItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueChestGridItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTGRIDITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestGridItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTGRIDITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueChestGridItem) == 0x28, "RogueChestGridItem size mismatch");
static_assert(offsetof(RogueChestGridItem, PosX) == 0x10, "RogueChestGridItem.PosX offset mismatch");
static_assert(offsetof(RogueChestGridItem, PosY) == 0x14, "RogueChestGridItem.PosY offset mismatch");
static_assert(offsetof(RogueChestGridItem, BlockTypeList) == 0x18, "RogueChestGridItem.BlockTypeList offset mismatch");
static_assert(offsetof(RogueChestGridItem, ExportToJson) == 0x20, "RogueChestGridItem.ExportToJson offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
