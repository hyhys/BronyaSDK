#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EEF70)
#define RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_ADDROLEPOSINDEXES_OFFSET UNITYSDK_OFFSET(0xE3EECD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE3EEE80)
#define RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_FLYSTARTROLEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE3EEED0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67021u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Modifier = 0x10u;
    static constexpr ::std::size_t kField_SrcInfo = 0x18u;
    static constexpr ::std::size_t kField_RemovedRolePosIndexes = 0x20u;
    static constexpr ::std::size_t kField_Bonus = 0x28u;
    static constexpr ::std::size_t kField_GlobalHPDelta = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EEF70u;
    static constexpr ::std::uintptr_t kRva_get_AddRolePosIndexes = 0xE3EECD0u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xE3EEE80u;
    static constexpr ::std::uintptr_t kRva_get_FlyStartRoleUniqueID = 0xE3EEED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentEffectData_TypeDefinitionIndex = 67021u;
#pragma pack(push, 1)
class GridFightAugmentEffectData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightAugmentEffectData__u_u_c;
    ::RPG::Client::GridFightGameModifier* Modifier; // 0x10
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x18
    ::Il2CppList<::System::UInt32>* RemovedRolePosIndexes; // 0x20
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x28
    ::System::Int32 GlobalHPDelta; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddRolePosIndexes = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddRolePosIndexes { static constexpr ::std::uintptr_t rva = 0xE3EECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddRolePosIndexes"; using Fn = Fn_get_AddRolePosIndexes; };
    ::Il2CppList<::System::UInt32>* get_AddRolePosIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_ADDROLEPOSINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_ADDROLEPOSINDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::Client::GridFightModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xE3EEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::Client::GridFightModifierEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlyStartRoleUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlyStartRoleUniqueID { static constexpr ::std::uintptr_t rva = 0xE3EEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlyStartRoleUniqueID"; using Fn = Fn_get_FlyStartRoleUniqueID; };
    ::System::UInt32 get_FlyStartRoleUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_FLYSTARTROLEUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTEFFECTDATA_GET_FLYSTARTROLEUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentEffectData) == 0x38, "GridFightAugmentEffectData size mismatch");
static_assert(offsetof(GridFightAugmentEffectData, Modifier) == 0x10, "GridFightAugmentEffectData.Modifier offset mismatch");
static_assert(offsetof(GridFightAugmentEffectData, SrcInfo) == 0x18, "GridFightAugmentEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightAugmentEffectData, RemovedRolePosIndexes) == 0x20, "GridFightAugmentEffectData.RemovedRolePosIndexes offset mismatch");
static_assert(offsetof(GridFightAugmentEffectData, Bonus) == 0x28, "GridFightAugmentEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightAugmentEffectData, GlobalHPDelta) == 0x30, "GridFightAugmentEffectData.GlobalHPDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
