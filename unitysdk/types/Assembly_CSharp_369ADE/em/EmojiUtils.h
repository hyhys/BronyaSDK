#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMOJIUTILS_GETPLAYEREMOJIGENDER_OFFSET UNITYSDK_OFFSET(0xE148770)
#define RPG_CLIENT_EMOJIUTILS_GETEMOJIIDBYGENDER_OFFSET UNITYSDK_OFFSET(0xE148810)
#define RPG_CLIENT_EMOJIUTILS_ISEMOJIHASGENDER_OFFSET UNITYSDK_OFFSET(0xE148880)
#define RPG_CLIENT_EMOJIUTILS_ISEMOJIPLAYERGENDER_OFFSET UNITYSDK_OFFSET(0xE148900)
#define RPG_CLIENT_EMOJIUTILS_GETCHATEMOJIGROUPIDS_OFFSET UNITYSDK_OFFSET(0xE148A10)
#define RPG_CLIENT_EMOJIUTILS_GETEMOJIIDS_OFFSET UNITYSDK_OFFSET(0xE148D30)
#define RPG_CLIENT_EMOJIUTILS_GETALLCHATEMOJIIDS_OFFSET UNITYSDK_OFFSET(0xE149140)
#define RPG_CLIENT_EMOJIUTILS_ISEMOJIGROUPINCHAT_OFFSET UNITYSDK_OFFSET(0xE148CD0)
#define RPG_CLIENT_EMOJIUTILS_ISEMOJIINPLAYERGENDER_OFFSET UNITYSDK_OFFSET(0xE1489B0)

namespace RPG::Client {
namespace offsets {
struct EmojiUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPlayerEmojiGender = 0xE148770u;
    static constexpr ::std::uintptr_t kRva_GetEmojiIDByGender = 0xE148810u;
    static constexpr ::std::uintptr_t kRva_IsEmojiHasGender = 0xE148880u;
    static constexpr ::std::uintptr_t kRva_IsEmojiPlayerGender = 0xE148900u;
    static constexpr ::std::uintptr_t kRva_GetChatEmojiGroupIDs = 0xE148A10u;
    static constexpr ::std::uintptr_t kRva_GetEmojiIDs = 0xE148D30u;
    static constexpr ::std::uintptr_t kRva_GetAllChatEmojiIDs = 0xE149140u;
    static constexpr ::std::uintptr_t kRva_m_IsEmojiGroupInChat = 0xE148CD0u;
    static constexpr ::std::uintptr_t kRva_m_IsEmojiInPlayerGender = 0xE1489B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiUtils_TypeDefinitionIndex = 65851u;
#pragma pack(push, 1)
class EmojiUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::EmojiUtils__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPlayerEmojiGender = ::RPG::GameCore::EmojiGenderEnum (*)(const ::MethodInfo*);
    struct Hook_GetPlayerEmojiGender { static constexpr ::std::uintptr_t rva = 0xE148770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerEmojiGender"; using Fn = Fn_GetPlayerEmojiGender; };
    static ::RPG::GameCore::EmojiGenderEnum GetPlayerEmojiGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_GETPLAYEREMOJIGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EmojiGenderEnum (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_GETPLAYEREMOJIGENDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEmojiIDByGender = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmojiIDByGender { static constexpr ::std::uintptr_t rva = 0xE148810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiIDByGender"; using Fn = Fn_GetEmojiIDByGender; };
    static ::System::UInt32 GetEmojiIDByGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_GETEMOJIIDBYGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_GETEMOJIIDBYGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEmojiHasGender = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEmojiHasGender { static constexpr ::std::uintptr_t rva = 0xE148880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmojiHasGender"; using Fn = Fn_IsEmojiHasGender; };
    static ::System::Boolean IsEmojiHasGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_ISEMOJIHASGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_ISEMOJIHASGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEmojiPlayerGender = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEmojiPlayerGender { static constexpr ::std::uintptr_t rva = 0xE148900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmojiPlayerGender"; using Fn = Fn_IsEmojiPlayerGender; };
    static ::System::Boolean IsEmojiPlayerGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_ISEMOJIPLAYERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_ISEMOJIPLAYERGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChatEmojiGroupIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetChatEmojiGroupIDs { static constexpr ::std::uintptr_t rva = 0xE148A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChatEmojiGroupIDs"; using Fn = Fn_GetChatEmojiGroupIDs; };
    static ::Il2CppList<::System::UInt32>* GetChatEmojiGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_GETCHATEMOJIGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_GETCHATEMOJIGROUPIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEmojiIDs = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmojiIDs { static constexpr ::std::uintptr_t rva = 0xE148D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiIDs"; using Fn = Fn_GetEmojiIDs; };
    static ::Il2CppList<::System::UInt32>* GetEmojiIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_GETEMOJIIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_GETEMOJIIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllChatEmojiIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAllChatEmojiIDs { static constexpr ::std::uintptr_t rva = 0xE149140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllChatEmojiIDs"; using Fn = Fn_GetAllChatEmojiIDs; };
    static ::Il2CppList<::System::UInt32>* GetAllChatEmojiIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_GETALLCHATEMOJIIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_GETALLCHATEMOJIIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsEmojiGroupInChat = ::System::Boolean (*)(::RPG::GameCore::EmojiGroupRow*, const ::MethodInfo*);
    struct Hook_m_IsEmojiGroupInChat { static constexpr ::std::uintptr_t rva = 0xE148CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEmojiGroupInChat"; using Fn = Fn_m_IsEmojiGroupInChat; };
    static ::System::Boolean m_IsEmojiGroupInChat(::RPG::GameCore::EmojiGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_ISEMOJIGROUPINCHAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EmojiGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_ISEMOJIGROUPINCHAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsEmojiInPlayerGender = ::System::Boolean (*)(::RPG::GameCore::EmojiConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsEmojiInPlayerGender { static constexpr ::std::uintptr_t rva = 0xE1489B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEmojiInPlayerGender"; using Fn = Fn_m_IsEmojiInPlayerGender; };
    static ::System::Boolean m_IsEmojiInPlayerGender(::RPG::GameCore::EmojiConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_ISEMOJIINPLAYERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EmojiConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_ISEMOJIINPLAYERGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiUtils) == 0x10, "EmojiUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
