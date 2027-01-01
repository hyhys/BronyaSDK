#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8BBA0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDC8BAC0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDC8BAD0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_TOAST_OFFSET UNITYSDK_OFFSET(0xDC8BAE0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_TOAST_OFFSET UNITYSDK_OFFSET(0xDC8BAF0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SUCCESS_OFFSET UNITYSDK_OFFSET(0xDC8BB00)
#define RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_FAIL_OFFSET UNITYSDK_OFFSET(0xDC8BBB0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct CardPreCheckResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Toast_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8BBA0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDC8BAC0u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xDC8BAD0u;
    static constexpr ::std::uintptr_t kRva_get_Toast = 0xDC8BAE0u;
    static constexpr ::std::uintptr_t kRva_set_Toast = 0xDC8BAF0u;
    static constexpr ::std::uintptr_t kRva_Success = 0xDC8BB00u;
    static constexpr ::std::uintptr_t kRva_Fail = 0xDC8BBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CardPreCheckResult_TypeDefinitionIndex = 79919u;
#pragma pack(push, 1)
class CardPreCheckResult : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Toast_k_u_BackingField; // 0x10
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDC8BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xDC8BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Toast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Toast { static constexpr ::std::uintptr_t rva = 0xDC8BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Toast"; using Fn = Fn_get_Toast; };
    ::RPG::Client::TextID get_Toast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_TOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_GET_TOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Toast = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Toast { static constexpr ::std::uintptr_t rva = 0xDC8BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Toast"; using Fn = Fn_set_Toast; };
    ::System::Void set_Toast(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_TOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SET_TOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Success = ::RPG::Client::ChenLingBattle::CardPreCheckResult* (*)(const ::MethodInfo*);
    struct Hook_Success { static constexpr ::std::uintptr_t rva = 0xDC8BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Success"; using Fn = Fn_Success; };
    static ::RPG::Client::ChenLingBattle::CardPreCheckResult* Success(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SUCCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::CardPreCheckResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_SUCCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Fail = ::RPG::Client::ChenLingBattle::CardPreCheckResult* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_Fail { static constexpr ::std::uintptr_t rva = 0xDC8BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail; };
    static ::RPG::Client::ChenLingBattle::CardPreCheckResult* Fail(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_FAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::CardPreCheckResult* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDPRECHECKRESULT_FAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CardPreCheckResult) == 0x28, "CardPreCheckResult size mismatch");
static_assert(offsetof(CardPreCheckResult, m_Toast_k_u_BackingField) == 0x10, "CardPreCheckResult.m_Toast_k_u_BackingField offset mismatch");
static_assert(offsetof(CardPreCheckResult, m_IsValid_k_u_BackingField) == 0x20, "CardPreCheckResult.m_IsValid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
