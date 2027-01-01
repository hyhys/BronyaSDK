#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATERIALSUBMITTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9243A0)
#define RPG_GAMECORE_MATERIALSUBMITTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F924150)

namespace RPG::GameCore {
namespace offsets {
struct MaterialSubmitterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12379u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_MaterialList = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x24u;
    static constexpr ::std::size_t kField_MissionID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9243A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F924150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmitterRow_TypeDefinitionIndex = 12379u;
#pragma pack(push, 1)
class MaterialSubmitterRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialList; // 0x18
    ::System::UInt32 RewardID; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x24
    ::System::UInt32 MissionID; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9243A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALSUBMITTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALSUBMITTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialSubmitterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F924150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MaterialSubmitterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALSUBMITTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialSubmitterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALSUBMITTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmitterRow) == 0x30, "MaterialSubmitterRow size mismatch");
static_assert(offsetof(MaterialSubmitterRow, ParamList) == 0x10, "MaterialSubmitterRow.ParamList offset mismatch");
static_assert(offsetof(MaterialSubmitterRow, MaterialList) == 0x18, "MaterialSubmitterRow.MaterialList offset mismatch");
static_assert(offsetof(MaterialSubmitterRow, RewardID) == 0x20, "MaterialSubmitterRow.RewardID offset mismatch");
static_assert(offsetof(MaterialSubmitterRow, ActivityModuleID) == 0x24, "MaterialSubmitterRow.ActivityModuleID offset mismatch");
static_assert(offsetof(MaterialSubmitterRow, MissionID) == 0x28, "MaterialSubmitterRow.MissionID offset mismatch");
static_assert(offsetof(MaterialSubmitterRow, ID) == 0x2C, "MaterialSubmitterRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
