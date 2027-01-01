#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE497760)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4977A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_HASANYEQUIPTOTRACK_B_29_0_OFFSET UNITYSDK_OFFSET(0xE4977B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_0_OFFSET UNITYSDK_OFFSET(0xE4977E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_1_OFFSET UNITYSDK_OFFSET(0xE4977F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_0_OFFSET UNITYSDK_OFFSET(0xE497800)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_1_OFFSET UNITYSDK_OFFSET(0xE497810)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_0_OFFSET UNITYSDK_OFFSET(0xE497820)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_1_OFFSET UNITYSDK_OFFSET(0xE497830)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_MAINROLES_B_98_0_OFFSET UNITYSDK_OFFSET(0xE497840)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormation__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x6D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x6D08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x6D10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_98_0 = 0x6D18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_1 = 0x6D20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_80_1 = 0x6D28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_1 = 0x6D30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_80_0 = 0x6D40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE497760u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4977A0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyEquipToTrack_b_u_29_0 = 0xE4977B0u;
    static constexpr ::std::uintptr_t kRva__get_RecommendBasicEquips_b_u_56_0 = 0xE4977E0u;
    static constexpr ::std::uintptr_t kRva__get_RecommendBasicEquips_b_u_56_1 = 0xE4977F0u;
    static constexpr ::std::uintptr_t kRva__get_RecommendEquips_b_u_58_0 = 0xE497800u;
    static constexpr ::std::uintptr_t kRva__get_RecommendEquips_b_u_58_1 = 0xE497810u;
    static constexpr ::std::uintptr_t kRva__get_IsEmpty_b_u_80_0 = 0xE497820u;
    static constexpr ::std::uintptr_t kRva__get_IsEmpty_b_u_80_1 = 0xE497830u;
    static constexpr ::std::uintptr_t kRva__get_MainRoles_b_u_98_0 = 0xE497840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormation__u_u_c_TypeDefinitionIndex = 67404u;
#pragma pack(push, 1)
class GridFightGameFormation__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_98_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_80_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D30u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGameFormation__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameFormation__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_80_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation__u_u_c_TypeDefinitionIndex, 0x6D40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE497760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4977A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasAnyEquipToTrack_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_HasAnyEquipToTrack_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE4977B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyEquipToTrack>b__29_0"; using Fn = Fn_m_HasAnyEquipToTrack_b_u_29_0; };
    ::System::Boolean m_HasAnyEquipToTrack_b_u_29_0(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_HASANYEQUIPTOTRACK_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_HASANYEQUIPTOTRACK_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendBasicEquips_b_u_56_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendBasicEquips_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xE4977E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendBasicEquips>b__56_0"; using Fn = Fn__get_RecommendBasicEquips_b_u_56_0; };
    ::System::Boolean _get_RecommendBasicEquips_b_u_56_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendBasicEquips_b_u_56_1 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendBasicEquips_b_u_56_1 { static constexpr ::std::uintptr_t rva = 0xE4977F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendBasicEquips>b__56_1"; using Fn = Fn__get_RecommendBasicEquips_b_u_56_1; };
    ::RPG::Client::GridFightEquipItemData* _get_RecommendBasicEquips_b_u_56_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDBASICEQUIPS_B_56_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendEquips_b_u_58_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendEquips_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0xE497800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendEquips>b__58_0"; using Fn = Fn__get_RecommendEquips_b_u_58_0; };
    ::System::Boolean _get_RecommendEquips_b_u_58_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendEquips_b_u_58_1 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendEquips_b_u_58_1 { static constexpr ::std::uintptr_t rva = 0xE497810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendEquips>b__58_1"; using Fn = Fn__get_RecommendEquips_b_u_58_1; };
    ::RPG::Client::GridFightEquipItemData* _get_RecommendEquips_b_u_58_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_RECOMMENDEQUIPS_B_58_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsEmpty_b_u_80_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsEmpty_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xE497820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsEmpty>b__80_0"; using Fn = Fn__get_IsEmpty_b_u_80_0; };
    ::System::Boolean _get_IsEmpty_b_u_80_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsEmpty_b_u_80_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsEmpty_b_u_80_1 { static constexpr ::std::uintptr_t rva = 0xE497830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsEmpty>b__80_1"; using Fn = Fn__get_IsEmpty_b_u_80_1; };
    ::System::Boolean _get_IsEmpty_b_u_80_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_ISEMPTY_B_80_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_MainRoles_b_u_98_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_MainRoles_b_u_98_0 { static constexpr ::std::uintptr_t rva = 0xE497840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_MainRoles>b__98_0"; using Fn = Fn__get_MainRoles_b_u_98_0; };
    ::RPG::Client::GridFightRole* _get_MainRoles_b_u_98_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_MAINROLES_B_98_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_GET_MAINROLES_B_98_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormation__u_u_c) == 0x10, "GridFightGameFormation__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
