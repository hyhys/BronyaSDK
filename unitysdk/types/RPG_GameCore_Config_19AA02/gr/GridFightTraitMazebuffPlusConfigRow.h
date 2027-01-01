#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F835280)
#define RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8350D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitMazebuffPlusConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14165u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowStanceList = 0x10u;
    static constexpr ::std::size_t kField_BEParamList = 0x18u;
    static constexpr ::std::size_t kField_MazebuffID = 0x20u;
    static constexpr ::std::size_t kField_StanceDamageDisplay = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F835280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8350D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitMazebuffPlusConfigRow_TypeDefinitionIndex = 14165u;
#pragma pack(push, 1)
class GridFightTraitMazebuffPlusConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BEParamList; // 0x18
    ::System::UInt32 MazebuffID; // 0x20
    ::System::UInt32 StanceDamageDisplay; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F835280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitMazebuffPlusConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitMazebuffPlusConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitMazebuffPlusConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITMAZEBUFFPLUSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitMazebuffPlusConfigRow) == 0x28, "GridFightTraitMazebuffPlusConfigRow size mismatch");
static_assert(offsetof(GridFightTraitMazebuffPlusConfigRow, ShowStanceList) == 0x10, "GridFightTraitMazebuffPlusConfigRow.ShowStanceList offset mismatch");
static_assert(offsetof(GridFightTraitMazebuffPlusConfigRow, BEParamList) == 0x18, "GridFightTraitMazebuffPlusConfigRow.BEParamList offset mismatch");
static_assert(offsetof(GridFightTraitMazebuffPlusConfigRow, MazebuffID) == 0x20, "GridFightTraitMazebuffPlusConfigRow.MazebuffID offset mismatch");
static_assert(offsetof(GridFightTraitMazebuffPlusConfigRow, StanceDamageDisplay) == 0x24, "GridFightTraitMazebuffPlusConfigRow.StanceDamageDisplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
