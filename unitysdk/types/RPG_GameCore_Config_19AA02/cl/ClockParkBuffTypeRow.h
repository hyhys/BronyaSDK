#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkBuffType.h"

#define RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F689AA0)
#define RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F689830)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkBuffTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_BuffType = 0x18u;
    static constexpr ::std::size_t kField_BuffRelease = 0x1Cu;
    static constexpr ::std::size_t kField_BuffDisplay = 0x1Du;
    static constexpr ::std::size_t kField_BuffJoint = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F689AA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F689830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkBuffTypeRow_TypeDefinitionIndex = 11534u;
#pragma pack(push, 1)
class ClockParkBuffTypeRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::ClockParkBuffType BuffType; // 0x18
    ::System::Boolean BuffRelease; // 0x1C
    ::System::Boolean BuffDisplay; // 0x1D
    ::System::Boolean BuffJoint; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F689AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkBuffTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F689830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkBuffTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkBuffTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKBUFFTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkBuffTypeRow) == 0x20, "ClockParkBuffTypeRow size mismatch");
static_assert(offsetof(ClockParkBuffTypeRow, IconPath) == 0x10, "ClockParkBuffTypeRow.IconPath offset mismatch");
static_assert(offsetof(ClockParkBuffTypeRow, BuffType) == 0x18, "ClockParkBuffTypeRow.BuffType offset mismatch");
static_assert(offsetof(ClockParkBuffTypeRow, BuffRelease) == 0x1C, "ClockParkBuffTypeRow.BuffRelease offset mismatch");
static_assert(offsetof(ClockParkBuffTypeRow, BuffDisplay) == 0x1D, "ClockParkBuffTypeRow.BuffDisplay offset mismatch");
static_assert(offsetof(ClockParkBuffTypeRow, BuffJoint) == 0x1E, "ClockParkBuffTypeRow.BuffJoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
