#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE19CDC0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE19CDF0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE19CE00)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GET_RECOMMENDGEARS_B_41_0_OFFSET UNITYSDK_OFFSET(0xE19CE30)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETTRIALAVATARS_B_48_0_OFFSET UNITYSDK_OFFSET(0xE19CEA0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_0_OFFSET UNITYSDK_OFFSET(0xE19CEB0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_1_OFFSET UNITYSDK_OFFSET(0xE19CF00)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_0_OFFSET UNITYSDK_OFFSET(0xE19CF20)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_1_OFFSET UNITYSDK_OFFSET(0xE19CF40)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildStage__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x52E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x52E98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x52EA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x52EA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x52EB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x52EB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_1 = 0x52EC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_1 = 0x52EC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE19CDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE19CDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE19CE00u;
    static constexpr ::std::uintptr_t kRva__get_RecommendGears_b_u_41_0 = 0xE19CE30u;
    static constexpr ::std::uintptr_t kRva_m_GetTrialAvatars_b_u_48_0 = 0xE19CEA0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterIDs_b_u_49_0 = 0xE19CEB0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterIDs_b_u_49_1 = 0xE19CF00u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsters_b_u_50_0 = 0xE19CF20u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsters_b_u_50_1 = 0xE19CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildStage__u_u_c_TypeDefinitionIndex = 66435u;
#pragma pack(push, 1)
class EvolveBuildStage__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52E98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EA0u));
    }
    [[nodiscard]] static ::RPG::Client::EvolveBuildStage__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EvolveBuildStage__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildStage__u_u_c_TypeDefinitionIndex, 0x52EC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE19CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE19CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Int32 (*)(void*, ::KFGPEAIMBJK*, ::KFGPEAIMBJK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE19CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Int32 u_u_ctor_b_u_0_0(::KFGPEAIMBJK* a1, ::KFGPEAIMBJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KFGPEAIMBJK*, ::KFGPEAIMBJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_RecommendGears_b_u_41_0 = ::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendGears_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xE19CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendGears>b__41_0"; using Fn = Fn__get_RecommendGears_b_u_41_0; };
    ::RPG::Client::EvolveBuildCollectionGear* _get_RecommendGears_b_u_41_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GET_RECOMMENDGEARS_B_41_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GET_RECOMMENDGEARS_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTrialAvatars_b_u_48_0 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTrialAvatars_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xE19CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrialAvatars>b__48_0"; using Fn = Fn_m_GetTrialAvatars_b_u_48_0; };
    ::RPG::AvatarSystem::IAvatar* m_GetTrialAvatars_b_u_48_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETTRIALAVATARS_B_48_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETTRIALAVATARS_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsterIDs_b_u_49_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterIDs_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xE19CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterIDs>b__49_0"; using Fn = Fn_m_GetMonsterIDs_b_u_49_0; };
    ::System::Int32 m_GetMonsterIDs_b_u_49_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMonsterIDs_b_u_49_1 = ::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterIDs_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0xE19CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterIDs>b__49_1"; using Fn = Fn_m_GetMonsterIDs_b_u_49_1; };
    ::System::UInt32 m_GetMonsterIDs_b_u_49_1(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERIDS_B_49_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsters_b_u_50_0 = ::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsters_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xE19CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsters>b__50_0"; using Fn = Fn_m_GetMonsters_b_u_50_0; };
    ::System::UInt32 m_GetMonsters_b_u_50_0(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsters_b_u_50_1 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsters_b_u_50_1 { static constexpr ::std::uintptr_t rva = 0xE19CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsters>b__50_1"; using Fn = Fn_m_GetMonsters_b_u_50_1; };
    ::System::Int32 m_GetMonsters_b_u_50_1(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_U_U_C_GETMONSTERS_B_50_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildStage__u_u_c) == 0x10, "EvolveBuildStage__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
