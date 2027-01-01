#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB9DB0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB8AD0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GETOWNERHEADICON_OFFSET UNITYSDK_OFFSET(0xDBB9DC0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xDBBA0C0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xDBBA0D0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0xDBBA0E0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGETEXT_OFFSET UNITYSDK_OFFSET(0xDBBA1C0)
#define RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBBA060)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHandbookMessageItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65669u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB9DB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB8AD0u;
    static constexpr ::std::uintptr_t kRva_GetOwnerHeadIcon = 0xDBB9DC0u;
    static constexpr ::std::uintptr_t kRva_get_MessageID = 0xDBBA0C0u;
    static constexpr ::std::uintptr_t kRva_set_MessageID = 0xDBBA0D0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerName = 0xDBBA0E0u;
    static constexpr ::std::uintptr_t kRva_get_MessageText = 0xDBBA1C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBBA060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHandbookMessageItem_TypeDefinitionIndex = 65669u;
#pragma pack(push, 1)
class CakeRaceHandbookMessageItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_MessageID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHandbookMessageItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHandbookMessageItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHandbookMessageItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOwnerHeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerHeadIcon { static constexpr ::std::uintptr_t rva = 0xDBB9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerHeadIcon"; using Fn = Fn_GetOwnerHeadIcon; };
    ::System::String* GetOwnerHeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GETOWNERHEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GETOWNERHEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageID { static constexpr ::std::uintptr_t rva = 0xDBBA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageID"; using Fn = Fn_get_MessageID; };
    ::System::UInt32 get_MessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MessageID { static constexpr ::std::uintptr_t rva = 0xDBBA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageID"; using Fn = Fn_set_MessageID; };
    ::System::Void set_MessageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_SET_MESSAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_SET_MESSAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerName { static constexpr ::std::uintptr_t rva = 0xDBBA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerName"; using Fn = Fn_get_OwnerName; };
    ::RPG::Client::TextID get_OwnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_OWNERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_OWNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageText { static constexpr ::std::uintptr_t rva = 0xDBBA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageText"; using Fn = Fn_get_MessageText; };
    ::RPG::Client::TextID get_MessageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_MESSAGETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceAvatarTalkRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBBA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceAvatarTalkRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAvatarTalkRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKMESSAGEITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHandbookMessageItem) == 0x18, "CakeRaceHandbookMessageItem size mismatch");
static_assert(offsetof(CakeRaceHandbookMessageItem, m_MessageID_k_u_BackingField) == 0x10, "CakeRaceHandbookMessageItem.m_MessageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
