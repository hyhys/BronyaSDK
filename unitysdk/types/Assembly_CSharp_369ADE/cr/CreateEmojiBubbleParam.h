#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7D7F0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDE7D6D0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDE7D6E0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ISVERTICAL_OFFSET UNITYSDK_OFFSET(0xDE7D6F0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ISVERTICAL_OFFSET UNITYSDK_OFFSET(0xDE7D700)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xDE7D710)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xDE7D720)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xDE7D730)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xDE7D740)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEDUMMYPOSITION_OFFSET UNITYSDK_OFFSET(0xDE7D750)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEDUMMYPOSITION_OFFSET UNITYSDK_OFFSET(0xDE7D760)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEROOTASATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xDE7D770)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEROOTASATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xDE7D780)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BUBBLEROLL_OFFSET UNITYSDK_OFFSET(0xDE7D790)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BUBBLEROLL_OFFSET UNITYSDK_OFFSET(0xDE7D7A0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BGCONFIG_OFFSET UNITYSDK_OFFSET(0xDE7D7B0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BGCONFIG_OFFSET UNITYSDK_OFFSET(0xDE7D7C0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ICONCONFIGS_OFFSET UNITYSDK_OFFSET(0xDE7D7D0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ICONCONFIGS_OFFSET UNITYSDK_OFFSET(0xDE7D7E0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xDE7D860)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMPATHS_OFFSET UNITYSDK_OFFSET(0xDE7D9F0)
#define RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_LOADEMOJIICONASSET_OFFSET UNITYSDK_OFFSET(0xDE7DE90)

