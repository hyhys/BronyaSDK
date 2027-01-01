#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDB5860)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB58A0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTCHIMERAGROUPDATALIST_B_4_0_OFFSET UNITYSDK_OFFSET(0xDDB58B0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTITEMGROUPDATALIST_B_7_0_OFFSET UNITYSDK_OFFSET(0xDDB5B40)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelAchievementDataGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x18F30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18F38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x18F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDB5860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB58A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortChimeraGroupDataList_b_u_4_0 = 0xDDB58B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortItemGroupDataList_b_u_7_0 = 0xDDB5B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAchievementDataGroup__u_u_c_TypeDefinitionIndex = 65917u;
#pragma pack(push, 1)
class ChimeraDuelAchievementDataGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAchievementDataGroup__u_u_c_TypeDefinitionIndex, 0x18F30u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuelAchievementDataGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelAchievementDataGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAchievementDataGroup__u_u_c_TypeDefinitionIndex, 0x18F38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAchievementDataGroup__u_u_c_TypeDefinitionIndex, 0x18F40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDB5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortChimeraGroupDataList_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_SortChimeraGroupDataList_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDDB58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortChimeraGroupDataList>b__4_0"; using Fn = Fn_u_u_SortChimeraGroupDataList_b_u_4_0; };
    ::System::Int32 u_u_SortChimeraGroupDataList_b_u_4_0(::RPG::Client::ChimeraDuelChimeraData* a1, ::RPG::Client::ChimeraDuelChimeraData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTCHIMERAGROUPDATALIST_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTCHIMERAGROUPDATALIST_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SortItemGroupDataList_b_u_7_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*);
    struct Hook_u_u_SortItemGroupDataList_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDDB5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortItemGroupDataList>b__7_0"; using Fn = Fn_u_u_SortItemGroupDataList_b_u_7_0; };
    ::System::Int32 u_u_SortItemGroupDataList_b_u_7_0(::RPG::Client::ChimeraDuelItemData* a1, ::RPG::Client::ChimeraDuelItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTITEMGROUPDATALIST_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAGROUP_U_U_C_SORTITEMGROUPDATALIST_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAchievementDataGroup__u_u_c) == 0x10, "ChimeraDuelAchievementDataGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
