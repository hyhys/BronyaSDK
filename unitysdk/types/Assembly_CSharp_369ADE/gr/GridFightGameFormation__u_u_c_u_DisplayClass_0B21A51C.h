#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE495CA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_0_OFFSET UNITYSDK_OFFSET(0xE4978B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_1_OFFSET UNITYSDK_OFFSET(0xE497D40)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_2_OFFSET UNITYSDK_OFFSET(0xE497DE0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormation__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE495CA0u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_0 = 0xE4978B0u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_1 = 0xE497D40u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_2 = 0xE497DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormation__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 67407u;
#pragma pack(push, 1)
class GridFightGameFormation__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE495CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4978B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__0"; using Fn = Fn_m_IsReferenced_b_u_0; };
    ::System::Boolean m_IsReferenced_b_u_0(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE497D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__1"; using Fn = Fn_m_IsReferenced_b_u_1; };
    ::System::Boolean m_IsReferenced_b_u_1(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE497DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__2"; using Fn = Fn_m_IsReferenced_b_u_2; };
    ::System::Boolean m_IsReferenced_b_u_2(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_U_U_C_U_DISPLAYCLASS50_0_ISREFERENCED_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormation__u_u_c_u_DisplayClass50_0) == 0x18, "GridFightGameFormation__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(GridFightGameFormation__u_u_c_u_DisplayClass50_0, roleID) == 0x10, "GridFightGameFormation__u_u_c_u_DisplayClass50_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
