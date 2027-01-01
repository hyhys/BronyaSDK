#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MessageSpecialChangeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MESSAGEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE8160)
#define RPG_CLIENT_MESSAGEITEMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEAE8C90)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xEAE8320)
#define RPG_CLIENT_MESSAGEITEMDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xEAE8330)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEAE8340)
#define RPG_CLIENT_MESSAGEITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEAE8350)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEAE8360)
#define RPG_CLIENT_MESSAGEITEMDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEAE8370)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_CONTENTBLOCK_OFFSET UNITYSDK_OFFSET(0xEAE8380)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ISLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xEAE8390)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0xEAE83D0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_MAINTEXT_OFFSET UNITYSDK_OFFSET(0xEAE83E0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_SENDERCONTACTID_OFFSET UNITYSDK_OFFSET(0xEAE8480)
#define RPG_CLIENT_MESSAGEITEMDATA_SET_SENDERCONTACTID_OFFSET UNITYSDK_OFFSET(0xEAE8490)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_GROUPCONTACTID_OFFSET UNITYSDK_OFFSET(0xEAE84A0)
#define RPG_CLIENT_MESSAGEITEMDATA_SET_GROUPCONTACTID_OFFSET UNITYSDK_OFFSET(0xEAE84B0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xEAE84C0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_CANBESENT_OFFSET UNITYSDK_OFFSET(0xEAE8520)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_CANBEREPLIED_OFFSET UNITYSDK_OFFSET(0xEAE8580)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYPLAYER_OFFSET UNITYSDK_OFFSET(0xEAE8680)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYHERO_OFFSET UNITYSDK_OFFSET(0xEAE86E0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_MUSTFINISH_OFFSET UNITYSDK_OFFSET(0xEAE8750)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xEAE87B0)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_PREVIEW_OFFSET UNITYSDK_OFFSET(0xEAE8800)
#define RPG_CLIENT_MESSAGEITEMDATA_GET_FINISHACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xEAE8C80)

