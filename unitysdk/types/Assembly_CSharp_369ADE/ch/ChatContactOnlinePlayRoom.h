#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatContactData.h"

#define RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CTOR_OFFSET UNITYSDK_OFFSET(0xDC770A0)
#define RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CREATE_OFFSET UNITYSDK_OFFSET(0xDC77140)
#define RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC77200)
#define RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_REQUESTHISTORY_OFFSET UNITYSDK_OFFSET(0xDC773A0)
#define RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDC773E0)

namespace RPG::Client {
namespace offsets {
struct ChatContactOnlinePlayRoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65836u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC770A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC77140u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xDC77200u;
    static constexpr int kSlot_SendMessage_ = 6;
    static constexpr ::std::uintptr_t kRva_RequestHistory = 0xDC773A0u;
    static constexpr int kSlot_RequestHistory = 7;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDC773E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContactOnlinePlayRoom_TypeDefinitionIndex = 65836u;
#pragma pack(push, 1)
class ChatContactOnlinePlayRoom : public ::RPG::Client::ChatContactData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC770A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChatContactOnlinePlayRoom* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC77140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChatContactOnlinePlayRoom* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactOnlinePlayRoom* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xDC77200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestHistory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestHistory { static constexpr ::std::uintptr_t rva = 0xDC773A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RequestHistory"; using Fn = Fn_RequestHistory; };
    ::System::Void RequestHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_REQUESTHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_REQUESTHISTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestHistory() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDC773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTONLINEPLAYROOM_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContactOnlinePlayRoom) == 0x28, "ChatContactOnlinePlayRoom size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
