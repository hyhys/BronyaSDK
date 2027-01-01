#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirStageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1690)
#define RPG_GAMECORE_PIXAIRSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E12A0)

namespace RPG::GameCore {
namespace offsets {
struct PixAirStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12547u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PreStageList = 0x18u;
    static constexpr ::std::size_t kField_AreaIDList = 0x20u;
    static constexpr ::std::size_t kField_MechanismTip = 0x28u;
    static constexpr ::std::size_t kField_StageID = 0x38u;
    static constexpr ::std::size_t kField_RewardTip = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_UnlockScore = 0x60u;
    static constexpr ::std::size_t kField_Type = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E1690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E12A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirStageRow_TypeDefinitionIndex = 12547u;
#pragma pack(push, 1)
class PixAirStageRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* PreStageList; // 0x18
    ::Il2CppArray<::System::UInt32>* AreaIDList; // 0x20
    ::RPG::Client::TextID MechanismTip; // 0x28
    ::System::UInt32 StageID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID RewardTip; // 0x40
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 UnlockScore; // 0x60
    ::RPG::GameCore::PixAirStageType Type; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirStageRow) == 0x68, "PixAirStageRow size mismatch");
static_assert(offsetof(PixAirStageRow, IconPath) == 0x10, "PixAirStageRow.IconPath offset mismatch");
static_assert(offsetof(PixAirStageRow, PreStageList) == 0x18, "PixAirStageRow.PreStageList offset mismatch");
static_assert(offsetof(PixAirStageRow, AreaIDList) == 0x20, "PixAirStageRow.AreaIDList offset mismatch");
static_assert(offsetof(PixAirStageRow, MechanismTip) == 0x28, "PixAirStageRow.MechanismTip offset mismatch");
static_assert(offsetof(PixAirStageRow, StageID) == 0x38, "PixAirStageRow.StageID offset mismatch");
static_assert(offsetof(PixAirStageRow, RewardTip) == 0x40, "PixAirStageRow.RewardTip offset mismatch");
static_assert(offsetof(PixAirStageRow, Name) == 0x50, "PixAirStageRow.Name offset mismatch");
static_assert(offsetof(PixAirStageRow, UnlockScore) == 0x60, "PixAirStageRow.UnlockScore offset mismatch");
static_assert(offsetof(PixAirStageRow, Type) == 0x64, "PixAirStageRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
