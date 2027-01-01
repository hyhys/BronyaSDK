#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0350B0)
#define RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_INGREDIENTID_OFFSET UNITYSDK_OFFSET(0xE0350C0)
#define RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_MATCHGROUPID_OFFSET UNITYSDK_OFFSET(0xE035110)
#define RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE035160)
#define RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_CHATTEXT_OFFSET UNITYSDK_OFFSET(0xE0351D0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersAddMatChatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0350B0u;
    static constexpr ::std::uintptr_t kRva_get_IngredientID = 0xE0350C0u;
    static constexpr ::std::uintptr_t kRva_get_MatchGroupID = 0xE035110u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE035160u;
    static constexpr ::std::uintptr_t kRva_get_ChatText = 0xE0351D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersAddMatChatData_TypeDefinitionIndex = 66237u;
#pragma pack(push, 1)
class DrinkMakerCheersAddMatChatData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersEngageRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerCheersEngageRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0350B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DrinkMakerCheersEngageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerCheersEngageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IngredientID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IngredientID { static constexpr ::std::uintptr_t rva = 0xE0350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IngredientID"; using Fn = Fn_get_IngredientID; };
    ::System::UInt32 get_IngredientID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_INGREDIENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_INGREDIENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchGroupID { static constexpr ::std::uintptr_t rva = 0xE035110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchGroupID"; using Fn = Fn_get_MatchGroupID; };
    ::System::UInt32 get_MatchGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_MATCHGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_MATCHGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE035160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChatText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatText { static constexpr ::std::uintptr_t rva = 0xE0351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatText"; using Fn = Fn_get_ChatText; };
    ::RPG::Client::TextID get_ChatText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_CHATTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSADDMATCHATDATA_GET_CHATTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersAddMatChatData) == 0x18, "DrinkMakerCheersAddMatChatData size mismatch");
static_assert(offsetof(DrinkMakerCheersAddMatChatData, m_Row) == 0x10, "DrinkMakerCheersAddMatChatData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
