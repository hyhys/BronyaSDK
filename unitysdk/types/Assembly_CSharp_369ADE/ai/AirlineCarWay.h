#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airline.h"

#define RPG_CLIENT_AIRLINECARWAY_CTOR_OFFSET UNITYSDK_OFFSET(0xD888CF0)
#define RPG_CLIENT_AIRLINECARWAY_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8889C0)

namespace RPG::Client {
namespace offsets {
struct AirlineCarWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x30u;
    static constexpr ::std::size_t kField_wayCount = 0x34u;
    static constexpr ::std::size_t kField_fullSpeed = 0x38u;
    static constexpr ::std::size_t kField_variableSpeedRanges = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD888CF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD8889C0u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineCarWay_TypeDefinitionIndex = 62224u;
#pragma pack(push, 1)
class AirlineCarWay : public ::RPG::Client::Airline {
public:
    ::System::Single width; // 0x30
    ::System::Int32 wayCount; // 0x34
    ::System::Boolean fullSpeed; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::RPG::Client::AirlineVariableSpeedRange*>* variableSpeedRanges; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD888CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINECARWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINECARWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD8889C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINECARWAY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINECARWAY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineCarWay) == 0x48, "AirlineCarWay size mismatch");
static_assert(offsetof(AirlineCarWay, width) == 0x30, "AirlineCarWay.width offset mismatch");
static_assert(offsetof(AirlineCarWay, wayCount) == 0x34, "AirlineCarWay.wayCount offset mismatch");
static_assert(offsetof(AirlineCarWay, fullSpeed) == 0x38, "AirlineCarWay.fullSpeed offset mismatch");
static_assert(offsetof(AirlineCarWay, variableSpeedRanges) == 0x40, "AirlineCarWay.variableSpeedRanges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
