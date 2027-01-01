#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176EDBB0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_4_OFFSET UNITYSDK_OFFSET(0x176EE0F0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_0_OFFSET UNITYSDK_OFFSET(0x176EE150)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPPEDSAME_1_OFFSET UNITYSDK_OFFSET(0x176EDEB0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASBASETRAIT_2_OFFSET UNITYSDK_OFFSET(0x176EDBC0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_6_OFFSET UNITYSDK_OFFSET(0x176EE1F0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPGRANTEDTRAIT_3_OFFSET UNITYSDK_OFFSET(0x176EDD20)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_7_OFFSET UNITYSDK_OFFSET(0x176EE280)

namespace offsets {
struct HDLECPPJGKN__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::size_t kField_equipItemData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EDBB0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_b_u_4 = 0x176EE0F0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_b_u_0 = 0x176EE150u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_g_u_HasEquippedSame_1 = 0x176EDEB0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_g_u_HasBaseTrait_2 = 0x176EDBC0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_b_u_6 = 0x176EE1F0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_g_u_HasEquipGrantedTrait_3 = 0x176EDD20u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_b_u_7 = 0x176EE280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLECPPJGKN__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 67773u;
#pragma pack(push, 1)
class HDLECPPJGKN__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
    ::RPG::Client::GridFightEquipItemData* equipItemData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Satisfy_b_u_4 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_Satisfy_b_u_4 { static constexpr ::std::uintptr_t rva = 0x176EE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>b__4"; using Fn = Fn_m_Satisfy_b_u_4; };
    ::System::Boolean m_Satisfy_b_u_4(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Satisfy_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_m_Satisfy_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176EE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>b__0"; using Fn = Fn_m_Satisfy_b_u_0; };
    ::System::Boolean m_Satisfy_b_u_0(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Satisfy_g_u_HasEquippedSame_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Satisfy_g_u_HasEquippedSame_1 { static constexpr ::std::uintptr_t rva = 0x176EDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>g___HasEquippedSame|1"; using Fn = Fn_m_Satisfy_g_u_HasEquippedSame_1; };
    ::System::Boolean m_Satisfy_g_u_HasEquippedSame_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPPEDSAME_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPPEDSAME_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Satisfy_g_u_HasBaseTrait_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Satisfy_g_u_HasBaseTrait_2 { static constexpr ::std::uintptr_t rva = 0x176EDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>g___HasBaseTrait|2"; using Fn = Fn_m_Satisfy_g_u_HasBaseTrait_2; };
    ::System::Boolean m_Satisfy_g_u_HasBaseTrait_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASBASETRAIT_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASBASETRAIT_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Satisfy_b_u_6 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_m_Satisfy_b_u_6 { static constexpr ::std::uintptr_t rva = 0x176EE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>b__6"; using Fn = Fn_m_Satisfy_b_u_6; };
    ::System::Boolean m_Satisfy_b_u_6(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Satisfy_g_u_HasEquipGrantedTrait_3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Satisfy_g_u_HasEquipGrantedTrait_3 { static constexpr ::std::uintptr_t rva = 0x176EDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>g___HasEquipGrantedTrait|3"; using Fn = Fn_m_Satisfy_g_u_HasEquipGrantedTrait_3; };
    ::System::Boolean m_Satisfy_g_u_HasEquipGrantedTrait_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPGRANTEDTRAIT_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_G_HASEQUIPGRANTEDTRAIT_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Satisfy_b_u_7 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_Satisfy_b_u_7 { static constexpr ::std::uintptr_t rva = 0x176EE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>b__7"; using Fn = Fn_m_Satisfy_b_u_7; };
    ::System::Boolean m_Satisfy_b_u_7(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_0_SATISFY_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLECPPJGKN__u_u_c_u_DisplayClass0_0) == 0x20, "HDLECPPJGKN__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(HDLECPPJGKN__u_u_c_u_DisplayClass0_0, role) == 0x10, "HDLECPPJGKN__u_u_c_u_DisplayClass0_0.role offset mismatch");
static_assert(offsetof(HDLECPPJGKN__u_u_c_u_DisplayClass0_0, equipItemData) == 0x18, "HDLECPPJGKN__u_u_c_u_DisplayClass0_0.equipItemData offset mismatch");
UNITYSDK_DIAG_POP
