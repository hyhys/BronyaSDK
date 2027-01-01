#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD93170)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDD92EB0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDD93050)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDD930E0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACEID_OFFSET UNITYSDK_OFFSET(0xDD93180)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEICON_OFFSET UNITYSDK_OFFSET(0xDD931E0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_ICONNEEDSETCOLOR_OFFSET UNITYSDK_OFFSET(0xDD93250)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACENAME_OFFSET UNITYSDK_OFFSET(0xDD932A0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEDESC_OFFSET UNITYSDK_OFFSET(0xDD93320)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xDD933A0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDD93410)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_EXTRAEFFECT_OFFSET UNITYSDK_OFFSET(0xDD93470)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACETAGS_OFFSET UNITYSDK_OFFSET(0xDD934E0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SORT_OFFSET UNITYSDK_OFFSET(0xDD93540)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEACTIVESTAGE_OFFSET UNITYSDK_OFFSET(0xDD935A0)
#define RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDD93600)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDiceSurfaceDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70095u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AeonRow = 0x10u;
    static constexpr ::std::size_t kField_m_NousRow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD93170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD92EB0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDD93050u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDD930E0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceID = 0xDD93180u;
    static constexpr ::std::uintptr_t kRva_get_DiceSurfaceIcon = 0xDD931E0u;
    static constexpr ::std::uintptr_t kRva_get_IconNeedSetColor = 0xDD93250u;
    static constexpr ::std::uintptr_t kRva_get_DiceSurfaceName = 0xDD932A0u;
    static constexpr ::std::uintptr_t kRva_get_DiceSurfaceDesc = 0xDD93320u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xDD933A0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDD93410u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffect = 0xDD93470u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceTags = 0xDD934E0u;
    static constexpr ::std::uintptr_t kRva_get_Sort = 0xDD93540u;
    static constexpr ::std::uintptr_t kRva_get_DiceActiveStage = 0xDD935A0u;
    static constexpr ::std::uintptr_t kRva_get_DiceEffectType = 0xDD93600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDiceSurfaceDisplayData_TypeDefinitionIndex = 70095u;
#pragma pack(push, 1)
class ChessRogueDiceSurfaceDisplayData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueDLCAeonDiceSurfaceRow* m_AeonRow; // 0x10
    ::RPG::GameCore::RogueNousDiceSurfaceRow* m_NousRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD93170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::HJCOLMNPKBK, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD92EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChessRogueDiceSurfaceDisplayData* Create(::HJCOLMNPKBK a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::HJCOLMNPKBK, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDD93050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChessRogueDiceSurfaceDisplayData* Create_2(::RPG::GameCore::RogueDLCAeonDiceSurfaceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::RPG::GameCore::RogueNousDiceSurfaceRow*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDD930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ChessRogueDiceSurfaceDisplayData* Create_3(::RPG::GameCore::RogueNousDiceSurfaceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(::RPG::GameCore::RogueNousDiceSurfaceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceID { static constexpr ::std::uintptr_t rva = 0xDD93180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceID"; using Fn = Fn_get_SurfaceID; };
    ::System::UInt32 get_SurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSurfaceIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSurfaceIcon { static constexpr ::std::uintptr_t rva = 0xDD931E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSurfaceIcon"; using Fn = Fn_get_DiceSurfaceIcon; };
    ::System::String* get_DiceSurfaceIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconNeedSetColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconNeedSetColor { static constexpr ::std::uintptr_t rva = 0xDD93250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconNeedSetColor"; using Fn = Fn_get_IconNeedSetColor; };
    ::System::Boolean get_IconNeedSetColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_ICONNEEDSETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_ICONNEEDSETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSurfaceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSurfaceName { static constexpr ::std::uintptr_t rva = 0xDD932A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSurfaceName"; using Fn = Fn_get_DiceSurfaceName; };
    ::RPG::Client::TextID get_DiceSurfaceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSurfaceDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSurfaceDesc { static constexpr ::std::uintptr_t rva = 0xDD93320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSurfaceDesc"; using Fn = Fn_get_DiceSurfaceDesc; };
    ::RPG::Client::TextID get_DiceSurfaceDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICESURFACEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xDD933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDD93410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffect = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffect { static constexpr ::std::uintptr_t rva = 0xDD93470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffect"; using Fn = Fn_get_ExtraEffect; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_EXTRAEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_EXTRAEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceTags = ::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceTags { static constexpr ::std::uintptr_t rva = 0xDD934E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceTags"; using Fn = Fn_get_SurfaceTags; };
    ::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* get_SurfaceTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACETAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SURFACETAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sort { static constexpr ::std::uintptr_t rva = 0xDD93540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sort"; using Fn = Fn_get_Sort; };
    ::System::UInt32 get_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_SORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceActiveStage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceActiveStage { static constexpr ::std::uintptr_t rva = 0xDD935A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceActiveStage"; using Fn = Fn_get_DiceActiveStage; };
    ::System::UInt32 get_DiceActiveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEACTIVESTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEACTIVESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceEffectType = ::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceEffectType { static constexpr ::std::uintptr_t rva = 0xDD93600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceEffectType"; using Fn = Fn_get_DiceEffectType; };
    ::RPG::GameCore::ModifierEffectType get_DiceEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICESURFACEDISPLAYDATA_GET_DICEEFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDiceSurfaceDisplayData) == 0x20, "ChessRogueDiceSurfaceDisplayData size mismatch");
static_assert(offsetof(ChessRogueDiceSurfaceDisplayData, m_AeonRow) == 0x10, "ChessRogueDiceSurfaceDisplayData.m_AeonRow offset mismatch");
static_assert(offsetof(ChessRogueDiceSurfaceDisplayData, m_NousRow) == 0x18, "ChessRogueDiceSurfaceDisplayData.m_NousRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
