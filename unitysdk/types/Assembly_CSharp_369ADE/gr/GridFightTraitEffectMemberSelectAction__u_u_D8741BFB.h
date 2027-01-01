#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE67F940)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_SELECTMEMBERS_B_2_OFFSET UNITYSDK_OFFSET(0xE67FB60)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67F940u;
    static constexpr ::std::uintptr_t kRva_m_SelectMembers_b_u_2 = 0xE67FB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 67913u;
#pragma pack(push, 1)
class GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::UInt32 uid; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectMembers_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_SelectMembers_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE67FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectMembers>b__2"; using Fn = Fn_m_SelectMembers_b_u_2; };
    ::System::Boolean m_SelectMembers_b_u_2(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_SELECTMEMBERS_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_U_U_C_U_DISPLAYCLASS6_0_SELECTMEMBERS_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0) == 0x18, "GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0, uid) == 0x10, "GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
