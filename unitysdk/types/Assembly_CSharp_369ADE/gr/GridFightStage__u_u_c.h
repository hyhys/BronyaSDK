#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6375D0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE637610)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTBATTENODE_B_91_0_OFFSET UNITYSDK_OFFSET(0xE637620)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTMONSTERNODE_B_93_0_OFFSET UNITYSDK_OFFSET(0xE637700)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_PROGRESS_B_97_0_OFFSET UNITYSDK_OFFSET(0xE637740)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_0_OFFSET UNITYSDK_OFFSET(0xE637760)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_1_OFFSET UNITYSDK_OFFSET(0xE637820)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_0_OFFSET UNITYSDK_OFFSET(0xE637830)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_1_OFFSET UNITYSDK_OFFSET(0xE6379D0)

namespace RPG::Client {
namespace offsets {
struct GridFightStage__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_97_0 = 0x1E768u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_91_0 = 0x1E770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_109_1 = 0x1E778u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_107_1 = 0x1E780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_0 = 0x1E788u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_107_0 = 0x1E790u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_109_0 = 0x1E798u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6375D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE637610u;
    static constexpr ::std::uintptr_t kRva__get_LatestBatteNode_b_u_91_0 = 0xE637620u;
    static constexpr ::std::uintptr_t kRva__get_LatestMonsterNode_b_u_93_0 = 0xE637700u;
    static constexpr ::std::uintptr_t kRva__get_Progress_b_u_97_0 = 0xE637740u;
    static constexpr ::std::uintptr_t kRva__get_AffixDataList_b_u_107_0 = 0xE637760u;
    static constexpr ::std::uintptr_t kRva__get_AffixDataList_b_u_107_1 = 0xE637820u;
    static constexpr ::std::uintptr_t kRva__get_CampDataList_b_u_109_0 = 0xE637830u;
    static constexpr ::std::uintptr_t kRva__get_CampDataList_b_u_109_1 = 0xE6379D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStage__u_u_c_TypeDefinitionIndex = 68186u;
#pragma pack(push, 1)
class GridFightStage__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightStage__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightStage__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_97_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_91_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_109_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E778u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_107_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E788u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_107_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E790u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_109_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStage__u_u_c_TypeDefinitionIndex, 0x1E798u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6375D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE637610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_LatestBatteNode_b_u_91_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook__get_LatestBatteNode_b_u_91_0 { static constexpr ::std::uintptr_t rva = 0xE637620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_LatestBatteNode>b__91_0"; using Fn = Fn__get_LatestBatteNode_b_u_91_0; };
    ::System::Boolean _get_LatestBatteNode_b_u_91_0(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTBATTENODE_B_91_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTBATTENODE_B_91_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_LatestMonsterNode_b_u_93_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook__get_LatestMonsterNode_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xE637700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_LatestMonsterNode>b__93_0"; using Fn = Fn__get_LatestMonsterNode_b_u_93_0; };
    ::System::Boolean _get_LatestMonsterNode_b_u_93_0(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTMONSTERNODE_B_93_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_LATESTMONSTERNODE_B_93_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Progress_b_u_97_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook__get_Progress_b_u_97_0 { static constexpr ::std::uintptr_t rva = 0xE637740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Progress>b__97_0"; using Fn = Fn__get_Progress_b_u_97_0; };
    ::System::Boolean _get_Progress_b_u_97_0(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_PROGRESS_B_97_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_PROGRESS_B_97_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AffixDataList_b_u_107_0 = ::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook__get_AffixDataList_b_u_107_0 { static constexpr ::std::uintptr_t rva = 0xE637760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AffixDataList>b__107_0"; using Fn = Fn__get_AffixDataList_b_u_107_0; };
    ::RPG::Client::GridFightMonsterAffixConfig* _get_AffixDataList_b_u_107_0(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AffixDataList_b_u_107_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*);
    struct Hook__get_AffixDataList_b_u_107_1 { static constexpr ::std::uintptr_t rva = 0xE637820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AffixDataList>b__107_1"; using Fn = Fn__get_AffixDataList_b_u_107_1; };
    ::System::Boolean _get_AffixDataList_b_u_107_1(::RPG::Client::GridFightMonsterAffixConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_AFFIXDATALIST_B_107_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CampDataList_b_u_109_0 = ::RPG::Client::GridFightMonsterCampConfig* (*)(void*, ::LHNCMINFONJ*, const ::MethodInfo*);
    struct Hook__get_CampDataList_b_u_109_0 { static constexpr ::std::uintptr_t rva = 0xE637830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CampDataList>b__109_0"; using Fn = Fn__get_CampDataList_b_u_109_0; };
    ::RPG::Client::GridFightMonsterCampConfig* _get_CampDataList_b_u_109_0(::LHNCMINFONJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterCampConfig* (*)(void*, ::LHNCMINFONJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CampDataList_b_u_109_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterCampConfig*, const ::MethodInfo*);
    struct Hook__get_CampDataList_b_u_109_1 { static constexpr ::std::uintptr_t rva = 0xE6379D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CampDataList>b__109_1"; using Fn = Fn__get_CampDataList_b_u_109_1; };
    ::System::Boolean _get_CampDataList_b_u_109_1(::RPG::Client::GridFightMonsterCampConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterCampConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_GET_CAMPDATALIST_B_109_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStage__u_u_c) == 0x10, "GridFightStage__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
