#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3E4CE0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E4D20)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_0_OFFSET UNITYSDK_OFFSET(0xE3E4D30)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_1_OFFSET UNITYSDK_OFFSET(0xE3E4D90)

namespace RPG::Client {
namespace offsets {
struct GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x6DCB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6DCB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DCC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3E4CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E4D20u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_7_0 = 0xE3E4D30u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_7_1 = 0xE3E4D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c_TypeDefinitionIndex = 68335u;
#pragma pack(push, 1)
class GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c_TypeDefinitionIndex, 0x6DCB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c_TypeDefinitionIndex, 0x6DCB8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c_TypeDefinitionIndex, 0x6DCC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3E4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE3E4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__7_0"; using Fn = Fn_m_GetShowMemberUIDs_b_u_7_0; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_7_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_7_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xE3E4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__7_1"; using Fn = Fn_m_GetShowMemberUIDs_b_u_7_1; };
    ::System::UInt32 m_GetShowMemberUIDs_b_u_7_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c) == 0x10, "GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
