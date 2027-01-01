#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkBuffType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F689820)
#define RPG_GAMECORE_CLOCKPARKBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F688FA0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11532u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffTitle = 0x10u;
    static constexpr ::std::size_t kField_Times = 0x20u;
    static constexpr ::std::size_t kField_Param1 = 0x24u;
    static constexpr ::std::size_t kField_BuffType = 0x28u;
    static constexpr ::std::size_t kField_BuffID = 0x2Cu;
    static constexpr ::std::size_t kField_Param3 = 0x30u;
    static constexpr ::std::size_t kField_Param2 = 0x34u;
    static constexpr ::std::size_t kField_BuffDesc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F689820u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F688FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkBuffRow_TypeDefinitionIndex = 11532u;
#pragma pack(push, 1)
class ClockParkBuffRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID BuffTitle; // 0x10
    ::System::UInt32 Times; // 0x20
    ::System::Int32 Param1; // 0x24
    ::RPG::GameCore::ClockParkBuffType BuffType; // 0x28
    ::System::UInt32 BuffID; // 0x2C
    ::System::Int32 Param3; // 0x30
    ::System::Int32 Param2; // 0x34
    ::RPG::Client::TextID BuffDesc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F689820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F688FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkBuffRow) == 0x48, "ClockParkBuffRow size mismatch");
static_assert(offsetof(ClockParkBuffRow, BuffTitle) == 0x10, "ClockParkBuffRow.BuffTitle offset mismatch");
static_assert(offsetof(ClockParkBuffRow, Times) == 0x20, "ClockParkBuffRow.Times offset mismatch");
static_assert(offsetof(ClockParkBuffRow, Param1) == 0x24, "ClockParkBuffRow.Param1 offset mismatch");
static_assert(offsetof(ClockParkBuffRow, BuffType) == 0x28, "ClockParkBuffRow.BuffType offset mismatch");
static_assert(offsetof(ClockParkBuffRow, BuffID) == 0x2C, "ClockParkBuffRow.BuffID offset mismatch");
static_assert(offsetof(ClockParkBuffRow, Param3) == 0x30, "ClockParkBuffRow.Param3 offset mismatch");
static_assert(offsetof(ClockParkBuffRow, Param2) == 0x34, "ClockParkBuffRow.Param2 offset mismatch");
static_assert(offsetof(ClockParkBuffRow, BuffDesc) == 0x38, "ClockParkBuffRow.BuffDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
