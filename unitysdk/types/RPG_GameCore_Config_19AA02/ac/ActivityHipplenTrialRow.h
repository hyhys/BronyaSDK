#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenMiniGameType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F412A70)
#define RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F412850)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenTrialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12053u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameJson = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_TrialTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F412A70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F412850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTrialRow_TypeDefinitionIndex = 12053u;
#pragma pack(push, 1)
class ActivityHipplenTrialRow : public ::Il2CppObject {
public:
    ::System::String* GameJson; // 0x10
    ::System::UInt32 ID; // 0x18
    ::RPG::GameCore::HipplenMiniGameType Type; // 0x1C
    ::RPG::Client::TextID TrialTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F412A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenTrialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F412850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenTrialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenTrialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENTRIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTrialRow) == 0x30, "ActivityHipplenTrialRow size mismatch");
static_assert(offsetof(ActivityHipplenTrialRow, GameJson) == 0x10, "ActivityHipplenTrialRow.GameJson offset mismatch");
static_assert(offsetof(ActivityHipplenTrialRow, ID) == 0x18, "ActivityHipplenTrialRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenTrialRow, Type) == 0x1C, "ActivityHipplenTrialRow.Type offset mismatch");
static_assert(offsetof(ActivityHipplenTrialRow, TrialTitle) == 0x20, "ActivityHipplenTrialRow.TrialTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
