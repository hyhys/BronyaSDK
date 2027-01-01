#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonInventoryTabType.h"

#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3B50)
#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_OPENINVENTORY_B_0_OFFSET UNITYSDK_OFFSET(0x177B4870)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillIDs = 0x10u;
    static constexpr ::std::size_t kField_miracleIDs = 0x18u;
    static constexpr ::std::size_t kField_targetTab = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B3B50u;
    static constexpr ::std::uintptr_t kRva_m_OpenInventory_b_u_0 = 0x177B4870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 86122u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* skillIDs; // 0x10
    ::Il2CppObject* miracleIDs; // 0x18
    ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType targetTab; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenInventory_b_u_0 = ::HCHNHBEKKDI* (*)(void*, ::IEHAKILAKOO__HCGCIEMFOGF*, const ::MethodInfo*);
    struct Hook_m_OpenInventory_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenInventory>b__0"; using Fn = Fn_m_OpenInventory_b_u_0; };
    ::HCHNHBEKKDI* m_OpenInventory_b_u_0(::IEHAKILAKOO__HCGCIEMFOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_OPENINVENTORY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCHNHBEKKDI* (*)(void*, ::IEHAKILAKOO__HCGCIEMFOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS10_0_OPENINVENTORY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c_u_DisplayClass10_0) == 0x28, "HIJKHNMJNCP__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass10_0, skillIDs) == 0x10, "HIJKHNMJNCP__u_u_c_u_DisplayClass10_0.skillIDs offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass10_0, miracleIDs) == 0x18, "HIJKHNMJNCP__u_u_c_u_DisplayClass10_0.miracleIDs offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass10_0, targetTab) == 0x20, "HIJKHNMJNCP__u_u_c_u_DisplayClass10_0.targetTab offset mismatch");
UNITYSDK_DIAG_POP
