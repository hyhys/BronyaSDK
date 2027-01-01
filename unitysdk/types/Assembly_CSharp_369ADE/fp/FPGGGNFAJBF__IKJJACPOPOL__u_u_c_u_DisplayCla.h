#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonInventoryTabType.h"

#define FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17348570)
#define FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CREATEOPENINVENTORYCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0x173485A0)

namespace offsets {
struct FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86639u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_skillIDs = 0x18u;
    static constexpr ::std::size_t kField_miracleIDs = 0x20u;
    static constexpr ::std::size_t kField_tabType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17348570u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateOpenInventoryCommand_b_u_0 = 0x173485A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 86639u;
#pragma pack(push, 1)
class FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::FPGGGNFAJBF__IKJJACPOPOL* u_u_4_u_this; // 0x10
    ::Il2CppArray<::System::UInt32>* skillIDs; // 0x18
    ::Il2CppArray<::System::UInt32>* miracleIDs; // 0x20
    ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType tabType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17348570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateOpenInventoryCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateOpenInventoryCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0x173485A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateOpenInventoryCommand>b__0"; using Fn = Fn_u_u_CreateOpenInventoryCommand_b_u_0; };
    ::System::Void u_u_CreateOpenInventoryCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CREATEOPENINVENTORYCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_U_U_C_U_DISPLAYCLASS2_0_CREATEOPENINVENTORYCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0) == 0x30, "FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0, skillIDs) == 0x18, "FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0.skillIDs offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0, miracleIDs) == 0x20, "FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0.miracleIDs offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0, tabType) == 0x28, "FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0.tabType offset mismatch");
UNITYSDK_DIAG_POP
