#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingContentType.h"

#define RPG_GAMECORE_B51RACINGAGENDAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EE3F0)
#define RPG_GAMECORE_B51RACINGAGENDAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EE270)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingAgendaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Day = 0x10u;
    static constexpr ::std::size_t kField_ContentType = 0x14u;
    static constexpr ::std::size_t kField_CycleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EE3F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EE270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingAgendaRow_TypeDefinitionIndex = 11262u;
#pragma pack(push, 1)
class B51RacingAgendaRow : public ::Il2CppObject {
public:
    ::System::UInt32 Day; // 0x10
    ::RPG::GameCore::B51RacingContentType ContentType; // 0x14
    ::System::UInt32 CycleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGAGENDAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGAGENDAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingAgendaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingAgendaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGAGENDAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingAgendaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGAGENDAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingAgendaRow) == 0x20, "B51RacingAgendaRow size mismatch");
static_assert(offsetof(B51RacingAgendaRow, Day) == 0x10, "B51RacingAgendaRow.Day offset mismatch");
static_assert(offsetof(B51RacingAgendaRow, ContentType) == 0x14, "B51RacingAgendaRow.ContentType offset mismatch");
static_assert(offsetof(B51RacingAgendaRow, CycleID) == 0x18, "B51RacingAgendaRow.CycleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
