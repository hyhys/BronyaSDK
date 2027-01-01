#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkCheckPointType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68D420)
#define RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68CC30)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCheckPointRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11515u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckFailTextList = 0x10u;
    static constexpr ::std::size_t kField_CheckWinTextList = 0x18u;
    static constexpr ::std::size_t kField_CheckPoint = 0x20u;
    static constexpr ::std::size_t kField_CheckParam1 = 0x30u;
    static constexpr ::std::size_t kField_CheckPointType = 0x34u;
    static constexpr ::std::size_t kField_CheckPointID = 0x38u;
    static constexpr ::std::size_t kField_CheckParam2 = 0x3Cu;
    static constexpr ::std::size_t kField_CheckParam3 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68D420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68CC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCheckPointRow_TypeDefinitionIndex = 11515u;
#pragma pack(push, 1)
class ClockParkCheckPointRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* CheckFailTextList; // 0x10
    ::Il2CppArray<::RPG::Client::TextID>* CheckWinTextList; // 0x18
    ::RPG::Client::TextID CheckPoint; // 0x20
    ::System::UInt32 CheckParam1; // 0x30
    ::RPG::GameCore::ClockParkCheckPointType CheckPointType; // 0x34
    ::System::UInt32 CheckPointID; // 0x38
    ::System::UInt32 CheckParam2; // 0x3C
    ::System::UInt32 CheckParam3; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCheckPointRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkCheckPointRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCheckPointRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCHECKPOINTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCheckPointRow) == 0x48, "ClockParkCheckPointRow size mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckFailTextList) == 0x10, "ClockParkCheckPointRow.CheckFailTextList offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckWinTextList) == 0x18, "ClockParkCheckPointRow.CheckWinTextList offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckPoint) == 0x20, "ClockParkCheckPointRow.CheckPoint offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckParam1) == 0x30, "ClockParkCheckPointRow.CheckParam1 offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckPointType) == 0x34, "ClockParkCheckPointRow.CheckPointType offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckPointID) == 0x38, "ClockParkCheckPointRow.CheckPointID offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckParam2) == 0x3C, "ClockParkCheckPointRow.CheckParam2 offset mismatch");
static_assert(offsetof(ClockParkCheckPointRow, CheckParam3) == 0x40, "ClockParkCheckPointRow.CheckParam3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