namespace RPG::Client {
namespace offsets {
struct CreateEmojiBubbleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65558u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BgConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconConfigs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsVertical_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UseRootAsAttachPoint_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_UseDummyPosition_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_BubbleRoll_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PositionIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7D7F0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xDE7D6D0u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xDE7D6E0u;
    static constexpr ::std::uintptr_t kRva_get_IsVertical = 0xDE7D6F0u;
    static constexpr ::std::uintptr_t kRva_set_IsVertical = 0xDE7D700u;
    static constexpr ::std::uintptr_t kRva_get_PositionIndex = 0xDE7D710u;
    static constexpr ::std::uintptr_t kRva_set_PositionIndex = 0xDE7D720u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xDE7D730u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xDE7D740u;
    static constexpr ::std::uintptr_t kRva_get_UseDummyPosition = 0xDE7D750u;
    static constexpr ::std::uintptr_t kRva_set_UseDummyPosition = 0xDE7D760u;
    static constexpr ::std::uintptr_t kRva_get_UseRootAsAttachPoint = 0xDE7D770u;
    static constexpr ::std::uintptr_t kRva_set_UseRootAsAttachPoint = 0xDE7D780u;
    static constexpr ::std::uintptr_t kRva_get_BubbleRoll = 0xDE7D790u;
    static constexpr ::std::uintptr_t kRva_set_BubbleRoll = 0xDE7D7A0u;
    static constexpr ::std::uintptr_t kRva_get_BgConfig = 0xDE7D7B0u;
    static constexpr ::std::uintptr_t kRva_set_BgConfig = 0xDE7D7C0u;
    static constexpr ::std::uintptr_t kRva_get_IconConfigs = 0xDE7D7D0u;
    static constexpr ::std::uintptr_t kRva_set_IconConfigs = 0xDE7D7E0u;
    static constexpr ::std::uintptr_t kRva_CreateFromConfig = 0xDE7D860u;
    static constexpr ::std::uintptr_t kRva_CreateFromPaths = 0xDE7D9F0u;
    static constexpr ::std::uintptr_t kRva_LoadEmojiIconAsset = 0xDE7DE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateEmojiBubbleParam_TypeDefinitionIndex = 65558u;
#pragma pack(push, 1)
class CreateEmojiBubbleParam : public ::Il2CppObject {
public:
    ::RPG::Client::EmojiIconConfig* m_BgConfig_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::Client::EmojiIconConfig*>* m_IconConfigs_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x20
    ::System::Boolean m_IsVertical_k_u_BackingField; // 0x28
    ::System::Boolean m_UseRootAsAttachPoint_k_u_BackingField; // 0x29
    ::System::Boolean m_UseDummyPosition_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single m_BubbleRoll_k_u_BackingField; // 0x2C
    ::System::Single m_Duration_k_u_BackingField; // 0x30
    ::System::UInt32 m_PositionIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xDE7D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xDE7D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVertical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVertical { static constexpr ::std::uintptr_t rva = 0xDE7D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVertical"; using Fn = Fn_get_IsVertical; };
    ::System::Boolean get_IsVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ISVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ISVERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVertical = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVertical { static constexpr ::std::uintptr_t rva = 0xDE7D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVertical"; using Fn = Fn_set_IsVertical; };
    ::System::Void set_IsVertical(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ISVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ISVERTICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionIndex { static constexpr ::std::uintptr_t rva = 0xDE7D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionIndex"; using Fn = Fn_get_PositionIndex; };
    ::System::UInt32 get_PositionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_POSITIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_POSITIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PositionIndex { static constexpr ::std::uintptr_t rva = 0xDE7D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionIndex"; using Fn = Fn_set_PositionIndex; };
    ::System::Void set_PositionIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_POSITIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_POSITIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xDE7D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xDE7D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseDummyPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDummyPosition { static constexpr ::std::uintptr_t rva = 0xDE7D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDummyPosition"; using Fn = Fn_get_UseDummyPosition; };
    ::System::Boolean get_UseDummyPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEDUMMYPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEDUMMYPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseDummyPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseDummyPosition { static constexpr ::std::uintptr_t rva = 0xDE7D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseDummyPosition"; using Fn = Fn_set_UseDummyPosition; };
    ::System::Void set_UseDummyPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEDUMMYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEDUMMYPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseRootAsAttachPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseRootAsAttachPoint { static constexpr ::std::uintptr_t rva = 0xDE7D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseRootAsAttachPoint"; using Fn = Fn_get_UseRootAsAttachPoint; };
    ::System::Boolean get_UseRootAsAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEROOTASATTACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_USEROOTASATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseRootAsAttachPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseRootAsAttachPoint { static constexpr ::std::uintptr_t rva = 0xDE7D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseRootAsAttachPoint"; using Fn = Fn_set_UseRootAsAttachPoint; };
    ::System::Void set_UseRootAsAttachPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEROOTASATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_USEROOTASATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BubbleRoll = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleRoll { static constexpr ::std::uintptr_t rva = 0xDE7D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleRoll"; using Fn = Fn_get_BubbleRoll; };
    ::System::Single get_BubbleRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BUBBLEROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BUBBLEROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleRoll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BubbleRoll { static constexpr ::std::uintptr_t rva = 0xDE7D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleRoll"; using Fn = Fn_set_BubbleRoll; };
    ::System::Void set_BubbleRoll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BUBBLEROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BUBBLEROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BgConfig = ::RPG::Client::EmojiIconConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgConfig { static constexpr ::std::uintptr_t rva = 0xDE7D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgConfig"; using Fn = Fn_get_BgConfig; };
    ::RPG::Client::EmojiIconConfig* get_BgConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmojiIconConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_BGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BgConfig = ::System::Void (*)(void*, ::RPG::Client::EmojiIconConfig*, const ::MethodInfo*);
    struct Hook_set_BgConfig { static constexpr ::std::uintptr_t rva = 0xDE7D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgConfig"; using Fn = Fn_set_BgConfig; };
    ::System::Void set_BgConfig(::RPG::Client::EmojiIconConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BGCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EmojiIconConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_BGCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconConfigs = ::Il2CppArray<::RPG::Client::EmojiIconConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconConfigs { static constexpr ::std::uintptr_t rva = 0xDE7D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconConfigs"; using Fn = Fn_get_IconConfigs; };
    ::Il2CppArray<::RPG::Client::EmojiIconConfig*>* get_IconConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ICONCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::EmojiIconConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_GET_ICONCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconConfigs = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::EmojiIconConfig*>*, const ::MethodInfo*);
    struct Hook_set_IconConfigs { static constexpr ::std::uintptr_t rva = 0xDE7D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconConfigs"; using Fn = Fn_set_IconConfigs; };
    ::System::Void set_IconConfigs(::Il2CppArray<::RPG::Client::EmojiIconConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ICONCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::EmojiIconConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_SET_ICONCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromConfig = ::RPG::Client::CreateEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::Client::EmojiIconConfig*, ::Il2CppArray<::RPG::Client::EmojiIconConfig*>*, const ::MethodInfo*);
    struct Hook_CreateFromConfig { static constexpr ::std::uintptr_t rva = 0xDE7D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromConfig"; using Fn = Fn_CreateFromConfig; };
    static ::RPG::Client::CreateEmojiBubbleParam* CreateFromConfig(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Single a4, ::RPG::Client::EmojiIconConfig* a5, ::Il2CppArray<::RPG::Client::EmojiIconConfig*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CreateEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::Client::EmojiIconConfig*, ::Il2CppArray<::RPG::Client::EmojiIconConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateFromPaths = ::RPG::Client::CreateEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_CreateFromPaths { static constexpr ::std::uintptr_t rva = 0xDE7D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPaths"; using Fn = Fn_CreateFromPaths; };
    static ::RPG::Client::CreateEmojiBubbleParam* CreateFromPaths(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Single a4, ::System::String* a5, ::Il2CppArray<::System::String*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CreateEmojiBubbleParam* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_CREATEFROMPATHS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LoadEmojiIconAsset = ::RPG::Client::EmojiIconAsset* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadEmojiIconAsset { static constexpr ::std::uintptr_t rva = 0xDE7DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadEmojiIconAsset"; using Fn = Fn_LoadEmojiIconAsset; };
    static ::RPG::Client::EmojiIconAsset* LoadEmojiIconAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_LOADEMOJIICONASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmojiIconAsset* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CREATEEMOJIBUBBLEPARAM_LOADEMOJIICONASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateEmojiBubbleParam) == 0x38, "CreateEmojiBubbleParam size mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_BgConfig_k_u_BackingField) == 0x10, "CreateEmojiBubbleParam.m_BgConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_IconConfigs_k_u_BackingField) == 0x18, "CreateEmojiBubbleParam.m_IconConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_Entity_k_u_BackingField) == 0x20, "CreateEmojiBubbleParam.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_IsVertical_k_u_BackingField) == 0x28, "CreateEmojiBubbleParam.m_IsVertical_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_UseRootAsAttachPoint_k_u_BackingField) == 0x29, "CreateEmojiBubbleParam.m_UseRootAsAttachPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_UseDummyPosition_k_u_BackingField) == 0x2A, "CreateEmojiBubbleParam.m_UseDummyPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_BubbleRoll_k_u_BackingField) == 0x2C, "CreateEmojiBubbleParam.m_BubbleRoll_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_Duration_k_u_BackingField) == 0x30, "CreateEmojiBubbleParam.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(CreateEmojiBubbleParam, m_PositionIndex_k_u_BackingField) == 0x34, "CreateEmojiBubbleParam.m_PositionIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
