#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIOKAIODPOL.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNTITANBLESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF46AD10)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET UNITYSDK_OFFSET(0xF46ACA0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF46AD20)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_CREATEDISPLAYITEMBYROW_OFFSET UNITYSDK_OFFSET(0xF46ADC0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF46AE40)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GETBLESSESOFALLLEVELOFSAMETYPE_OFFSET UNITYSDK_OFFSET(0xF46AE80)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSID_OFFSET UNITYSDK_OFFSET(0xF46B210)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAMEWITHAVATARNAME_OFFSET UNITYSDK_OFFSET(0xF46B220)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xF46B6E0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCATEGORY_OFFSET UNITYSDK_OFFSET(0xF46B7C0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDICONPATH_OFFSET UNITYSDK_OFFSET(0xF46B870)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDSHADOWPATH_OFFSET UNITYSDK_OFFSET(0xF46B930)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONSMALLPATH_OFFSET UNITYSDK_OFFSET(0xF46B9F0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONMIDPATH_OFFSET UNITYSDK_OFFSET(0xF46BAB0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROGUETITANTYPE_OFFSET UNITYSDK_OFFSET(0xF46B170)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSLEVEL_OFFSET UNITYSDK_OFFSET(0xF46BBD0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF46BC70)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_DAYNIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xF46BD10)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_SPEEDUPRATIO_OFFSET UNITYSDK_OFFSET(0xF46BDB0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_EXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xF46BE50)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BATTLEDISPLAYTITANCATEGORIES_OFFSET UNITYSDK_OFFSET(0xF46BEF0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xF46C110)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xF46C1A0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xF46C2B0)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANROW_OFFSET UNITYSDK_OFFSET(0xF46B520)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF46BB70)
#define RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF46B590)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanBless_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71005u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitanBlessID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF46AD10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF46ACA0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF46AD20u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemByRow = 0xF46ADC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF46AE40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetBlessesOfAllLevelOfSameType = 0xF46AE80u;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessID = 0xF46B210u;
    static constexpr ::std::uintptr_t kRva_get_BuffNameWithAvatarName = 0xF46B220u;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xF46B6E0u;
    static constexpr ::std::uintptr_t kRva_get_TitanCategory = 0xF46B7C0u;
    static constexpr ::std::uintptr_t kRva_get_TitanCardIconPath = 0xF46B870u;
    static constexpr ::std::uintptr_t kRva_get_TitanCardShadowPath = 0xF46B930u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRoundIconSmallPath = 0xF46B9F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRoundIconMidPath = 0xF46BAB0u;
    static constexpr ::std::uintptr_t kRva_get_RogueTitanType = 0xF46B170u;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessLevel = 0xF46BBD0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xF46BC70u;
    static constexpr ::std::uintptr_t kRva_get_DayNightRatio = 0xF46BD10u;
    static constexpr ::std::uintptr_t kRva_get_SpeedUpRatio = 0xF46BDB0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffects = 0xF46BE50u;
    static constexpr ::std::uintptr_t kRva_get_BattleDisplayTitanCategories = 0xF46BEF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xF46C110u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xF46C1A0u;
    static constexpr ::std::uintptr_t kRva_get_BuffSimpleDesc = 0xF46C2B0u;
    static constexpr ::std::uintptr_t kRva_get_u_TitanRow = 0xF46B520u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF46BB70u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffRow = 0xF46B590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanBless_TypeDefinitionIndex = 71005u;
