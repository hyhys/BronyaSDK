#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define AIRSHIPSUBWAYSCHEDULE_CTOR_OFFSET UNITYSDK_OFFSET(0x176AB240)
#define AIRSHIPSUBWAYSCHEDULE_DOOJEACKCMB_OFFSET UNITYSDK_OFFSET(0x176AAA70)
#define AIRSHIPSUBWAYSCHEDULE_FDIGMPHOEJK_OFFSET UNITYSDK_OFFSET(0x176AAE80)
#define AIRSHIPSUBWAYSCHEDULE_MLKOLOKHIKO_OFFSET UNITYSDK_OFFSET(0x176AB070)
#define AIRSHIPSUBWAYSCHEDULE_OHNAOCOEKKF_OFFSET UNITYSDK_OFFSET(0x176AB0F0)
#define AIRSHIPSUBWAYSCHEDULE_FMPGGCANFFD_OFFSET UNITYSDK_OFFSET(0x176AB1F0)

namespace offsets {
struct AirShipSubwaySchedule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48965u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubwaySchedule = 0x18u;
    static constexpr ::std::size_t kField_editor_Interval = 0x20u;
    static constexpr ::std::size_t kField_editor_Offset = 0x24u;
    static constexpr ::std::size_t kField_editor_Waitingtime = 0x28u;
    static constexpr ::std::size_t kField_editor_TimeSlotConfigs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AB240u;
    static constexpr ::std::uintptr_t kRva_DOOJEACKCMB = 0x176AAA70u;
    static constexpr ::std::uintptr_t kRva_FDIGMPHOEJK = 0x176AAE80u;
    static constexpr ::std::uintptr_t kRva_MLKOLOKHIKO = 0x176AB070u;
    static constexpr ::std::uintptr_t kRva_OHNAOCOEKKF = 0x176AB0F0u;
    static constexpr ::std::uintptr_t kRva_FMPGGCANFFD = 0x176AB1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirShipSubwaySchedule_TypeDefinitionIndex = 48965u;
#pragma pack(push, 1)
class AirShipSubwaySchedule : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::SubwayScheduleData*>* SubwaySchedule; // 0x18
    ::System::Int32 editor_Interval; // 0x20
    ::System::Int32 editor_Offset; // 0x24
    ::System::Int32 editor_Waitingtime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::TimeSlotConfig*>* editor_TimeSlotConfigs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOOJEACKCMB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DOOJEACKCMB { static constexpr ::std::uintptr_t rva = 0x176AAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOJEACKCMB"; using Fn = Fn_DOOJEACKCMB; };
    ::System::Void DOOJEACKCMB(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_DOOJEACKCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_DOOJEACKCMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDIGMPHOEJK = ::TimeSlotConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDIGMPHOEJK { static constexpr ::std::uintptr_t rva = 0x176AAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIGMPHOEJK"; using Fn = Fn_FDIGMPHOEJK; };
    ::TimeSlotConfig* FDIGMPHOEJK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_FDIGMPHOEJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TimeSlotConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_FDIGMPHOEJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLKOLOKHIKO = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLKOLOKHIKO { static constexpr ::std::uintptr_t rva = 0x176AB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKOLOKHIKO"; using Fn = Fn_MLKOLOKHIKO; };
    ::System::Boolean MLKOLOKHIKO(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_MLKOLOKHIKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_MLKOLOKHIKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHNAOCOEKKF = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OHNAOCOEKKF { static constexpr ::std::uintptr_t rva = 0x176AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNAOCOEKKF"; using Fn = Fn_OHNAOCOEKKF; };
    static ::System::String* OHNAOCOEKKF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_OHNAOCOEKKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_OHNAOCOEKKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMPGGCANFFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPGGCANFFD { static constexpr ::std::uintptr_t rva = 0x176AB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPGGCANFFD"; using Fn = Fn_FMPGGCANFFD; };
    ::System::Void FMPGGCANFFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPSUBWAYSCHEDULE_FMPGGCANFFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPSUBWAYSCHEDULE_FMPGGCANFFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirShipSubwaySchedule) == 0x38, "AirShipSubwaySchedule size mismatch");
static_assert(offsetof(AirShipSubwaySchedule, SubwaySchedule) == 0x18, "AirShipSubwaySchedule.SubwaySchedule offset mismatch");
static_assert(offsetof(AirShipSubwaySchedule, editor_Interval) == 0x20, "AirShipSubwaySchedule.editor_Interval offset mismatch");
static_assert(offsetof(AirShipSubwaySchedule, editor_Offset) == 0x24, "AirShipSubwaySchedule.editor_Offset offset mismatch");
static_assert(offsetof(AirShipSubwaySchedule, editor_Waitingtime) == 0x28, "AirShipSubwaySchedule.editor_Waitingtime offset mismatch");
static_assert(offsetof(AirShipSubwaySchedule, editor_TimeSlotConfigs) == 0x30, "AirShipSubwaySchedule.editor_TimeSlotConfigs offset mismatch");
UNITYSDK_DIAG_POP
