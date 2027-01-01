#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD60A5F0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD60A630)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GETSORTEDMONSTERS_B_49_0_OFFSET UNITYSDK_OFFSET(0xD60A640)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_0_OFFSET UNITYSDK_OFFSET(0xD60A690)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_1_OFFSET UNITYSDK_OFFSET(0xD60A6B0)

namespace RPG::Client {
namespace offsets {
struct ActivityElationStage__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_1 = 0x290B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x290B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x290C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x290C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD60A5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD60A630u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMonsters_b_u_49_0 = 0xD60A640u;
    static constexpr ::std::uintptr_t kRva_m_GerSelectableAvatarDataList_b_u_54_0 = 0xD60A690u;
    static constexpr ::std::uintptr_t kRva_m_GerSelectableAvatarDataList_b_u_54_1 = 0xD60A6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationStage__u_u_c_TypeDefinitionIndex = 64073u;
#pragma pack(push, 1)
class ActivityElationStage__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityElationStage__u_u_c_TypeDefinitionIndex, 0x290B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityElationStage__u_u_c_TypeDefinitionIndex, 0x290B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityElationStage__u_u_c_TypeDefinitionIndex, 0x290C0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityElationStage__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityElationStage__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityElationStage__u_u_c_TypeDefinitionIndex, 0x290C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD60A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD60A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedMonsters_b_u_49_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMonsters_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xD60A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMonsters>b__49_0"; using Fn = Fn_m_GetSortedMonsters_b_u_49_0; };
    ::System::Int32 m_GetSortedMonsters_b_u_49_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GETSORTEDMONSTERS_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GETSORTEDMONSTERS_B_49_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GerSelectableAvatarDataList_b_u_54_0 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::ActivityElationAvatarData*, const ::MethodInfo*);
    struct Hook_m_GerSelectableAvatarDataList_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xD60A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GerSelectableAvatarDataList>b__54_0"; using Fn = Fn_m_GerSelectableAvatarDataList_b_u_54_0; };
    ::RPG::AvatarSystem::IAvatar* m_GerSelectableAvatarDataList_b_u_54_0(::RPG::Client::ActivityElationAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::ActivityElationAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GerSelectableAvatarDataList_b_u_54_1 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GerSelectableAvatarDataList_b_u_54_1 { static constexpr ::std::uintptr_t rva = 0xD60A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GerSelectableAvatarDataList>b__54_1"; using Fn = Fn_m_GerSelectableAvatarDataList_b_u_54_1; };
    ::RPG::AvatarSystem::IAvatar* m_GerSelectableAvatarDataList_b_u_54_1(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_U_U_C_GERSELECTABLEAVATARDATALIST_B_54_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationStage__u_u_c) == 0x10, "ActivityElationStage__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
