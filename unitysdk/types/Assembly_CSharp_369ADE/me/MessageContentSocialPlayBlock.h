#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE4210)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE41C0)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE4290)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE44F0)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_SOCIALPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEAE4530)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_SET_SOCIALPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEAE4540)
#define RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_FRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE4450)

namespace RPG::Client {
namespace offsets {
struct MessageContentSocialPlayBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65873u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SocialPlayData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SenderUID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE4210u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE41C0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE4290u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMessageExtendDataGetter_GetExtendData = 0xEAE44F0u;
    static constexpr int kSlot_RPG_Client_IMessageExtendDataGetter_GetExtendData = 7;
    static constexpr ::std::uintptr_t kRva_get_SocialPlayData = 0xEAE4530u;
    static constexpr ::std::uintptr_t kRva_set_SocialPlayData = 0xEAE4540u;
    static constexpr ::std::uintptr_t kRva_get_FriendData = 0xEAE4450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentSocialPlayBlock_TypeDefinitionIndex = 65873u;
#pragma pack(push, 1)
class MessageContentSocialPlayBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::RPG::Client::ChatMessageSocialPlayData* m_SocialPlayData_k_u_BackingField; // 0x18
    ::System::UInt32 m_SenderUID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJLMOOPKHEM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJLMOOPKHEM* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLMOOPKHEM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE41C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE4290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData = ::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMessageExtendDataGetter_GetExtendData { static constexpr ::std::uintptr_t rva = 0xEAE44F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IMessageExtendDataGetter.GetExtendData"; using Fn = Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData; };
    ::RPG::Client::ChatMessageExtendData* RPG_Client_IMessageExtendDataGetter_GetExtendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChatMessageExtendData* CallVirtual_RPG_Client_IMessageExtendDataGetter_GetExtendData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChatMessageExtendData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SocialPlayData = ::RPG::Client::ChatMessageSocialPlayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SocialPlayData { static constexpr ::std::uintptr_t rva = 0xEAE4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SocialPlayData"; using Fn = Fn_get_SocialPlayData; };
    ::RPG::Client::ChatMessageSocialPlayData* get_SocialPlayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_SOCIALPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageSocialPlayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_SOCIALPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SocialPlayData = ::System::Void (*)(void*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*);
    struct Hook_set_SocialPlayData { static constexpr ::std::uintptr_t rva = 0xEAE4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SocialPlayData"; using Fn = Fn_set_SocialPlayData; };
    ::System::Void set_SocialPlayData(::RPG::Client::ChatMessageSocialPlayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_SET_SOCIALPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_SET_SOCIALPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendData = ::RPG::Client::FriendBriefData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendData { static constexpr ::std::uintptr_t rva = 0xEAE4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendData"; using Fn = Fn_get_FriendData; };
    ::RPG::Client::FriendBriefData* get_FriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_FRIENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendBriefData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTSOCIALPLAYBLOCK_GET_FRIENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentSocialPlayBlock) == 0x28, "MessageContentSocialPlayBlock size mismatch");
static_assert(offsetof(MessageContentSocialPlayBlock, m_SocialPlayData_k_u_BackingField) == 0x18, "MessageContentSocialPlayBlock.m_SocialPlayData_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentSocialPlayBlock, m_SenderUID) == 0x20, "MessageContentSocialPlayBlock.m_SenderUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
