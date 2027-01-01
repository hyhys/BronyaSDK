#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TalkHistoryType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TALKHISTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF63FDE0)
#define RPG_CLIENT_TALKHISTORYDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6406E0)
#define RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET UNITYSDK_OFFSET(0xF63FC20)
#define RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET_2 UNITYSDK_OFFSET(0xF63FE20)
#define RPG_CLIENT_TALKHISTORYDATA_CREATEOPTION_OFFSET UNITYSDK_OFFSET(0xF63FEA0)
#define RPG_CLIENT_TALKHISTORYDATA_CREATEASIDE_OFFSET UNITYSDK_OFFSET(0xF63FF90)
#define RPG_CLIENT_TALKHISTORYDATA_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xF6400F0)
#define RPG_CLIENT_TALKHISTORYDATA_CREATEREAD_OFFSET UNITYSDK_OFFSET(0xF640350)
#define RPG_CLIENT_TALKHISTORYDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF640530)
#define RPG_CLIENT_TALKHISTORYDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF640540)
#define RPG_CLIENT_TALKHISTORYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF640550)
#define RPG_CLIENT_TALKHISTORYDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF640560)
#define RPG_CLIENT_TALKHISTORYDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xF640570)
#define RPG_CLIENT_TALKHISTORYDATA_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xF640580)
#define RPG_CLIENT_TALKHISTORYDATA_GET_EXTRAID_OFFSET UNITYSDK_OFFSET(0xF640590)
#define RPG_CLIENT_TALKHISTORYDATA_SET_EXTRAID_OFFSET UNITYSDK_OFFSET(0xF6405A0)
#define RPG_CLIENT_TALKHISTORYDATA_GET_VOICEID_OFFSET UNITYSDK_OFFSET(0xF6405B0)
#define RPG_CLIENT_TALKHISTORYDATA_SET_VOICEID_OFFSET UNITYSDK_OFFSET(0xF6405C0)
#define RPG_CLIENT_TALKHISTORYDATA_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xF6405D0)
#define RPG_CLIENT_TALKHISTORYDATA_GET_HASVOICE_OFFSET UNITYSDK_OFFSET(0xF640640)
#define RPG_CLIENT_TALKHISTORYDATA_GET_HASEXTRA_OFFSET UNITYSDK_OFFSET(0xF640690)

