#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE326C0)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xEE32660)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xEE32670)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_EMOJIICONPATH_OFFSET UNITYSDK_OFFSET(0xEE32680)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_EMOJIICONPATH_OFFSET UNITYSDK_OFFSET(0xEE32690)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xEE326A0)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xEE326B0)
#define RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xEE326D0)

namespace RPG::Client {
namespace offsets {
struct OnlineChatEmojiBubbleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE326C0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xEE32660u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xEE32670u;
    static constexpr ::std::uintptr_t kRva_get_EmojiIconPath = 0xEE32680u;
    static constexpr ::std::uintptr_t kRva_set_EmojiIconPath = 0xEE32690u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xEE326A0u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xEE326B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE326D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlineChatEmojiBubbleParam_TypeDefinitionIndex = 65562u;
#pragma pack(push, 1)
class OnlineChatEmojiBubbleParam : public ::Il2CppObject {
public:
    ::System::String* m_EmojiIconPath_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x18
    ::System::Single m_Duration_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE326C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xEE32660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xEE32670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiIconPath { static constexpr ::std::uintptr_t rva = 0xEE32680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiIconPath"; using Fn = Fn_get_EmojiIconPath; };
    ::System::String* get_EmojiIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_EMOJIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_EMOJIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmojiIconPath { static constexpr ::std::uintptr_t rva = 0xEE32690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiIconPath"; using Fn = Fn_set_EmojiIconPath; };
    ::System::Void set_EmojiIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_EMOJIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_EMOJIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xEE326A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xEE326B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::OnlineChatEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::OnlineChatEmojiBubbleParam* Create(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlineChatEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECHATEMOJIBUBBLEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlineChatEmojiBubbleParam) == 0x28, "OnlineChatEmojiBubbleParam size mismatch");
static_assert(offsetof(OnlineChatEmojiBubbleParam, m_EmojiIconPath_k_u_BackingField) == 0x10, "OnlineChatEmojiBubbleParam.m_EmojiIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineChatEmojiBubbleParam, m_Entity_k_u_BackingField) == 0x18, "OnlineChatEmojiBubbleParam.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineChatEmojiBubbleParam, m_Duration_k_u_BackingField) == 0x20, "OnlineChatEmojiBubbleParam.m_Duration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
