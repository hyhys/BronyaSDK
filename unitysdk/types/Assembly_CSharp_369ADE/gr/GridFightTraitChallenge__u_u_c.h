#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE66B380)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE66B3C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_0_OFFSET UNITYSDK_OFFSET(0xE66B3D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_1_OFFSET UNITYSDK_OFFSET(0xE66B440)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_0_OFFSET UNITYSDK_OFFSET(0xE66B450)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_1_OFFSET UNITYSDK_OFFSET(0xE66B4C0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChallenge__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21990u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_1 = 0x21998u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_1 = 0x219A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x219A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x219B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE66B380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66B3C0u;
    static constexpr ::std::uintptr_t kRva__get_Quests_b_u_30_0 = 0xE66B3D0u;
    static constexpr ::std::uintptr_t kRva__get_Quests_b_u_30_1 = 0xE66B440u;
    static constexpr ::std::uintptr_t kRva__get_StandardQuests_b_u_32_0 = 0xE66B450u;
    static constexpr ::std::uintptr_t kRva__get_StandardQuests_b_u_32_1 = 0xE66B4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChallenge__u_u_c_TypeDefinitionIndex = 68520u;
#pragma pack(push, 1)
class GridFightTraitChallenge__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitChallenge__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitChallenge__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitChallenge__u_u_c_TypeDefinitionIndex, 0x21990u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitChallenge__u_u_c_TypeDefinitionIndex, 0x21998u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitChallenge__u_u_c_TypeDefinitionIndex, 0x219A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitChallenge__u_u_c_TypeDefinitionIndex, 0x219A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitChallenge__u_u_c_TypeDefinitionIndex, 0x219B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE66B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Quests_b_u_30_0 = ::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_Quests_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xE66B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Quests>b__30_0"; using Fn = Fn__get_Quests_b_u_30_0; };
    ::RPG::Client::QuestData* _get_Quests_b_u_30_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Quests_b_u_30_1 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook__get_Quests_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0xE66B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Quests>b__30_1"; using Fn = Fn__get_Quests_b_u_30_1; };
    ::System::Boolean _get_Quests_b_u_30_1(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_QUESTS_B_30_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_StandardQuests_b_u_32_0 = ::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_StandardQuests_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE66B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_StandardQuests>b__32_0"; using Fn = Fn__get_StandardQuests_b_u_32_0; };
    ::RPG::Client::QuestData* _get_StandardQuests_b_u_32_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_StandardQuests_b_u_32_1 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook__get_StandardQuests_b_u_32_1 { static constexpr ::std::uintptr_t rva = 0xE66B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_StandardQuests>b__32_1"; using Fn = Fn__get_StandardQuests_b_u_32_1; };
    ::System::Boolean _get_StandardQuests_b_u_32_1(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_U_U_C_GET_STANDARDQUESTS_B_32_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChallenge__u_u_c) == 0x10, "GridFightTraitChallenge__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
