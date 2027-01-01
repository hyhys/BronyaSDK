#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4286E0)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_B_2_OFFSET UNITYSDK_OFFSET(0xF438980)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70947u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isLike = 0x18u;
    static constexpr ::std::size_t kField_buildRefID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4286E0u;
    static constexpr ::std::uintptr_t kRva_m_SendSetRogueTournBuildRefLikeHttpReq_b_u_2 = 0xF438980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 70947u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournModule* u_u_4_u_this; // 0x10
    ::System::Boolean isLike; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::MongoObjectId buildRefID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4286E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendSetRogueTournBuildRefLikeHttpReq_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendSetRogueTournBuildRefLikeHttpReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF438980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendSetRogueTournBuildRefLikeHttpReq>b__2"; using Fn = Fn_m_SendSetRogueTournBuildRefLikeHttpReq_b_u_2; };
    ::System::Void m_SendSetRogueTournBuildRefLikeHttpReq_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS39_0_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass39_0) == 0x28, "RogueTournModule__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass39_0, u_u_4_u_this) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass39_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass39_0, isLike) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass39_0.isLike offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass39_0, buildRefID) == 0x1C, "RogueTournModule__u_u_c_u_DisplayClass39_0.buildRefID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