namespace RPG::Client {
namespace offsets {
struct MessageItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69197u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentBlock_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideTextRow = 0x18u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Blocks_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SenderContactID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FinishActionType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GroupContactID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_MessageUnfrozen = 0x63CE0u;
    static constexpr ::std::uint32_t kStatic_MessageLost = 0x63CE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE8160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEAE8C90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xEAE8320u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xEAE8330u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEAE8340u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEAE8350u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEAE8360u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEAE8370u;
    static constexpr ::std::uintptr_t kRva_get_ContentBlock = 0xEAE8380u;
    static constexpr ::std::uintptr_t kRva_get_IsLastMessage = 0xEAE8390u;
    static constexpr int kSlot_get_IsLastMessage = 5;
    static constexpr ::std::uintptr_t kRva_get_Blocks = 0xEAE83D0u;
    static constexpr int kSlot_get_Blocks = 4;
    static constexpr ::std::uintptr_t kRva_get_MainText = 0xEAE83E0u;
    static constexpr ::std::uintptr_t kRva_get_SenderContactID = 0xEAE8480u;
    static constexpr ::std::uintptr_t kRva_set_SenderContactID = 0xEAE8490u;
    static constexpr ::std::uintptr_t kRva_get_GroupContactID = 0xEAE84A0u;
    static constexpr ::std::uintptr_t kRva_set_GroupContactID = 0xEAE84B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xEAE84C0u;
    static constexpr ::std::uintptr_t kRva_get_CanBeSent = 0xEAE8520u;
    static constexpr ::std::uintptr_t kRva_get_CanBeReplied = 0xEAE8580u;
    static constexpr ::std::uintptr_t kRva_get_IsSentByPlayer = 0xEAE8680u;
    static constexpr ::std::uintptr_t kRva_get_IsSentByHero = 0xEAE86E0u;
    static constexpr ::std::uintptr_t kRva_get_MustFinish = 0xEAE8750u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xEAE87B0u;
    static constexpr ::std::uintptr_t kRva_get_Preview = 0xEAE8800u;
    static constexpr ::std::uintptr_t kRva_get_FinishActionType = 0xEAE8C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageItemData_TypeDefinitionIndex = 69197u;
#pragma pack(push, 1)
class MessageItemData : public ::Il2CppObject {
public:
    ::RPG::Client::MessageContentBlock* m_ContentBlock_k_u_BackingField; // 0x10
    ::RPG::GameCore::MessageItemTextOverrideRow* m_OverrideTextRow; // 0x18
    ::RPG::GameCore::MessageItemRow* m_Row_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* m_Blocks_k_u_BackingField; // 0x28
    ::System::UInt32 m_SenderContactID_k_u_BackingField; // 0x30
    ::RPG::GameCore::MessageSpecialChangeType m_FinishActionType_k_u_BackingField; // 0x34
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::UInt32 m_GroupContactID_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MessageItemData** StaticGet_MessageUnfrozen() noexcept {
        return reinterpret_cast<::RPG::Client::MessageItemData**>(::Il2CppClass::GetStaticFieldFromIndex(MessageItemData_TypeDefinitionIndex, 0x63CE0u));
    }
    [[nodiscard]] static ::RPG::Client::MessageItemData** StaticGet_MessageLost() noexcept {
        return reinterpret_cast<::RPG::Client::MessageItemData**>(::Il2CppClass::GetStaticFieldFromIndex(MessageItemData_TypeDefinitionIndex, 0x63CE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEAE8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xEAE8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xEAE8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEAE8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEAE8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MessageItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEAE8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MessageItemRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MessageItemRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEAE8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MessageItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MessageItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentBlock = ::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentBlock { static constexpr ::std::uintptr_t rva = 0xEAE8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentBlock"; using Fn = Fn_get_ContentBlock; };
    ::RPG::Client::MessageContentBlock* get_ContentBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_CONTENTBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_CONTENTBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastMessage { static constexpr ::std::uintptr_t rva = 0xEAE8390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsLastMessage"; using Fn = Fn_get_IsLastMessage; };
    ::System::Boolean get_IsLastMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ISLASTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ISLASTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLastMessage() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Blocks = ::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocks { static constexpr ::std::uintptr_t rva = 0xEAE83D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Blocks"; using Fn = Fn_get_Blocks; };
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* get_Blocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_BLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_BLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* CallVirtual_get_Blocks() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MessageContentBlock*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MainText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainText { static constexpr ::std::uintptr_t rva = 0xEAE83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainText"; using Fn = Fn_get_MainText; };
    ::RPG::Client::TextID get_MainText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_MAINTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_MAINTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SenderContactID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderContactID { static constexpr ::std::uintptr_t rva = 0xEAE8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderContactID"; using Fn = Fn_get_SenderContactID; };
    ::System::UInt32 get_SenderContactID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_SENDERCONTACTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_SENDERCONTACTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SenderContactID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SenderContactID { static constexpr ::std::uintptr_t rva = 0xEAE8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SenderContactID"; using Fn = Fn_set_SenderContactID; };
    ::System::Void set_SenderContactID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_SET_SENDERCONTACTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_SET_SENDERCONTACTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupContactID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupContactID { static constexpr ::std::uintptr_t rva = 0xEAE84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupContactID"; using Fn = Fn_get_GroupContactID; };
    ::System::UInt32 get_GroupContactID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_GROUPCONTACTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_GROUPCONTACTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupContactID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupContactID { static constexpr ::std::uintptr_t rva = 0xEAE84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupContactID"; using Fn = Fn_set_GroupContactID; };
    ::System::Void set_GroupContactID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_SET_GROUPCONTACTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_SET_GROUPCONTACTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xEAE84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeSent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeSent { static constexpr ::std::uintptr_t rva = 0xEAE8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeSent"; using Fn = Fn_get_CanBeSent; };
    ::System::Boolean get_CanBeSent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_CANBESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_CANBESENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeReplied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeReplied { static constexpr ::std::uintptr_t rva = 0xEAE8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeReplied"; using Fn = Fn_get_CanBeReplied; };
    ::System::Boolean get_CanBeReplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_CANBEREPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_CANBEREPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSentByPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSentByPlayer { static constexpr ::std::uintptr_t rva = 0xEAE8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSentByPlayer"; using Fn = Fn_get_IsSentByPlayer; };
    ::System::Boolean get_IsSentByPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSentByHero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSentByHero { static constexpr ::std::uintptr_t rva = 0xEAE86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSentByHero"; using Fn = Fn_get_IsSentByHero; };
    ::System::Boolean get_IsSentByHero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYHERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_ISSENTBYHERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MustFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MustFinish { static constexpr ::std::uintptr_t rva = 0xEAE8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MustFinish"; using Fn = Fn_get_MustFinish; };
    ::System::Boolean get_MustFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_MUSTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_MUSTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xEAE87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::UInt32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Preview = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Preview { static constexpr ::std::uintptr_t rva = 0xEAE8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Preview"; using Fn = Fn_get_Preview; };
    ::System::String* get_Preview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_PREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_PREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishActionType = ::RPG::GameCore::MessageSpecialChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishActionType { static constexpr ::std::uintptr_t rva = 0xEAE8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishActionType"; using Fn = Fn_get_FinishActionType; };
    ::RPG::GameCore::MessageSpecialChangeType get_FinishActionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEITEMDATA_GET_FINISHACTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageSpecialChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEITEMDATA_GET_FINISHACTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageItemData) == 0x48, "MessageItemData size mismatch");
static_assert(offsetof(MessageItemData, m_ContentBlock_k_u_BackingField) == 0x10, "MessageItemData.m_ContentBlock_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_OverrideTextRow) == 0x18, "MessageItemData.m_OverrideTextRow offset mismatch");
static_assert(offsetof(MessageItemData, m_Row_k_u_BackingField) == 0x20, "MessageItemData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_Blocks_k_u_BackingField) == 0x28, "MessageItemData.m_Blocks_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_SenderContactID_k_u_BackingField) == 0x30, "MessageItemData.m_SenderContactID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_FinishActionType_k_u_BackingField) == 0x34, "MessageItemData.m_FinishActionType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_ID_k_u_BackingField) == 0x38, "MessageItemData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_GroupContactID_k_u_BackingField) == 0x3C, "MessageItemData.m_GroupContactID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageItemData, m_IsFinished_k_u_BackingField) == 0x40, "MessageItemData.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
