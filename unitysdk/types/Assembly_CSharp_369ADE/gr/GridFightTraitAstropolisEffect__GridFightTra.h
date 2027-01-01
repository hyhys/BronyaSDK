#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE664D00)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE664DB0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE664E00)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CREATEBONUSDATA_OFFSET UNITYSDK_OFFSET(0xE665030)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68421u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitEffect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE664D00u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE664DB0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE664E00u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_m_CreateBonusData = 0xE665030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer_TypeDefinitionIndex = 68421u;
#pragma pack(push, 1)
class GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightTraitAstropolisEffect* m_TraitEffect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE664D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitAstropolisEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE664DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE664E00u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_m_CreateBonusData = ::RPG::Client::GridFightBonusConsumableItemData* (*)(::FLGMGNEOFBH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateBonusData { static constexpr ::std::uintptr_t rva = 0xE665030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBonusData"; using Fn = Fn_m_CreateBonusData; };
    static ::RPG::Client::GridFightBonusConsumableItemData* m_CreateBonusData(::FLGMGNEOFBH* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CREATEBONUSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusConsumableItemData* (*)(::FLGMGNEOFBH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_GRIDFIGHTTRAITASTROPOLISREWARDSUMMARIZER_CREATEBONUSDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer) == 0x18, "GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer size mismatch");
static_assert(offsetof(GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer, m_TraitEffect) == 0x10, "GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer.m_TraitEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
