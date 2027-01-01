#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"

#define RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEADF850)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEADF800)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEADFAE0)
#define RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xEADFB90)

namespace RPG::Client {
namespace offsets {
struct MessageContentChallengePeakTeamBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65886u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendLineupData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADF850u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEADF800u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEADFAE0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_get_RecommendLineupData = 0xEADFB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentChallengePeakTeamBlock_TypeDefinitionIndex = 65886u;
#pragma pack(push, 1)
class MessageContentChallengePeakTeamBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    using u_u_c = ::RPG::Client::MessageContentChallengePeakTeamBlock__u_u_c;
    ::DBKEGMEHGKN* m_RecommendLineupData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEADF800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEADFAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_RecommendLineupData = ::DBKEGMEHGKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendLineupData { static constexpr ::std::uintptr_t rva = 0xEADFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendLineupData"; using Fn = Fn_get_RecommendLineupData; };
    ::DBKEGMEHGKN* get_RecommendLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBKEGMEHGKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTCHALLENGEPEAKTEAMBLOCK_GET_RECOMMENDLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentChallengePeakTeamBlock) == 0x30, "MessageContentChallengePeakTeamBlock size mismatch");
static_assert(offsetof(MessageContentChallengePeakTeamBlock, m_RecommendLineupData_k_u_BackingField) == 0x28, "MessageContentChallengePeakTeamBlock.m_RecommendLineupData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
