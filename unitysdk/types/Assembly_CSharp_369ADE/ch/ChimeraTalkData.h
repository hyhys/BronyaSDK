#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE03E20)
#define RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDE03E40)
#define RPG_CLIENT_CHIMERATALKDATA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE03F30)
#define RPG_CLIENT_CHIMERATALKDATA_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE03F40)
#define RPG_CLIENT_CHIMERATALKDATA_GET_ISEMOJI_OFFSET UNITYSDK_OFFSET(0xDE03F50)
#define RPG_CLIENT_CHIMERATALKDATA_SET_ISEMOJI_OFFSET UNITYSDK_OFFSET(0xDE03F60)
#define RPG_CLIENT_CHIMERATALKDATA_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDE03F70)
#define RPG_CLIENT_CHIMERATALKDATA_SET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDE03F80)
#define RPG_CLIENT_CHIMERATALKDATA_GET_TALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDE03F90)
#define RPG_CLIENT_CHIMERATALKDATA_SET_TALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDE03FA0)
#define RPG_CLIENT_CHIMERATALKDATA_GET_EVPATH_OFFSET UNITYSDK_OFFSET(0xDE03FB0)
#define RPG_CLIENT_CHIMERATALKDATA_SET_EVPATH_OFFSET UNITYSDK_OFFSET(0xDE03FC0)

namespace RPG::Client {
namespace offsets {
struct ChimeraTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66122u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EvPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsEmoji_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TalkContent_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE03E20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDE03E40u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDE03F30u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0xDE03F40u;
    static constexpr ::std::uintptr_t kRva_get_IsEmoji = 0xDE03F50u;
    static constexpr ::std::uintptr_t kRva_set_IsEmoji = 0xDE03F60u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xDE03F70u;
    static constexpr ::std::uintptr_t kRva_set_EmojiPath = 0xDE03F80u;
    static constexpr ::std::uintptr_t kRva_get_TalkContent = 0xDE03F90u;
    static constexpr ::std::uintptr_t kRva_set_TalkContent = 0xDE03FA0u;
    static constexpr ::std::uintptr_t kRva_get_EvPath = 0xDE03FB0u;
    static constexpr ::std::uintptr_t kRva_set_EvPath = 0xDE03FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTalkData_TypeDefinitionIndex = 66122u;
#pragma pack(push, 1)
class ChimeraTalkData : public ::Il2CppObject {
public:
    ::System::String* m_EmojiPath_k_u_BackingField; // 0x10
    ::System::String* m_EvPath_k_u_BackingField; // 0x18
    ::System::Boolean m_IsEmoji_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_TalkContent_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraTalkContent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE03E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChimeraTalkContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraTalkContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDE03E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDE03F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDE03F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmoji = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmoji { static constexpr ::std::uintptr_t rva = 0xDE03F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmoji"; using Fn = Fn_get_IsEmoji; };
    ::System::Boolean get_IsEmoji(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_GET_ISEMOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_GET_ISEMOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmoji = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmoji { static constexpr ::std::uintptr_t rva = 0xDE03F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmoji"; using Fn = Fn_set_IsEmoji; };
    ::System::Void set_IsEmoji(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_SET_ISEMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_SET_ISEMOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDE03F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDE03F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiPath"; using Fn = Fn_set_EmojiPath; };
    ::System::Void set_EmojiPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_SET_EMOJIPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_SET_EMOJIPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkContent { static constexpr ::std::uintptr_t rva = 0xDE03F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkContent"; using Fn = Fn_get_TalkContent; };
    ::RPG::Client::TextID get_TalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_GET_TALKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_GET_TALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TalkContent { static constexpr ::std::uintptr_t rva = 0xDE03FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkContent"; using Fn = Fn_set_TalkContent; };
    ::System::Void set_TalkContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_SET_TALKCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_SET_TALKCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EvPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvPath { static constexpr ::std::uintptr_t rva = 0xDE03FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvPath"; using Fn = Fn_get_EvPath; };
    ::System::String* get_EvPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_GET_EVPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_GET_EVPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EvPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EvPath { static constexpr ::std::uintptr_t rva = 0xDE03FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EvPath"; using Fn = Fn_set_EvPath; };
    ::System::Void set_EvPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKDATA_SET_EVPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKDATA_SET_EVPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTalkData) == 0x38, "ChimeraTalkData size mismatch");
static_assert(offsetof(ChimeraTalkData, m_EmojiPath_k_u_BackingField) == 0x10, "ChimeraTalkData.m_EmojiPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTalkData, m_EvPath_k_u_BackingField) == 0x18, "ChimeraTalkData.m_EvPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTalkData, m_IsEmoji_k_u_BackingField) == 0x20, "ChimeraTalkData.m_IsEmoji_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTalkData, m_ChimeraID_k_u_BackingField) == 0x24, "ChimeraTalkData.m_ChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTalkData, m_TalkContent_k_u_BackingField) == 0x28, "ChimeraTalkData.m_TalkContent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
