#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD676C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xD676BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xD676C00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD677030)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJICHATCONTENTDATA_OFFSET UNITYSDK_OFFSET(0xD6770C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJINUM_OFFSET UNITYSDK_OFFSET(0xD677200)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJI_OFFSET UNITYSDK_OFFSET(0xD677170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETSENDERNAME_OFFSET UNITYSDK_OFFSET(0xD677390)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct EmojiChatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78914u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextNumRandomRange = 0x10u;
    static constexpr ::std::size_t kField_m_PossibleSenders = 0x18u;
    static constexpr ::std::size_t kField_m_PossibleEmojis = 0x20u;
    static constexpr ::std::size_t kField_m_Interval_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EmojiPhaseId = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD676C10u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0xD676BF0u;
    static constexpr ::std::uintptr_t kRva_set_Interval = 0xD676C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD677030u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetEmojiChatContentData = 0xD6770C0u;
    static constexpr ::std::uintptr_t kRva_m_GetEmojiNum = 0xD677200u;
    static constexpr ::std::uintptr_t kRva_m_GetEmoji = 0xD677170u;
    static constexpr ::std::uintptr_t kRva_m_GetSenderName = 0xD677390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiChatData_TypeDefinitionIndex = 78914u;
#pragma pack(push, 1)
class EmojiChatData : public ::Il2CppObject {
public:
    ::JICLAHGGFJL* m_TextNumRandomRange; // 0x10
    ::Il2CppList<::RPG::Client::TextID>* m_PossibleSenders; // 0x18
    ::Il2CppList<::System::String*>* m_PossibleEmojis; // 0x20
    ::System::Single m_Interval_k_u_BackingField; // 0x28
    ::System::UInt32 m_EmojiPhaseId; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD676C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0xD676BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Interval { static constexpr ::std::uintptr_t rva = 0xD676C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interval"; using Fn = Fn_set_Interval; };
    ::System::Void set_Interval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_SET_INTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_SET_INTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD677030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEmojiChatContentData = ::RPG::Client::ActivityIdleLive::EmojiChatContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmojiChatContentData { static constexpr ::std::uintptr_t rva = 0xD6770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiChatContentData"; using Fn = Fn_GetEmojiChatContentData; };
    ::RPG::Client::ActivityIdleLive::EmojiChatContentData* GetEmojiChatContentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJICHATCONTENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EmojiChatContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJICHATCONTENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEmojiNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEmojiNum { static constexpr ::std::uintptr_t rva = 0xD677200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEmojiNum"; using Fn = Fn_m_GetEmojiNum; };
    ::System::Int32 m_GetEmojiNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJINUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJINUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEmoji = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEmoji { static constexpr ::std::uintptr_t rva = 0xD677170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEmoji"; using Fn = Fn_m_GetEmoji; };
    ::System::String* m_GetEmoji(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETEMOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSenderName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSenderName { static constexpr ::std::uintptr_t rva = 0xD677390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSenderName"; using Fn = Fn_m_GetSenderName; };
    ::RPG::Client::TextID m_GetSenderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETSENDERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATDATA_GETSENDERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiChatData) == 0x30, "EmojiChatData size mismatch");
static_assert(offsetof(EmojiChatData, m_TextNumRandomRange) == 0x10, "EmojiChatData.m_TextNumRandomRange offset mismatch");
static_assert(offsetof(EmojiChatData, m_PossibleSenders) == 0x18, "EmojiChatData.m_PossibleSenders offset mismatch");
static_assert(offsetof(EmojiChatData, m_PossibleEmojis) == 0x20, "EmojiChatData.m_PossibleEmojis offset mismatch");
static_assert(offsetof(EmojiChatData, m_Interval_k_u_BackingField) == 0x28, "EmojiChatData.m_Interval_k_u_BackingField offset mismatch");
static_assert(offsetof(EmojiChatData, m_EmojiPhaseId) == 0x2C, "EmojiChatData.m_EmojiPhaseId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
