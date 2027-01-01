#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimeToastType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99DDD0)
#define RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99DDA0)
#define RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99DDE0)

namespace RPG::GameCore {
namespace offsets {
struct NotifyFeverTimeInfoChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24341u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PeriodType = 0x18u;
    static constexpr ::std::size_t kField_CurProgress = 0x20u;
    static constexpr ::std::size_t kField_MaxProgress = 0x28u;
    static constexpr ::std::size_t kField_ExtraCount = 0x30u;
    static constexpr ::std::size_t kField_IsLimitReached = 0x38u;
    static constexpr ::std::size_t kField_ToastType = 0x3Cu;
    static constexpr ::std::size_t kField_ToastDelta = 0x40u;
    static constexpr ::std::size_t kField_ToastTextID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99DDD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99DDA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99DDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyFeverTimeInfoChange_TypeDefinitionIndex = 24341u;
#pragma pack(push, 1)
class NotifyFeverTimeInfoChange : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FeverTimePeriodType PeriodType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* CurProgress; // 0x20
    ::RPG::GameCore::DynamicFloat* MaxProgress; // 0x28
    ::RPG::GameCore::DynamicFloat* ExtraCount; // 0x30
    ::System::Boolean IsLimitReached; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::FeverTimeToastType ToastType; // 0x3C
    ::RPG::GameCore::DynamicFloat* ToastDelta; // 0x40
    ::RPG::Client::TextID ToastTextID; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NotifyFeverTimeInfoChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NotifyFeverTimeInfoChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NotifyFeverTimeInfoChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NotifyFeverTimeInfoChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NotifyFeverTimeInfoChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NotifyFeverTimeInfoChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTIFYFEVERTIMEINFOCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyFeverTimeInfoChange) == 0x58, "NotifyFeverTimeInfoChange size mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, PeriodType) == 0x18, "NotifyFeverTimeInfoChange.PeriodType offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, CurProgress) == 0x20, "NotifyFeverTimeInfoChange.CurProgress offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, MaxProgress) == 0x28, "NotifyFeverTimeInfoChange.MaxProgress offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, ExtraCount) == 0x30, "NotifyFeverTimeInfoChange.ExtraCount offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, IsLimitReached) == 0x38, "NotifyFeverTimeInfoChange.IsLimitReached offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, ToastType) == 0x3C, "NotifyFeverTimeInfoChange.ToastType offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, ToastDelta) == 0x40, "NotifyFeverTimeInfoChange.ToastDelta offset mismatch");
static_assert(offsetof(NotifyFeverTimeInfoChange, ToastTextID) == 0x48, "NotifyFeverTimeInfoChange.ToastTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
