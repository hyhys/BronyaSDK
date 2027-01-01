#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13FE70)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE13FE10)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE13FE80)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE13FE90)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_CONTACTID_OFFSET UNITYSDK_OFFSET(0xE13FEA0)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE13FFA0)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MAINTEXT_OFFSET UNITYSDK_OFFSET(0xE140040)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ITEMIMAGEID_OFFSET UNITYSDK_OFFSET(0xE140100)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_NEXTITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xE1401A0)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_OPTIONEFFECTID_OFFSET UNITYSDK_OFFSET(0xE140240)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISOPTION_OFFSET UNITYSDK_OFFSET(0xE1402E0)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISNEXTOPTION_OFFSET UNITYSDK_OFFSET(0xE140330)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_HASNEXTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE140390)
#define RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE13FF40)

namespace RPG::Client {
namespace offsets {
struct ElfSelectEventMessageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66297u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13FE70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE13FE10u;
    static constexpr ::std::uintptr_t kRva_get_MessageID = 0xE13FE80u;
    static constexpr ::std::uintptr_t kRva_set_MessageID = 0xE13FE90u;
    static constexpr ::std::uintptr_t kRva_get_ContactID = 0xE13FEA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE13FFA0u;
    static constexpr ::std::uintptr_t kRva_get_MainText = 0xE140040u;
    static constexpr ::std::uintptr_t kRva_get_ItemImageID = 0xE140100u;
    static constexpr ::std::uintptr_t kRva_get_NextItemIDList = 0xE1401A0u;
    static constexpr ::std::uintptr_t kRva_get_OptionEffectID = 0xE140240u;
    static constexpr ::std::uintptr_t kRva_get_IsOption = 0xE1402E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNextOption = 0xE140330u;
    static constexpr ::std::uintptr_t kRva_get_HasNextMessage = 0xE140390u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE13FF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSelectEventMessageData_TypeDefinitionIndex = 66297u;
#pragma pack(push, 1)
class ElfSelectEventMessageData : public ::Il2CppObject {
public:
    ::System::UInt32 m_MessageID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfSelectEventMessageData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE13FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfSelectEventMessageData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventMessageData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageID { static constexpr ::std::uintptr_t rva = 0xE13FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageID"; using Fn = Fn_get_MessageID; };
    ::System::UInt32 get_MessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MessageID { static constexpr ::std::uintptr_t rva = 0xE13FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageID"; using Fn = Fn_set_MessageID; };
    ::System::Void set_MessageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_SET_MESSAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_SET_MESSAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContactID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContactID { static constexpr ::std::uintptr_t rva = 0xE13FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContactID"; using Fn = Fn_get_ContactID; };
    ::System::UInt32 get_ContactID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_CONTACTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_CONTACTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RestaurantSelectEventSenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE13FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RestaurantSelectEventSenderType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantSelectEventSenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainText { static constexpr ::std::uintptr_t rva = 0xE140040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainText"; using Fn = Fn_get_MainText; };
    ::RPG::Client::TextID get_MainText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MAINTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_MAINTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemImageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemImageID { static constexpr ::std::uintptr_t rva = 0xE140100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemImageID"; using Fn = Fn_get_ItemImageID; };
    ::System::UInt32 get_ItemImageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ITEMIMAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ITEMIMAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextItemIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextItemIDList { static constexpr ::std::uintptr_t rva = 0xE1401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextItemIDList"; using Fn = Fn_get_NextItemIDList; };
    ::Il2CppArray<::System::UInt32>* get_NextItemIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_NEXTITEMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_NEXTITEMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionEffectID { static constexpr ::std::uintptr_t rva = 0xE140240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionEffectID"; using Fn = Fn_get_OptionEffectID; };
    ::System::UInt32 get_OptionEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_OPTIONEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_OPTIONEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOption { static constexpr ::std::uintptr_t rva = 0xE1402E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOption"; using Fn = Fn_get_IsOption; };
    ::System::Boolean get_IsOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNextOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNextOption { static constexpr ::std::uintptr_t rva = 0xE140330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNextOption"; using Fn = Fn_get_IsNextOption; };
    ::System::Boolean get_IsNextOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISNEXTOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ISNEXTOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNextMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextMessage { static constexpr ::std::uintptr_t rva = 0xE140390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextMessage"; using Fn = Fn_get_HasNextMessage; };
    ::System::Boolean get_HasNextMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_HASNEXTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_HASNEXTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantMessageConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE13FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantMessageConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantMessageConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSelectEventMessageData) == 0x18, "ElfSelectEventMessageData size mismatch");
static_assert(offsetof(ElfSelectEventMessageData, m_MessageID_k_u_BackingField) == 0x10, "ElfSelectEventMessageData.m_MessageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
