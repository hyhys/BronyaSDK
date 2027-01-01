#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xDC587F0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC58740)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDUSEDTURN_OFFSET UNITYSDK_OFFSET(0xDC58750)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDUSEDTURN_OFFSET UNITYSDK_OFFSET(0xDC58760)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDCOUNTOFFINISHEDTARGET_OFFSET UNITYSDK_OFFSET(0xDC58770)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDCOUNTOFFINISHEDTARGET_OFFSET UNITYSDK_OFFSET(0xDC58780)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWUSEDTURN_OFFSET UNITYSDK_OFFSET(0xDC58790)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWUSEDTURN_OFFSET UNITYSDK_OFFSET(0xDC587A0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWCOUNTOFFINISHEDTARGET_OFFSET UNITYSDK_OFFSET(0xDC587B0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWCOUNTOFFINISHEDTARGET_OFFSET UNITYSDK_OFFSET(0xDC587C0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDC587D0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDC587E0)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CREATE_OFFSET UNITYSDK_OFFSET(0xDC48200)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETNEWDATA_OFFSET UNITYSDK_OFFSET(0xDC48290)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_LOADOLDDATA_OFFSET UNITYSDK_OFFSET(0xDC58800)
#define RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETCONFIRMRESULT_OFFSET UNITYSDK_OFFSET(0xDC58870)

