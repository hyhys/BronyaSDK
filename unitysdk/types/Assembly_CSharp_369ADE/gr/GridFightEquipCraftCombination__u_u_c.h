#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4576D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE457710)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_0_OFFSET UNITYSDK_OFFSET(0xE457720)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_1_OFFSET UNITYSDK_OFFSET(0xE4577B0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftCombination__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1AB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x1AB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4576D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE457710u;
    static constexpr ::std::uintptr_t kRva__get_TargetRoleUniqueID_b_u_6_0 = 0xE457720u;
    static constexpr ::std::uintptr_t kRva__get_TargetRoleUniqueID_b_u_6_1 = 0xE4577B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftCombination__u_u_c_TypeDefinitionIndex = 67227u;
#pragma pack(push, 1)
class GridFightEquipCraftCombination__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipCraftCombination__u_u_c_TypeDefinitionIndex, 0x1AB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipCraftCombination__u_u_c_TypeDefinitionIndex, 0x1AB8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEquipCraftCombination__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipCraftCombination__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipCraftCombination__u_u_c_TypeDefinitionIndex, 0x1AC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4576D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE457710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_TargetRoleUniqueID_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_TargetRoleUniqueID_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE457720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TargetRoleUniqueID>b__6_0"; using Fn = Fn__get_TargetRoleUniqueID_b_u_6_0; };
    ::System::Boolean _get_TargetRoleUniqueID_b_u_6_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TargetRoleUniqueID_b_u_6_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_TargetRoleUniqueID_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xE4577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TargetRoleUniqueID>b__6_1"; using Fn = Fn__get_TargetRoleUniqueID_b_u_6_1; };
    ::System::UInt32 _get_TargetRoleUniqueID_b_u_6_1(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTCOMBINATION_U_U_C_GET_TARGETROLEUNIQUEID_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftCombination__u_u_c) == 0x10, "GridFightEquipCraftCombination__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
