#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4246E0)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_B_0_OFFSET UNITYSDK_OFFSET(0xF4382C0)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70943u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blockID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4246E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRefetchBuildRefStaticDataWithBlock_b_u_0 = 0xF4382C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 70943u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::UInt32 blockID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRefetchBuildRefStaticDataWithBlock_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryRefetchBuildRefStaticDataWithBlock_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4382C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRefetchBuildRefStaticDataWithBlock>b__0"; using Fn = Fn_u_u_TryRefetchBuildRefStaticDataWithBlock_b_u_0; };
    ::System::Void u_u_TryRefetchBuildRefStaticDataWithBlock_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS10_0_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass10_0) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass10_0, blockID) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass10_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