namespace RPG::Client {
namespace offsets {
struct ChallengeSettleConfirmation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Challenge_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewCountOfFinishedTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOverride_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_OldCountOfFinishedTarget_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OldUsedTurn_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_NewUsedTurn_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC587F0u;
    static constexpr ::std::uintptr_t kRva_get_Challenge = 0xDC58740u;
    static constexpr ::std::uintptr_t kRva_get_OldUsedTurn = 0xDC58750u;
    static constexpr ::std::uintptr_t kRva_set_OldUsedTurn = 0xDC58760u;
    static constexpr ::std::uintptr_t kRva_get_OldCountOfFinishedTarget = 0xDC58770u;
    static constexpr ::std::uintptr_t kRva_set_OldCountOfFinishedTarget = 0xDC58780u;
    static constexpr ::std::uintptr_t kRva_get_NewUsedTurn = 0xDC58790u;
    static constexpr ::std::uintptr_t kRva_set_NewUsedTurn = 0xDC587A0u;
    static constexpr ::std::uintptr_t kRva_get_NewCountOfFinishedTarget = 0xDC587B0u;
    static constexpr ::std::uintptr_t kRva_set_NewCountOfFinishedTarget = 0xDC587C0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverride = 0xDC587D0u;
    static constexpr ::std::uintptr_t kRva_set_IsOverride = 0xDC587E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC48200u;
    static constexpr ::std::uintptr_t kRva_SetNewData = 0xDC48290u;
    static constexpr ::std::uintptr_t kRva_LoadOldData = 0xDC58800u;
    static constexpr ::std::uintptr_t kRva_SetConfirmResult = 0xDC58870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeSettleConfirmation_TypeDefinitionIndex = 65823u;
#pragma pack(push, 1)
class ChallengeSettleConfirmation : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeak* m_Challenge_k_u_BackingField; // 0x10
    ::System::Int32 m_NewCountOfFinishedTarget_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOverride_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 m_OldCountOfFinishedTarget_k_u_BackingField; // 0x20
    ::System::UInt32 m_OldUsedTurn_k_u_BackingField; // 0x24
    ::System::UInt32 m_NewUsedTurn_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC587F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Challenge = ::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenge { static constexpr ::std::uintptr_t rva = 0xDC58740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challenge"; using Fn = Fn_get_Challenge; };
    ::RPG::Client::ChallengePeak* get_Challenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_CHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_CHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldUsedTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldUsedTurn { static constexpr ::std::uintptr_t rva = 0xDC58750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldUsedTurn"; using Fn = Fn_get_OldUsedTurn; };
    ::System::UInt32 get_OldUsedTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDUSEDTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDUSEDTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldUsedTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldUsedTurn { static constexpr ::std::uintptr_t rva = 0xDC58760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldUsedTurn"; using Fn = Fn_set_OldUsedTurn; };
    ::System::Void set_OldUsedTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDUSEDTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDUSEDTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldCountOfFinishedTarget = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldCountOfFinishedTarget { static constexpr ::std::uintptr_t rva = 0xDC58770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldCountOfFinishedTarget"; using Fn = Fn_get_OldCountOfFinishedTarget; };
    ::System::Int32 get_OldCountOfFinishedTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDCOUNTOFFINISHEDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_OLDCOUNTOFFINISHEDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldCountOfFinishedTarget = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OldCountOfFinishedTarget { static constexpr ::std::uintptr_t rva = 0xDC58780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldCountOfFinishedTarget"; using Fn = Fn_set_OldCountOfFinishedTarget; };
    ::System::Void set_OldCountOfFinishedTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDCOUNTOFFINISHEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_OLDCOUNTOFFINISHEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewUsedTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewUsedTurn { static constexpr ::std::uintptr_t rva = 0xDC58790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewUsedTurn"; using Fn = Fn_get_NewUsedTurn; };
    ::System::UInt32 get_NewUsedTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWUSEDTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWUSEDTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewUsedTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NewUsedTurn { static constexpr ::std::uintptr_t rva = 0xDC587A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewUsedTurn"; using Fn = Fn_set_NewUsedTurn; };
    ::System::Void set_NewUsedTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWUSEDTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWUSEDTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewCountOfFinishedTarget = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewCountOfFinishedTarget { static constexpr ::std::uintptr_t rva = 0xDC587B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewCountOfFinishedTarget"; using Fn = Fn_get_NewCountOfFinishedTarget; };
    ::System::Int32 get_NewCountOfFinishedTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWCOUNTOFFINISHEDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_NEWCOUNTOFFINISHEDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewCountOfFinishedTarget = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NewCountOfFinishedTarget { static constexpr ::std::uintptr_t rva = 0xDC587C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewCountOfFinishedTarget"; using Fn = Fn_set_NewCountOfFinishedTarget; };
    ::System::Void set_NewCountOfFinishedTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWCOUNTOFFINISHEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_NEWCOUNTOFFINISHEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverride { static constexpr ::std::uintptr_t rva = 0xDC587D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverride"; using Fn = Fn_get_IsOverride; };
    ::System::Boolean get_IsOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_ISOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_GET_ISOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverride { static constexpr ::std::uintptr_t rva = 0xDC587E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverride"; using Fn = Fn_set_IsOverride; };
    ::System::Void set_IsOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_ISOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SET_ISOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeSettleConfirmation* (*)(::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC48200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeSettleConfirmation* Create(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeSettleConfirmation* (*)(::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNewData = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNewData { static constexpr ::std::uintptr_t rva = 0xDC48290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewData"; using Fn = Fn_SetNewData; };
    ::System::Void SetNewData(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETNEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETNEWDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadOldData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadOldData { static constexpr ::std::uintptr_t rva = 0xDC58800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOldData"; using Fn = Fn_LoadOldData; };
    ::System::Void LoadOldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_LOADOLDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_LOADOLDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfirmResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfirmResult { static constexpr ::std::uintptr_t rva = 0xDC58870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfirmResult"; using Fn = Fn_SetConfirmResult; };
    ::System::Void SetConfirmResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETCONFIRMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESETTLECONFIRMATION_SETCONFIRMRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeSettleConfirmation) == 0x30, "ChallengeSettleConfirmation size mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_Challenge_k_u_BackingField) == 0x10, "ChallengeSettleConfirmation.m_Challenge_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_NewCountOfFinishedTarget_k_u_BackingField) == 0x18, "ChallengeSettleConfirmation.m_NewCountOfFinishedTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_IsOverride_k_u_BackingField) == 0x1C, "ChallengeSettleConfirmation.m_IsOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_OldCountOfFinishedTarget_k_u_BackingField) == 0x20, "ChallengeSettleConfirmation.m_OldCountOfFinishedTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_OldUsedTurn_k_u_BackingField) == 0x24, "ChallengeSettleConfirmation.m_OldUsedTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeSettleConfirmation, m_NewUsedTurn_k_u_BackingField) == 0x28, "ChallengeSettleConfirmation.m_NewUsedTurn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
