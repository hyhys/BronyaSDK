#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F831EC0)
#define RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F831AF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSubTraitBasicInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14177u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitEffectList = 0x10u;
    static constexpr ::std::size_t kField_BaseDescParamList = 0x18u;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x20u;
    static constexpr ::std::size_t kField_TraitBaseSimpleDesc = 0x28u;
    static constexpr ::std::size_t kField_TraitBaseDesc = 0x38u;
    static constexpr ::std::size_t kField_SubTraitName = 0x48u;
    static constexpr ::std::size_t kField_FatherTraitID = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F831EC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F831AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSubTraitBasicInfoRow_TypeDefinitionIndex = 14177u;
#pragma pack(push, 1)
class GridFightSubTraitBasicInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TraitEffectList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BaseDescParamList; // 0x18
    ::System::String* TraitSearchKey; // 0x20
    ::RPG::Client::TextID TraitBaseSimpleDesc; // 0x28
    ::RPG::Client::TextID TraitBaseDesc; // 0x38
    ::RPG::Client::TextID SubTraitName; // 0x48
    ::System::UInt32 FatherTraitID; // 0x58
    ::System::UInt32 ID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F831EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSubTraitBasicInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F831AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSubTraitBasicInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSubTraitBasicInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSUBTRAITBASICINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSubTraitBasicInfoRow) == 0x60, "GridFightSubTraitBasicInfoRow size mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, TraitEffectList) == 0x10, "GridFightSubTraitBasicInfoRow.TraitEffectList offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, BaseDescParamList) == 0x18, "GridFightSubTraitBasicInfoRow.BaseDescParamList offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, TraitSearchKey) == 0x20, "GridFightSubTraitBasicInfoRow.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, TraitBaseSimpleDesc) == 0x28, "GridFightSubTraitBasicInfoRow.TraitBaseSimpleDesc offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, TraitBaseDesc) == 0x38, "GridFightSubTraitBasicInfoRow.TraitBaseDesc offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, SubTraitName) == 0x48, "GridFightSubTraitBasicInfoRow.SubTraitName offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, FatherTraitID) == 0x58, "GridFightSubTraitBasicInfoRow.FatherTraitID offset mismatch");
static_assert(offsetof(GridFightSubTraitBasicInfoRow, ID) == 0x5C, "GridFightSubTraitBasicInfoRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
