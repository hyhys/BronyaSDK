#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE669360)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6693A0)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_0_OFFSET UNITYSDK_OFFSET(0xE6693B0)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_1_OFFSET UNITYSDK_OFFSET(0xE669420)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_2_OFFSET UNITYSDK_OFFSET(0xE669490)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_3_OFFSET UNITYSDK_OFFSET(0xE6694B0)
#define RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_4_OFFSET UNITYSDK_OFFSET(0xE6695A0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitBackStrengthenFrontEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x21660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x21668u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x21670u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_4 = 0x21678u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_3 = 0x21680u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21688u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE669360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6693A0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_6_0 = 0xE6693B0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_6_1 = 0xE669420u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_6_2 = 0xE669490u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_6_3 = 0xE6694B0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_6_4 = 0xE6695A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex = 68424u;
#pragma pack(push, 1)
class GridFightTraitBackStrengthenFrontEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21668u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21678u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21680u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTraitBackStrengthenFrontEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitBackStrengthenFrontEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitBackStrengthenFrontEffect__u_u_c_TypeDefinitionIndex, 0x21688u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE669360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE6693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__6_0"; using Fn = Fn_m_GetShowMemberUIDs_b_u_6_0; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_6_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_6_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xE669420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__6_1"; using Fn = Fn_m_GetShowMemberUIDs_b_u_6_1; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_6_1(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_6_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xE669490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__6_2"; using Fn = Fn_m_GetShowMemberUIDs_b_u_6_2; };
    ::System::UInt32 m_GetShowMemberUIDs_b_u_6_2(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_6_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xE6694B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__6_3"; using Fn = Fn_m_GetShowMemberUIDs_b_u_6_3; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_6_3(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_6_4 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_6_4 { static constexpr ::std::uintptr_t rva = 0xE6695A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__6_4"; using Fn = Fn_m_GetShowMemberUIDs_b_u_6_4; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_6_4(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBACKSTRENGTHENFRONTEFFECT_U_U_C_GETSHOWMEMBERUIDS_B_6_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBackStrengthenFrontEffect__u_u_c) == 0x10, "GridFightTraitBackStrengthenFrontEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
