#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACECHATINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBA9020)
#define RPG_CLIENT_CAKERACECHATINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA9060)
#define RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETNORMALMESSAGES_B_6_0_OFFSET UNITYSDK_OFFSET(0xDBA9070)
#define RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETPLAYERUSEEMOJIS_B_8_0_OFFSET UNITYSDK_OFFSET(0xDBA9090)

namespace RPG::Client {
namespace offsets {
struct CakeRaceChatInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6E4F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x6E4F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBA9020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA9060u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalMessages_b_u_6_0 = 0xDBA9070u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerUseEmojis_b_u_8_0 = 0xDBA9090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceChatInfo__u_u_c_TypeDefinitionIndex = 65657u;
#pragma pack(push, 1)
class CakeRaceChatInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceChatInfo__u_u_c_TypeDefinitionIndex, 0x6E4F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceChatInfo__u_u_c_TypeDefinitionIndex, 0x6E4F8u));
    }
    [[nodiscard]] static ::RPG::Client::CakeRaceChatInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeRaceChatInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceChatInfo__u_u_c_TypeDefinitionIndex, 0x6E500u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBA9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNormalMessages_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceChatMessageDataItem*, const ::MethodInfo*);
    struct Hook_m_GetNormalMessages_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDBA9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNormalMessages>b__6_0"; using Fn = Fn_m_GetNormalMessages_b_u_6_0; };
    ::System::Boolean m_GetNormalMessages_b_u_6_0(::RPG::Client::CakeRaceChatMessageDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETNORMALMESSAGES_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceChatMessageDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETNORMALMESSAGES_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPlayerUseEmojis_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceChatEmojiDataItem*, const ::MethodInfo*);
    struct Hook_m_GetPlayerUseEmojis_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDBA9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPlayerUseEmojis>b__8_0"; using Fn = Fn_m_GetPlayerUseEmojis_b_u_8_0; };
    ::System::Boolean m_GetPlayerUseEmojis_b_u_8_0(::RPG::Client::CakeRaceChatEmojiDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETPLAYERUSEEMOJIS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceChatEmojiDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECHATINFO_U_U_C_GETPLAYERUSEEMOJIS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceChatInfo__u_u_c) == 0x10, "CakeRaceChatInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