#pragma pack(push, 1)
class RogueTournTitanBless : public ::Il2CppObject {
public:
    ::System::UInt32 m_TitanBlessID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF46AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournTitanBless* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF46ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournTitanBless* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBless* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueTournTitanBless* (*)(::AIOKAIODPOL, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF46AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueTournTitanBless* Create_2(::AIOKAIODPOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBless* (*)(::AIOKAIODPOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItemByRow = ::RPG::Client::RogueTournTitanBless* (*)(::RPG::GameCore::RogueTournTitanBlessRow*, const ::MethodInfo*);
    struct Hook_CreateDisplayItemByRow { static constexpr ::std::uintptr_t rva = 0xF46ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemByRow"; using Fn = Fn_CreateDisplayItemByRow; };
    static ::RPG::Client::RogueTournTitanBless* CreateDisplayItemByRow(::RPG::GameCore::RogueTournTitanBlessRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_CREATEDISPLAYITEMBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBless* (*)(::RPG::GameCore::RogueTournTitanBlessRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_CREATEDISPLAYITEMBYROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF46AE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetBlessesOfAllLevelOfSameType = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlessesOfAllLevelOfSameType { static constexpr ::std::uintptr_t rva = 0xF46AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlessesOfAllLevelOfSameType"; using Fn = Fn_GetBlessesOfAllLevelOfSameType; };
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* GetBlessesOfAllLevelOfSameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GETBLESSESOFALLLEVELOFSAMETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GETBLESSESOFALLLEVELOFSAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanBlessID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessID { static constexpr ::std::uintptr_t rva = 0xF46B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessID"; using Fn = Fn_get_TitanBlessID; };
    ::System::UInt32 get_TitanBlessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffNameWithAvatarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffNameWithAvatarName { static constexpr ::std::uintptr_t rva = 0xF46B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffNameWithAvatarName"; using Fn = Fn_get_BuffNameWithAvatarName; };
    ::System::String* get_BuffNameWithAvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAMEWITHAVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAMEWITHAVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xF46B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanCategory = ::RPG::GameCore::RogueTitanCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanCategory { static constexpr ::std::uintptr_t rva = 0xF46B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanCategory"; using Fn = Fn_get_TitanCategory; };
    ::RPG::GameCore::RogueTitanCategory get_TitanCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTitanCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanCardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanCardIconPath { static constexpr ::std::uintptr_t rva = 0xF46B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanCardIconPath"; using Fn = Fn_get_TitanCardIconPath; };
    ::System::String* get_TitanCardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanCardShadowPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanCardShadowPath { static constexpr ::std::uintptr_t rva = 0xF46B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanCardShadowPath"; using Fn = Fn_get_TitanCardShadowPath; };
    ::System::String* get_TitanCardShadowPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDSHADOWPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANCARDSHADOWPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRoundIconSmallPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRoundIconSmallPath { static constexpr ::std::uintptr_t rva = 0xF46B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRoundIconSmallPath"; using Fn = Fn_get_AvatarRoundIconSmallPath; };
    ::System::String* get_AvatarRoundIconSmallPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONSMALLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONSMALLPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRoundIconMidPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRoundIconMidPath { static constexpr ::std::uintptr_t rva = 0xF46BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRoundIconMidPath"; using Fn = Fn_get_AvatarRoundIconMidPath; };
    ::System::String* get_AvatarRoundIconMidPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONMIDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_AVATARROUNDICONMIDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueTitanType = ::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTitanType { static constexpr ::std::uintptr_t rva = 0xF46B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTitanType"; using Fn = Fn_get_RogueTitanType; };
    ::RPG::GameCore::RogueTitanType get_RogueTitanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROGUETITANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROGUETITANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanBlessLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessLevel { static constexpr ::std::uintptr_t rva = 0xF46BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessLevel"; using Fn = Fn_get_TitanBlessLevel; };
    ::System::UInt32 get_TitanBlessLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANBLESSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xF46BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayNightRatio = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayNightRatio { static constexpr ::std::uintptr_t rva = 0xF46BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayNightRatio"; using Fn = Fn_get_DayNightRatio; };
    ::System::Int32 get_DayNightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_DAYNIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_DAYNIGHTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpeedUpRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedUpRatio { static constexpr ::std::uintptr_t rva = 0xF46BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedUpRatio"; using Fn = Fn_get_SpeedUpRatio; };
    ::System::UInt32 get_SpeedUpRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_SPEEDUPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_SPEEDUPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffects { static constexpr ::std::uintptr_t rva = 0xF46BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffects"; using Fn = Fn_get_ExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_EXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_EXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleDisplayTitanCategories = ::Il2CppArray<::RPG::GameCore::RogueTitanCategory>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleDisplayTitanCategories { static constexpr ::std::uintptr_t rva = 0xF46BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleDisplayTitanCategories"; using Fn = Fn_get_BattleDisplayTitanCategories; };
    ::Il2CppArray<::RPG::GameCore::RogueTitanCategory>* get_BattleDisplayTitanCategories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BATTLEDISPLAYTITANCATEGORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueTitanCategory>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BATTLEDISPLAYTITANCATEGORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xF46C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xF46C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::System::String* get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSimpleDesc { static constexpr ::std::uintptr_t rva = 0xF46C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSimpleDesc"; using Fn = Fn_get_BuffSimpleDesc; };
    ::System::String* get_BuffSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_BUFFSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TitanRow = ::RPG::GameCore::RogueTournTitanTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TitanRow { static constexpr ::std::uintptr_t rva = 0xF46B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TitanRow"; using Fn = Fn_get_u_TitanRow; };
    ::RPG::GameCore::RogueTournTitanTypeRow* get_u_TitanRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournTitanTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_TITANROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournTitanBlessRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF46BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournTitanBlessRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournTitanBlessRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF46B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffRow"; using Fn = Fn_get_u_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_u_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESS_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanBless) == 0x18, "RogueTournTitanBless size mismatch");
static_assert(offsetof(RogueTournTitanBless, m_TitanBlessID_k_u_BackingField) == 0x10, "RogueTournTitanBless.m_TitanBlessID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