namespace RPG::Client {
namespace offsets {
struct TalkHistoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71179u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_VoiceID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ExtraID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x18BB0u;
    static constexpr ::std::uint32_t kStatic_m_PlayerName = 0x6490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63FDE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6406E0u;
    static constexpr ::std::uintptr_t kRva_CreateSimple = 0xF63FC20u;
    static constexpr ::std::uintptr_t kRva_CreateSimple_2 = 0xF63FE20u;
    static constexpr ::std::uintptr_t kRva_CreateOption = 0xF63FEA0u;
    static constexpr ::std::uintptr_t kRva_CreateAside = 0xF63FF90u;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0xF6400F0u;
    static constexpr ::std::uintptr_t kRva_CreateRead = 0xF640350u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF640530u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xF640540u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF640550u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF640560u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xF640570u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xF640580u;
    static constexpr ::std::uintptr_t kRva_get_ExtraID = 0xF640590u;
    static constexpr ::std::uintptr_t kRva_set_ExtraID = 0xF6405A0u;
    static constexpr ::std::uintptr_t kRva_get_VoiceID = 0xF6405B0u;
    static constexpr ::std::uintptr_t kRva_set_VoiceID = 0xF6405C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xF6405D0u;
    static constexpr ::std::uintptr_t kRva_get_HasVoice = 0xF640640u;
    static constexpr ::std::uintptr_t kRva_get_HasExtra = 0xF640690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkHistoryData_TypeDefinitionIndex = 71179u;
#pragma pack(push, 1)
class TalkHistoryData : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x10
    ::RPG::Client::TalkHistoryType m_Type_k_u_BackingField; // 0x20
    ::System::UInt32 m_VoiceID_k_u_BackingField; // 0x24
    ::System::UInt32 m_ExtraID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TalkHistoryData** StaticGet_Empty() noexcept {
        return reinterpret_cast<::RPG::Client::TalkHistoryData**>(::Il2CppClass::GetStaticFieldFromIndex(TalkHistoryData_TypeDefinitionIndex, 0x18BB0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_PlayerName() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(TalkHistoryData_TypeDefinitionIndex, 0x6490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6406E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateSimple = ::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateSimple { static constexpr ::std::uintptr_t rva = 0xF63FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSimple"; using Fn = Fn_CreateSimple; };
    static ::RPG::Client::TalkHistoryData* CreateSimple(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSimple_2 = ::RPG::Client::TalkHistoryData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateSimple_2 { static constexpr ::std::uintptr_t rva = 0xF63FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSimple"; using Fn = Fn_CreateSimple_2; };
    static ::RPG::Client::TalkHistoryData* CreateSimple_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATESIMPLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateOption = ::RPG::Client::TalkHistoryData* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_CreateOption { static constexpr ::std::uintptr_t rva = 0xF63FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOption"; using Fn = Fn_CreateOption; };
    static ::RPG::Client::TalkHistoryData* CreateOption(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATEOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATEOPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAside = ::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAside { static constexpr ::std::uintptr_t rva = 0xF63FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAside"; using Fn = Fn_CreateAside; };
    static ::RPG::Client::TalkHistoryData* CreateAside(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATEASIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATEASIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateItem = ::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0xF6400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    static ::RPG::Client::TalkHistoryData* CreateItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATEITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRead = ::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRead { static constexpr ::std::uintptr_t rva = 0xF640350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRead"; using Fn = Fn_CreateRead; };
    static ::RPG::Client::TalkHistoryData* CreateRead(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_CREATEREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_CREATEREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::TalkHistoryType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF640530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::TalkHistoryType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::TalkHistoryType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xF640540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::TalkHistoryType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TalkHistoryType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF640550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF640560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xF640570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xF640580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraID { static constexpr ::std::uintptr_t rva = 0xF640590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraID"; using Fn = Fn_get_ExtraID; };
    ::System::UInt32 get_ExtraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_EXTRAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_EXTRAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraID { static constexpr ::std::uintptr_t rva = 0xF6405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraID"; using Fn = Fn_set_ExtraID; };
    ::System::Void set_ExtraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_SET_EXTRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_SET_EXTRAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VoiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoiceID { static constexpr ::std::uintptr_t rva = 0xF6405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoiceID"; using Fn = Fn_get_VoiceID; };
    ::System::UInt32 get_VoiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_VOICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_VOICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VoiceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VoiceID { static constexpr ::std::uintptr_t rva = 0xF6405C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VoiceID"; using Fn = Fn_set_VoiceID; };
    ::System::Void set_VoiceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_SET_VOICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_SET_VOICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xF6405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasVoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasVoice { static constexpr ::std::uintptr_t rva = 0xF640640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasVoice"; using Fn = Fn_get_HasVoice; };
    ::System::Boolean get_HasVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_HASVOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_HASVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasExtra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasExtra { static constexpr ::std::uintptr_t rva = 0xF640690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasExtra"; using Fn = Fn_get_HasExtra; };
    ::System::Boolean get_HasExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKHISTORYDATA_GET_HASEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKHISTORYDATA_GET_HASEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkHistoryData) == 0x40, "TalkHistoryData size mismatch");
static_assert(offsetof(TalkHistoryData, m_Name_k_u_BackingField) == 0x10, "TalkHistoryData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkHistoryData, m_Type_k_u_BackingField) == 0x20, "TalkHistoryData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkHistoryData, m_VoiceID_k_u_BackingField) == 0x24, "TalkHistoryData.m_VoiceID_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkHistoryData, m_ExtraID_k_u_BackingField) == 0x28, "TalkHistoryData.m_ExtraID_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkHistoryData, m_Content_k_u_BackingField) == 0x30, "TalkHistoryData.m_Content_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
