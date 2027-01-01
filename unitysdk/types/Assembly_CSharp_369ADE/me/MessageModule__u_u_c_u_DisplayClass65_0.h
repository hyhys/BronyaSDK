#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEAEFD90)
#define RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_0_OFFSET UNITYSDK_OFFSET(0xEAF6B40)
#define RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_1_OFFSET UNITYSDK_OFFSET(0xEAF6B70)

namespace RPG::Client {
namespace offsets {
struct MessageModule__u_u_c_u_DisplayClass65_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69199u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_groupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAEFD90u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildMessageGroup_b_u_0 = 0xEAF6B40u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildMessageGroup_b_u_1 = 0xEAF6B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageModule__u_u_c_u_DisplayClass65_0_TypeDefinitionIndex = 69199u;
#pragma pack(push, 1)
class MessageModule__u_u_c_u_DisplayClass65_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MessageModule* u_u_4_u_this; // 0x10
    ::System::UInt32 groupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAEFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RebuildMessageGroup_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_RebuildMessageGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEAF6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildMessageGroup>b__0"; using Fn = Fn_u_u_RebuildMessageGroup_b_u_0; };
    ::System::Boolean u_u_RebuildMessageGroup_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RebuildMessageGroup_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_RebuildMessageGroup_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEAF6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildMessageGroup>b__1"; using Fn = Fn_u_u_RebuildMessageGroup_b_u_1; };
    ::System::Boolean u_u_RebuildMessageGroup_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEMODULE_U_U_C_U_DISPLAYCLASS65_0_REBUILDMESSAGEGROUP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageModule__u_u_c_u_DisplayClass65_0) == 0x20, "MessageModule__u_u_c_u_DisplayClass65_0 size mismatch");
static_assert(offsetof(MessageModule__u_u_c_u_DisplayClass65_0, u_u_4_u_this) == 0x10, "MessageModule__u_u_c_u_DisplayClass65_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MessageModule__u_u_c_u_DisplayClass65_0, groupID) == 0x18, "MessageModule__u_u_c_u_DisplayClass65_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
