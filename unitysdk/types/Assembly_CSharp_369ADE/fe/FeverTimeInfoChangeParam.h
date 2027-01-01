#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimeToastType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB1AA00)
#define RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB1A860)
#define RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFB1A8B0)
#define RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xFB1A900)

namespace RPG::GameCore {
namespace offsets {
struct FeverTimeInfoChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59200u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToastDelta = 0x18u;
    static constexpr ::std::size_t kField_CurProgress = 0x20u;
    static constexpr ::std::size_t kField_ExtraCount = 0x28u;
    static constexpr ::std::size_t kField_PeriodType = 0x30u;
    static constexpr ::std::size_t kField_IsLimitReached = 0x34u;
    static constexpr ::std::size_t kField_MaxProgress = 0x38u;
    static constexpr ::std::size_t kField_ToastTextID = 0x40u;
    static constexpr ::std::size_t kField_ToastType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB1AA00u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFB1A860u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFB1A8B0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_FillAmount = 0xFB1A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FeverTimeInfoChangeParam_TypeDefinitionIndex = 59200u;
#pragma pack(push, 1)
class FeverTimeInfoChangeParam : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::FixPoint ToastDelta; // 0x18
    ::RPG::GameCore::FixPoint CurProgress; // 0x20
    ::RPG::GameCore::FixPoint ExtraCount; // 0x28
    ::RPG::GameCore::FeverTimePeriodType PeriodType; // 0x30
    ::System::Boolean IsLimitReached; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::FixPoint MaxProgress; // 0x38
    ::RPG::Client::TextID ToastTextID; // 0x40
    ::RPG::GameCore::FeverTimeToastType ToastType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB1AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB1A860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFB1A8B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FillAmount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FillAmount { static constexpr ::std::uintptr_t rva = 0xFB1A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FillAmount"; using Fn = Fn_get_FillAmount; };
    ::RPG::GameCore::FixPoint get_FillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FEVERTIMEINFOCHANGEPARAM_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FeverTimeInfoChangeParam) == 0x58, "FeverTimeInfoChangeParam size mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, ToastDelta) == 0x18, "FeverTimeInfoChangeParam.ToastDelta offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, CurProgress) == 0x20, "FeverTimeInfoChangeParam.CurProgress offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, ExtraCount) == 0x28, "FeverTimeInfoChangeParam.ExtraCount offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, PeriodType) == 0x30, "FeverTimeInfoChangeParam.PeriodType offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, IsLimitReached) == 0x34, "FeverTimeInfoChangeParam.IsLimitReached offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, MaxProgress) == 0x38, "FeverTimeInfoChangeParam.MaxProgress offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, ToastTextID) == 0x40, "FeverTimeInfoChangeParam.ToastTextID offset mismatch");
static_assert(offsetof(FeverTimeInfoChangeParam, ToastType) == 0x50, "FeverTimeInfoChangeParam.ToastType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
