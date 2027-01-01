#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonCustomLoadoutTabType.h"

#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B42B0)
#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_OPENCUSTOMLOADOUT_B_0_OFFSET UNITYSDK_OFFSET(0x177B49B0)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerModel = 0x10u;
    static constexpr ::std::size_t kField_targetTab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B42B0u;
    static constexpr ::std::uintptr_t kRva_m_OpenCustomLoadout_b_u_0 = 0x177B49B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 86128u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::KPPJJHOFOEL* ownerModel; // 0x10
    ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType targetTab; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenCustomLoadout_b_u_0 = ::KEAGCKMHHEL* (*)(void*, ::IPEMBHMFCMF__FGFNBGAKALL*, const ::MethodInfo*);
    struct Hook_m_OpenCustomLoadout_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177B49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenCustomLoadout>b__0"; using Fn = Fn_m_OpenCustomLoadout_b_u_0; };
    ::KEAGCKMHHEL* m_OpenCustomLoadout_b_u_0(::IPEMBHMFCMF__FGFNBGAKALL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_OPENCUSTOMLOADOUT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEAGCKMHHEL* (*)(void*, ::IPEMBHMFCMF__FGFNBGAKALL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS16_0_OPENCUSTOMLOADOUT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c_u_DisplayClass16_0) == 0x20, "HIJKHNMJNCP__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass16_0, ownerModel) == 0x10, "HIJKHNMJNCP__u_u_c_u_DisplayClass16_0.ownerModel offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass16_0, targetTab) == 0x18, "HIJKHNMJNCP__u_u_c_u_DisplayClass16_0.targetTab offset mismatch");
UNITYSDK_DIAG_POP
