#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C3530)
#define RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C3390)

namespace RPG::GameCore {
namespace offsets {
struct GridFightClaraLinkRelationConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14232u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValidEnhanceList = 0x10u;
    static constexpr ::std::size_t kField_EnhanceConvert = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C3530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightClaraLinkRelationConfigRow_TypeDefinitionIndex = 14232u;
#pragma pack(push, 1)
class GridFightClaraLinkRelationConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ValidEnhanceList; // 0x10
    ::Il2CppArray<::System::UInt32>* EnhanceConvert; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightClaraLinkRelationConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightClaraLinkRelationConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightClaraLinkRelationConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCLARALINKRELATIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightClaraLinkRelationConfigRow) == 0x28, "GridFightClaraLinkRelationConfigRow size mismatch");
static_assert(offsetof(GridFightClaraLinkRelationConfigRow, ValidEnhanceList) == 0x10, "GridFightClaraLinkRelationConfigRow.ValidEnhanceList offset mismatch");
static_assert(offsetof(GridFightClaraLinkRelationConfigRow, EnhanceConvert) == 0x18, "GridFightClaraLinkRelationConfigRow.EnhanceConvert offset mismatch");
static_assert(offsetof(GridFightClaraLinkRelationConfigRow, ID) == 0x20, "GridFightClaraLinkRelationConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
