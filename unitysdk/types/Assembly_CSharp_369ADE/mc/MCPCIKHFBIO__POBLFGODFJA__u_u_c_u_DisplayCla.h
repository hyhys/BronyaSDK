#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BAB70)
#define MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xC8BAB80)
#define MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xC8BAD50)

namespace offsets {
struct MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_model = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8BAB70u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xC8BAB80u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xC8BAD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 84269u;
#pragma pack(push, 1)
class MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::MCPCIKHFBIO__POBLFGODFJA* u_u_4_u_this; // 0x10
    ::DBPFECFIKOM* model; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8BAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::KGBHKDBKNLG* (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC8BAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::KGBHKDBKNLG* m_Create_b_u_0(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGBHKDBKNLG* (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Int32 (*)(void*, ::KGBHKDBKNLG*, ::KGBHKDBKNLG*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC8BAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Int32 m_Create_b_u_1(::KGBHKDBKNLG* a1, ::KGBHKDBKNLG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KGBHKDBKNLG*, ::KGBHKDBKNLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_POBLFGODFJA_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0) == 0x20, "MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0, model) == 0x18, "MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0.model offset mismatch");
UNITYSDK_DIAG_POP
