#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREEVERSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F922A80)
#define RPG_GAMECORE_MATCHTHREEVERSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9228E0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeVersionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BirdIDList = 0x10u;
    static constexpr ::std::size_t kField_ActivityVersion = 0x18u;
    static constexpr ::std::size_t kField_PVPModuleID = 0x1Cu;
    static constexpr ::std::size_t kField_ActivityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F922A80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9228E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeVersionRow_TypeDefinitionIndex = 12315u;
#pragma pack(push, 1)
class MatchThreeVersionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BirdIDList; // 0x10
    ::System::UInt32 ActivityVersion; // 0x18
    ::System::UInt32 PVPModuleID; // 0x1C
    ::System::UInt32 ActivityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F922A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEVERSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEVERSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeVersionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeVersionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEVERSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeVersionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEVERSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeVersionRow) == 0x28, "MatchThreeVersionRow size mismatch");
static_assert(offsetof(MatchThreeVersionRow, BirdIDList) == 0x10, "MatchThreeVersionRow.BirdIDList offset mismatch");
static_assert(offsetof(MatchThreeVersionRow, ActivityVersion) == 0x18, "MatchThreeVersionRow.ActivityVersion offset mismatch");
static_assert(offsetof(MatchThreeVersionRow, PVPModuleID) == 0x1C, "MatchThreeVersionRow.PVPModuleID offset mismatch");
static_assert(offsetof(MatchThreeVersionRow, ActivityID) == 0x20, "MatchThreeVersionRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
