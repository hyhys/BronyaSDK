#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CAKERACEREGIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6138F0)
#define RPG_GAMECORE_CAKERACEREGIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6136C0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceRegionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11345u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegionJson = 0x10u;
    static constexpr ::std::size_t kField_CatIDList = 0x18u;
    static constexpr ::std::size_t kField_TagList = 0x20u;
    static constexpr ::std::size_t kField_FieldIDList = 0x28u;
    static constexpr ::std::size_t kField_RegionID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6138F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6136C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceRegionRow_TypeDefinitionIndex = 11345u;
#pragma pack(push, 1)
class CakeRaceRegionRow : public ::Il2CppObject {
public:
    ::System::String* RegionJson; // 0x10
    ::Il2CppArray<::System::UInt32>* CatIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::CakeRaceRegionTag>* TagList; // 0x20
    ::Il2CppArray<::System::UInt32>* FieldIDList; // 0x28
    ::System::UInt32 RegionID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6138F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceRegionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceRegionRow) == 0x38, "CakeRaceRegionRow size mismatch");
static_assert(offsetof(CakeRaceRegionRow, RegionJson) == 0x10, "CakeRaceRegionRow.RegionJson offset mismatch");
static_assert(offsetof(CakeRaceRegionRow, CatIDList) == 0x18, "CakeRaceRegionRow.CatIDList offset mismatch");
static_assert(offsetof(CakeRaceRegionRow, TagList) == 0x20, "CakeRaceRegionRow.TagList offset mismatch");
static_assert(offsetof(CakeRaceRegionRow, FieldIDList) == 0x28, "CakeRaceRegionRow.FieldIDList offset mismatch");
static_assert(offsetof(CakeRaceRegionRow, RegionID) == 0x30, "CakeRaceRegionRow.RegionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
