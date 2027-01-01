#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7270A0)
#define RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CHECKINCLUDEBASICTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xE7270C0)

namespace RPG::Client {
namespace offsets {
struct IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarPath = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7270A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckIncludeBasicType_b_u_0 = 0xE7270C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 65733u;
#pragma pack(push, 1)
class IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::AvatarPath* avatarPath; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7270A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckIncludeBasicType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_u_u_CheckIncludeBasicType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckIncludeBasicType>b__0"; using Fn = Fn_u_u_CheckIncludeBasicType_b_u_0; };
    ::System::Boolean u_u_CheckIncludeBasicType_b_u_0(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CHECKINCLUDEBASICTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCLUDEAVATARBASETYPECHALLENGETARGETDATA_U_U_C_U_DISPLAYCLASS5_0_CHECKINCLUDEBASICTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0) == 0x20, "IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0, avatarPath) == 0x10, "IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0.avatarPath offset mismatch");
static_assert(offsetof(IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0, u_u_9_u_0) == 0x18, "IncludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
