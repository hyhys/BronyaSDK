#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD31250)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD31260)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_ISVALIDINGUIDE_OFFSET UNITYSDK_OFFSET(0xDD312D0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSBUFF_OFFSET UNITYSDK_OFFSET(0xDD31450)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSROW_OFFSET UNITYSDK_OFFSET(0xDD31720)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONID_OFFSET UNITYSDK_OFFSET(0xDD31400)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xDD31A00)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_PLAYERSHORTDESC_OFFSET UNITYSDK_OFFSET(0xDD31A50)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEAEONDISPLAYID_OFFSET UNITYSDK_OFFSET(0xDD31AC0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEID_OFFSET UNITYSDK_OFFSET(0xDD31B10)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEEFFECTS_OFFSET UNITYSDK_OFFSET(0xDD31B60)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTTYPE3_OFFSET UNITYSDK_OFFSET(0xDD31F60)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEBUFFTYPEID_OFFSET UNITYSDK_OFFSET(0xDD31FB0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTBUFFGROUP_OFFSET UNITYSDK_OFFSET(0xDD32000)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTENHANCEBUFFGROUP_OFFSET UNITYSDK_OFFSET(0xDD32050)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xDD320A0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_CANSELECTEDONENTRANCE_OFFSET UNITYSDK_OFFSET(0xDD32150)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xDD322E0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTMAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xDD323A0)
#define RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EXTRAEFFECT_OFFSET UNITYSDK_OFFSET(0xDD32440)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAeonDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70045u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AeonRow = 0x10u;
    static constexpr ::std::size_t kField_m_DiceEffects = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD31250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD31260u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsValidInGuide = 0xDD312D0u;
    static constexpr ::std::uintptr_t kRva_GetAeonCrossBuff = 0xDD31450u;
    static constexpr ::std::uintptr_t kRva_GetAeonCrossRow = 0xDD31720u;
    static constexpr ::std::uintptr_t kRva_get_AeonID = 0xDD31400u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xDD31A00u;
    static constexpr ::std::uintptr_t kRva_get_PlayerShortDesc = 0xDD31A50u;
    static constexpr ::std::uintptr_t kRva_get_RogueAeonDisplayID = 0xDD31AC0u;
    static constexpr ::std::uintptr_t kRva_get_DiceID = 0xDD31B10u;
    static constexpr ::std::uintptr_t kRva_get_DiceEffects = 0xDD31B60u;
    static constexpr ::std::uintptr_t kRva_get_EffectType3 = 0xDD31F60u;
    static constexpr ::std::uintptr_t kRva_get_RogueBuffTypeID = 0xDD31FB0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventBuffGroup = 0xDD32000u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventEnhanceBuffGroup = 0xDD32050u;
    static constexpr ::std::uintptr_t kRva_get_AeonDisplayRow = 0xDD320A0u;
    static constexpr ::std::uintptr_t kRva_get_CanSelectedOnEntrance = 0xDD32150u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionDesc = 0xDD322E0u;
    static constexpr ::std::uintptr_t kRva_get_EffectMazeBuffRow = 0xDD323A0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffect = 0xDD32440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAeonDataItem_TypeDefinitionIndex = 70045u;
