#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE618B60)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_GETMEMBERSBYTRAITID_B_0_OFFSET UNITYSDK_OFFSET(0xE61B920)

namespace RPG::Client {
namespace offsets {
struct GridFightSettleRecord__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68108u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE618B60u;
    static constexpr ::std::uintptr_t kRva_m_GetMembersByTraitID_b_u_0 = 0xE61B920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleRecord__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 68108u;
#pragma pack(push, 1)
class GridFightSettleRecord__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::System::UInt32 traitID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE618B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMembersByTraitID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetMembersByTraitID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE61B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMembersByTraitID>b__0"; using Fn = Fn_m_GetMembersByTraitID_b_u_0; };
    ::System::Boolean m_GetMembersByTraitID_b_u_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_GETMEMBERSBYTRAITID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_U_DISPLAYCLASS32_0_GETMEMBERSBYTRAITID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleRecord__u_u_c_u_DisplayClass32_0) == 0x18, "GridFightSettleRecord__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(GridFightSettleRecord__u_u_c_u_DisplayClass32_0, traitID) == 0x10, "GridFightSettleRecord__u_u_c_u_DisplayClass32_0.traitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
