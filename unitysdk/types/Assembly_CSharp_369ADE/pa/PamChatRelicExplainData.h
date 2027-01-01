#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7C070)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETRECOMMENDRELIC_OFFSET UNITYSDK_OFFSET(0xEE7C090)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETMYRELIC_OFFSET UNITYSDK_OFFSET(0xEE7C0E0)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET UNITYSDK_OFFSET(0xEE7C130)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_RECOMMENDRESULT_OFFSET UNITYSDK_OFFSET(0xEE7C200)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_RECOMMENDRESULT_OFFSET UNITYSDK_OFFSET(0xEE7C210)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_MYRESULT_OFFSET UNITYSDK_OFFSET(0xEE7C220)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_MYRESULT_OFFSET UNITYSDK_OFFSET(0xEE7C230)
#define RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEE7C240)

namespace RPG::Client {
namespace offsets {
struct PamChatRelicExplainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65911u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MyResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendResult_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7C070u;
    static constexpr ::std::uintptr_t kRva_SetRecommendRelic = 0xEE7C090u;
    static constexpr ::std::uintptr_t kRva_SetMyRelic = 0xEE7C0E0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerSendText = 0xEE7C130u;
    static constexpr ::std::uintptr_t kRva_get_RecommendResult = 0xEE7C200u;
    static constexpr ::std::uintptr_t kRva_set_RecommendResult = 0xEE7C210u;
    static constexpr ::std::uintptr_t kRva_get_MyResult = 0xEE7C220u;
    static constexpr ::std::uintptr_t kRva_set_MyResult = 0xEE7C230u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xEE7C240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatRelicExplainData_TypeDefinitionIndex = 65911u;
#pragma pack(push, 1)
class PamChatRelicExplainData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* m_MyResult_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* m_RecommendResult_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRecommendRelic = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_SetRecommendRelic { static constexpr ::std::uintptr_t rva = 0xEE7C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRecommendRelic"; using Fn = Fn_SetRecommendRelic; };
    ::System::Void SetRecommendRelic(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETRECOMMENDRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETRECOMMENDRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMyRelic = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_SetMyRelic { static constexpr ::std::uintptr_t rva = 0xEE7C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMyRelic"; using Fn = Fn_SetMyRelic; };
    ::System::Void SetMyRelic(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETMYRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SETMYRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerSendText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerSendText { static constexpr ::std::uintptr_t rva = 0xEE7C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerSendText"; using Fn = Fn_GetPlayerSendText; };
    ::System::String* GetPlayerSendText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendResult { static constexpr ::std::uintptr_t rva = 0xEE7C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendResult"; using Fn = Fn_get_RecommendResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* get_RecommendResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_RECOMMENDRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_RECOMMENDRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendResult = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_set_RecommendResult { static constexpr ::std::uintptr_t rva = 0xEE7C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendResult"; using Fn = Fn_set_RecommendResult; };
    ::System::Void set_RecommendResult(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_RECOMMENDRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_RECOMMENDRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MyResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MyResult { static constexpr ::std::uintptr_t rva = 0xEE7C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MyResult"; using Fn = Fn_get_MyResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* get_MyResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_MYRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_MYRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MyResult = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_set_MyResult { static constexpr ::std::uintptr_t rva = 0xEE7C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MyResult"; using Fn = Fn_set_MyResult; };
    ::System::Void set_MyResult(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_MYRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_SET_MYRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xEE7C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATRELICEXPLAINDATA_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatRelicExplainData) == 0x28, "PamChatRelicExplainData size mismatch");
static_assert(offsetof(PamChatRelicExplainData, m_Avatar_k_u_BackingField) == 0x10, "PamChatRelicExplainData.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(PamChatRelicExplainData, m_MyResult_k_u_BackingField) == 0x18, "PamChatRelicExplainData.m_MyResult_k_u_BackingField offset mismatch");
static_assert(offsetof(PamChatRelicExplainData, m_RecommendResult_k_u_BackingField) == 0x20, "PamChatRelicExplainData.m_RecommendResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