#pragma pack(push, 1)
class ChessRogueAeonDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueDLCAeonRow* m_AeonRow; // 0x10
    ::Il2CppList<::System::String*>* m_DiceEffects; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAeonRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD31250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueDLCAeonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD31260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsValidInGuide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValidInGuide { static constexpr ::std::uintptr_t rva = 0xDD312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidInGuide"; using Fn = Fn_IsValidInGuide; };
    ::System::Boolean IsValidInGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_ISVALIDINGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_ISVALIDINGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAeonCrossBuff = ::Il2CppList<::RPG::GameCore::RogueBuffRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAeonCrossBuff { static constexpr ::std::uintptr_t rva = 0xDD31450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAeonCrossBuff"; using Fn = Fn_GetAeonCrossBuff; };
    ::Il2CppList<::RPG::GameCore::RogueBuffRow*>* GetAeonCrossBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueBuffRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAeonCrossRow = ::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAeonCrossRow { static constexpr ::std::uintptr_t rva = 0xDD31720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAeonCrossRow"; using Fn = Fn_GetAeonCrossRow; };
    ::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* GetAeonCrossRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GETAEONCROSSROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonID { static constexpr ::std::uintptr_t rva = 0xDD31400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonID"; using Fn = Fn_get_AeonID; };
    ::System::UInt32 get_AeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xDD31A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerShortDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerShortDesc { static constexpr ::std::uintptr_t rva = 0xDD31A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerShortDesc"; using Fn = Fn_get_PlayerShortDesc; };
    ::RPG::Client::TextID get_PlayerShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_PLAYERSHORTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_PLAYERSHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueAeonDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueAeonDisplayID { static constexpr ::std::uintptr_t rva = 0xDD31AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueAeonDisplayID"; using Fn = Fn_get_RogueAeonDisplayID; };
    ::System::UInt32 get_RogueAeonDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEAEONDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEAEONDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceID { static constexpr ::std::uintptr_t rva = 0xDD31B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceID"; using Fn = Fn_get_DiceID; };
    ::System::UInt32 get_DiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceEffects = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceEffects { static constexpr ::std::uintptr_t rva = 0xDD31B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceEffects"; using Fn = Fn_get_DiceEffects; };
    ::Il2CppList<::System::String*>* get_DiceEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_DICEEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType3 = ::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType3 { static constexpr ::std::uintptr_t rva = 0xDD31F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType3"; using Fn = Fn_get_EffectType3; };
    ::RPG::GameCore::ModifierEffectType get_EffectType3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTTYPE3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTTYPE3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueBuffTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueBuffTypeID { static constexpr ::std::uintptr_t rva = 0xDD31FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueBuffTypeID"; using Fn = Fn_get_RogueBuffTypeID; };
    ::System::UInt32 get_RogueBuffTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEBUFFTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_ROGUEBUFFTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventBuffGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventBuffGroup { static constexpr ::std::uintptr_t rva = 0xDD32000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventBuffGroup"; using Fn = Fn_get_BattleEventBuffGroup; };
    ::System::UInt32 get_BattleEventBuffGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTBUFFGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTBUFFGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventEnhanceBuffGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventEnhanceBuffGroup { static constexpr ::std::uintptr_t rva = 0xDD32050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventEnhanceBuffGroup"; using Fn = Fn_get_BattleEventEnhanceBuffGroup; };
    ::System::UInt32 get_BattleEventEnhanceBuffGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTENHANCEBUFFGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_BATTLEEVENTENHANCEBUFFGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AeonDisplayRow = ::RPG::GameCore::RogueAeonDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonDisplayRow { static constexpr ::std::uintptr_t rva = 0xDD320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonDisplayRow"; using Fn = Fn_get_AeonDisplayRow; };
    ::RPG::GameCore::RogueAeonDisplayRow* get_AeonDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_AEONDISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSelectedOnEntrance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSelectedOnEntrance { static constexpr ::std::uintptr_t rva = 0xDD32150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSelectedOnEntrance"; using Fn = Fn_get_CanSelectedOnEntrance; };
    ::System::Boolean get_CanSelectedOnEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_CANSELECTEDONENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_CANSELECTEDONENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionDesc { static constexpr ::std::uintptr_t rva = 0xDD322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditionDesc"; using Fn = Fn_get_UnlockConditionDesc; };
    ::RPG::Client::TextID get_UnlockConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectMazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectMazeBuffRow { static constexpr ::std::uintptr_t rva = 0xDD323A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectMazeBuffRow"; using Fn = Fn_get_EffectMazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_EffectMazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTMAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EFFECTMAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffect = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffect { static constexpr ::std::uintptr_t rva = 0xDD32440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffect"; using Fn = Fn_get_ExtraEffect; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EXTRAEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDATAITEM_GET_EXTRAEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAeonDataItem) == 0x20, "ChessRogueAeonDataItem size mismatch");
static_assert(offsetof(ChessRogueAeonDataItem, m_AeonRow) == 0x10, "ChessRogueAeonDataItem.m_AeonRow offset mismatch");
static_assert(offsetof(ChessRogueAeonDataItem, m_DiceEffects) == 0x18, "ChessRogueAeonDataItem.m_DiceEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
