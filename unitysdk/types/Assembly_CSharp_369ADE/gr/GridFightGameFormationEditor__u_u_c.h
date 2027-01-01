#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4A23C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A2400)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CANPUTROLE_B_18_0_OFFSET UNITYSDK_OFFSET(0xE4A2410)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDBASICEQUIPS_B_65_0_OFFSET UNITYSDK_OFFSET(0xE4A25A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDEQUIPS_B_67_0_OFFSET UNITYSDK_OFFSET(0xE4A25B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_SAVE_B_111_0_OFFSET UNITYSDK_OFFSET(0xE4A25C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_0_OFFSET UNITYSDK_OFFSET(0xE4A2600)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_1_OFFSET UNITYSDK_OFFSET(0xE4A2630)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_2_OFFSET UNITYSDK_OFFSET(0xE4A2650)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67373u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_1 = 0x7270u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_65_0 = 0x7278u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_67_0 = 0x7280u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_2 = 0x7288u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_0 = 0x7298u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_111_0 = 0x72A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x72A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4A23C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A2400u;
    static constexpr ::std::uintptr_t kRva_m_CanPutRole_b_u_18_0 = 0xE4A2410u;
    static constexpr ::std::uintptr_t kRva__get_RecommendBasicEquips_b_u_65_0 = 0xE4A25A0u;
    static constexpr ::std::uintptr_t kRva__get_RecommendEquips_b_u_67_0 = 0xE4A25B0u;
    static constexpr ::std::uintptr_t kRva_m_Save_b_u_111_0 = 0xE4A25C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRoleOptions_b_u_114_0 = 0xE4A2600u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRoleOptions_b_u_114_1 = 0xE4A2630u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRoleOptions_b_u_114_2 = 0xE4A2650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex = 67373u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7270u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_65_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7278u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_67_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7280u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7288u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGameFormationEditor__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x7298u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_111_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x72A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__u_u_c_TypeDefinitionIndex, 0x72A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4A23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanPutRole_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_CanPutRole_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE4A2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanPutRole>b__18_0"; using Fn = Fn_m_CanPutRole_b_u_18_0; };
    ::System::Boolean m_CanPutRole_b_u_18_0(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CANPUTROLE_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_CANPUTROLE_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendBasicEquips_b_u_65_0 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendBasicEquips_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xE4A25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendBasicEquips>b__65_0"; using Fn = Fn__get_RecommendBasicEquips_b_u_65_0; };
    ::RPG::Client::GridFightEquipItemData* _get_RecommendBasicEquips_b_u_65_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDBASICEQUIPS_B_65_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDBASICEQUIPS_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RecommendEquips_b_u_67_0 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_RecommendEquips_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xE4A25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecommendEquips>b__67_0"; using Fn = Fn__get_RecommendEquips_b_u_67_0; };
    ::RPG::Client::GridFightEquipItemData* _get_RecommendEquips_b_u_67_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDEQUIPS_B_67_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GET_RECOMMENDEQUIPS_B_67_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Save_b_u_111_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Save_b_u_111_0 { static constexpr ::std::uintptr_t rva = 0xE4A25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Save>b__111_0"; using Fn = Fn_m_Save_b_u_111_0; };
    ::System::Void m_Save_b_u_111_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_SAVE_B_111_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_SAVE_B_111_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllRoleOptions_b_u_114_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetAllRoleOptions_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0xE4A2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllRoleOptions>b__114_0"; using Fn = Fn_m_GetAllRoleOptions_b_u_114_0; };
    ::RPG::Client::GridFightRole* m_GetAllRoleOptions_b_u_114_0(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllRoleOptions_b_u_114_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetAllRoleOptions_b_u_114_1 { static constexpr ::std::uintptr_t rva = 0xE4A2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllRoleOptions>b__114_1"; using Fn = Fn_m_GetAllRoleOptions_b_u_114_1; };
    ::System::UInt32 m_GetAllRoleOptions_b_u_114_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllRoleOptions_b_u_114_2 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetAllRoleOptions_b_u_114_2 { static constexpr ::std::uintptr_t rva = 0xE4A2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllRoleOptions>b__114_2"; using Fn = Fn_m_GetAllRoleOptions_b_u_114_2; };
    ::System::Int32 m_GetAllRoleOptions_b_u_114_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_GETALLROLEOPTIONS_B_114_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__u_u_c) == 0x10, "GridFightGameFormationEditor__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
