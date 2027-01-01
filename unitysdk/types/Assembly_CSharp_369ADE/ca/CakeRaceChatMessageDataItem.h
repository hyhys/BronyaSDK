#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA90B0)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA8090)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDBA90C0)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xDBA9110)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ISPLAYERUSE_OFFSET UNITYSDK_OFFSET(0xDBA8970)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBA80E0)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_CATID_OFFSET UNITYSDK_OFFSET(0xDBA88D0)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xDBA9180)
#define RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBA9120)

namespace RPG::Client {
namespace offsets {
struct CakeRaceChatMessageDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65658u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA90B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA8090u;
    static constexpr ::std::uintptr_t kRva_IsSpecial = 0xDBA90C0u;
    static constexpr ::std::uintptr_t kRva_get_MessageID = 0xDBA9110u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerUse = 0xDBA8970u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDBA80E0u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xDBA88D0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xDBA9180u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBA9120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceChatMessageDataItem_TypeDefinitionIndex = 65658u;
#pragma pack(push, 1)
class CakeRaceChatMessageDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_MessageID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceChatMessageDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceChatMessageDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatMessageDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDBA90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecial"; using Fn = Fn_IsSpecial; };
    ::System::Boolean IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageID { static constexpr ::std::uintptr_t rva = 0xDBA9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageID"; using Fn = Fn_get_MessageID; };
    ::System::UInt32 get_MessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_MESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_MESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerUse { static constexpr ::std::uintptr_t rva = 0xDBA8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerUse"; using Fn = Fn_get_IsPlayerUse; };
    ::System::Boolean get_IsPlayerUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ISPLAYERUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ISPLAYERUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::CakeRaceMessageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDBA80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::CakeRaceMessageType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceMessageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xDBA88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xDBA9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceMessageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBA9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceMessageRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceMessageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATMESSAGEDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceChatMessageDataItem) == 0x18, "CakeRaceChatMessageDataItem size mismatch");
static_assert(offsetof(CakeRaceChatMessageDataItem, m_MessageID_k_u_BackingField) == 0x10, "CakeRaceChatMessageDataItem.m_MessageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
