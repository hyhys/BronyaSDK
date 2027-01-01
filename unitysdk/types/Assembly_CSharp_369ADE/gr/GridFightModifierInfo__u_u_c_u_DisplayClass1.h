#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE503BE0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_0_OFFSET UNITYSDK_OFFSET(0xE504D20)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_1_OFFSET UNITYSDK_OFFSET(0xE504DA0)

namespace RPG::Client {
namespace offsets {
struct GridFightModifierInfo__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67858u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE503BE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAdd_b_u_0 = 0xE504D20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAdd_b_u_1 = 0xE504DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModifierInfo__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 67858u;
#pragma pack(push, 1)
class GridFightModifierInfo__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::NJKFOJJDGGG* info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE503BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAdd_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_UpdateAdd_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE504D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateAdd>b__0"; using Fn = Fn_m_UpdateAdd_b_u_0; };
    ::System::Boolean m_UpdateAdd_b_u_0(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAdd_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_UpdateAdd_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE504DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateAdd>b__1"; using Fn = Fn_m_UpdateAdd_b_u_1; };
    ::System::Boolean m_UpdateAdd_b_u_1(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_U_U_C_U_DISPLAYCLASS16_0_UPDATEADD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModifierInfo__u_u_c_u_DisplayClass16_0) == 0x18, "GridFightModifierInfo__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(GridFightModifierInfo__u_u_c_u_DisplayClass16_0, info) == 0x10, "GridFightModifierInfo__u_u_c_u_DisplayClass16_0.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
