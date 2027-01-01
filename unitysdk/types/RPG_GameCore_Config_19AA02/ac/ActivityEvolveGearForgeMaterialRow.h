#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4046F0)
#define RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F403060)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEvolveGearForgeMaterialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostGearList = 0x10u;
    static constexpr ::std::size_t kField_MaterialGearList = 0x18u;
    static constexpr ::std::size_t kField_ForgeGearID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4046F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F403060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEvolveGearForgeMaterialRow_TypeDefinitionIndex = 11820u;
#pragma pack(push, 1)
class ActivityEvolveGearForgeMaterialRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CostGearList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* MaterialGearList; // 0x18
    ::System::UInt32 ForgeGearID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4046F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F403060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEGEARFORGEMATERIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEvolveGearForgeMaterialRow) == 0x28, "ActivityEvolveGearForgeMaterialRow size mismatch");
static_assert(offsetof(ActivityEvolveGearForgeMaterialRow, CostGearList) == 0x10, "ActivityEvolveGearForgeMaterialRow.CostGearList offset mismatch");
static_assert(offsetof(ActivityEvolveGearForgeMaterialRow, MaterialGearList) == 0x18, "ActivityEvolveGearForgeMaterialRow.MaterialGearList offset mismatch");
static_assert(offsetof(ActivityEvolveGearForgeMaterialRow, ForgeGearID) == 0x20, "ActivityEvolveGearForgeMaterialRow.ForgeGearID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
