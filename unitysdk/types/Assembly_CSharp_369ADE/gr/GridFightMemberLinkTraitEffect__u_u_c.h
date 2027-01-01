#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5037B0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5037F0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CANEDIT_B_11_0_OFFSET UNITYSDK_OFFSET(0xE503800)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETMEMBERSONBOARDAFFECTED_B_15_0_OFFSET UNITYSDK_OFFSET(0xE503870)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_0_OFFSET UNITYSDK_OFFSET(0xE503890)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_1_OFFSET UNITYSDK_OFFSET(0xE5038B0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_2_OFFSET UNITYSDK_OFFSET(0xE5038C0)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberLinkTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0xE2F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xE2F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0xE300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0xE308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_2 = 0xE310u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0xE318u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5037B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5037F0u;
    static constexpr ::std::uintptr_t kRva_m_CanEdit_b_u_11_0 = 0xE503800u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMembersOnBoardAffected_b_u_15_0 = 0xE503870u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontRemarkText_b_u_23_0 = 0xE503890u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontRemarkText_b_u_23_1 = 0xE5038B0u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontRemarkText_b_u_23_2 = 0xE5038C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex = 68450u;
#pragma pack(push, 1)
class GridFightMemberLinkTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE2F0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightMemberLinkTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightMemberLinkTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE2F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMemberLinkTraitEffect__u_u_c_TypeDefinitionIndex, 0xE318u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5037B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5037F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanEdit_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_CanEdit_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE503800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanEdit>b__11_0"; using Fn = Fn_m_CanEdit_b_u_11_0; };
    ::System::Boolean m_CanEdit_b_u_11_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CANEDIT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_CANEDIT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMembersOnBoardAffected_b_u_15_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_u_u_GetMembersOnBoardAffected_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE503870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMembersOnBoardAffected>b__15_0"; using Fn = Fn_u_u_GetMembersOnBoardAffected_b_u_15_0; };
    ::System::UInt32 u_u_GetMembersOnBoardAffected_b_u_15_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETMEMBERSONBOARDAFFECTED_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETMEMBERSONBOARDAFFECTED_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontRemarkText_b_u_23_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetFrontRemarkText_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE503890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontRemarkText>b__23_0"; using Fn = Fn_m_GetFrontRemarkText_b_u_23_0; };
    ::System::UInt32 m_GetFrontRemarkText_b_u_23_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontRemarkText_b_u_23_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetFrontRemarkText_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xE5038B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontRemarkText>b__23_1"; using Fn = Fn_m_GetFrontRemarkText_b_u_23_1; };
    ::System::UInt32 m_GetFrontRemarkText_b_u_23_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontRemarkText_b_u_23_2 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetFrontRemarkText_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0xE5038C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontRemarkText>b__23_2"; using Fn = Fn_m_GetFrontRemarkText_b_u_23_2; };
    ::System::String* m_GetFrontRemarkText_b_u_23_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_U_U_C_GETFRONTREMARKTEXT_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberLinkTraitEffect__u_u_c) == 0x10, "GridFightMemberLinkTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
