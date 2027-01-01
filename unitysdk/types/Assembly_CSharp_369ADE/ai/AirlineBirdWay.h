#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airline.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineBirdWay__CurveRange.h"

#define RPG_CLIENT_AIRLINEBIRDWAY_CTOR_OFFSET UNITYSDK_OFFSET(0xD8888A0)
#define RPG_CLIENT_AIRLINEBIRDWAY_AWAKE_OFFSET UNITYSDK_OFFSET(0xD888040)

namespace RPG::Client {
namespace offsets {
struct AirlineBirdWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62214u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x30u;
    static constexpr ::std::size_t kField_fullSpeed = 0x34u;
    static constexpr ::std::size_t kField_variableSpeedRanges = 0x38u;
    static constexpr ::std::size_t kField_flyUpRange = 0x40u;
    static constexpr ::std::size_t kField_flyStopRange = 0x60u;
    static constexpr ::std::size_t kField_dissolveRange = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8888A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD888040u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineBirdWay_TypeDefinitionIndex = 62214u;
#pragma pack(push, 1)
class AirlineBirdWay : public ::RPG::Client::Airline {
public:
    using CurveRange = ::RPG::Client::AirlineBirdWay__CurveRange;
    ::System::Single width; // 0x30
    ::System::Boolean fullSpeed; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppList<::RPG::Client::AirlineVariableSpeedRange*>* variableSpeedRanges; // 0x38
    ::RPG::Client::AirlineBirdWay__CurveRange flyUpRange; // 0x40
    ::RPG::Client::AirlineBirdWay__CurveRange flyStopRange; // 0x60
    ::RPG::Client::AirlineBirdWay__CurveRange dissolveRange; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8888A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEBIRDWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEBIRDWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD888040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEBIRDWAY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEBIRDWAY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineBirdWay) == 0xA0, "AirlineBirdWay size mismatch");
static_assert(offsetof(AirlineBirdWay, width) == 0x30, "AirlineBirdWay.width offset mismatch");
static_assert(offsetof(AirlineBirdWay, fullSpeed) == 0x34, "AirlineBirdWay.fullSpeed offset mismatch");
static_assert(offsetof(AirlineBirdWay, variableSpeedRanges) == 0x38, "AirlineBirdWay.variableSpeedRanges offset mismatch");
static_assert(offsetof(AirlineBirdWay, flyUpRange) == 0x40, "AirlineBirdWay.flyUpRange offset mismatch");
static_assert(offsetof(AirlineBirdWay, flyStopRange) == 0x60, "AirlineBirdWay.flyStopRange offset mismatch");
static_assert(offsetof(AirlineBirdWay, dissolveRange) == 0x80, "AirlineBirdWay.dissolveRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
