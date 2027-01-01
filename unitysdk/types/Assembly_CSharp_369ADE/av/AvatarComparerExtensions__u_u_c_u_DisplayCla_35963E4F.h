#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD91A5F0)
#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_SETLEVELRARITYISLEVELFIRST_B_0_OFFSET UNITYSDK_OFFSET(0xD91A780)

namespace RPG::Client {
namespace offsets {
struct AvatarComparerExtensions__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65422u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isLevelFirst = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91A5F0u;
    static constexpr ::std::uintptr_t kRva_m_SetLevelRarityIsLevelFirst_b_u_0 = 0xD91A780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparerExtensions__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 65422u;
#pragma pack(push, 1)
class AvatarComparerExtensions__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Boolean isLevelFirst; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLevelRarityIsLevelFirst_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetLevelRarityIsLevelFirst_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD91A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetLevelRarityIsLevelFirst>b__0"; using Fn = Fn_m_SetLevelRarityIsLevelFirst_b_u_0; };
    ::System::Void m_SetLevelRarityIsLevelFirst_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_SETLEVELRARITYISLEVELFIRST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS1_0_SETLEVELRARITYISLEVELFIRST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparerExtensions__u_u_c_u_DisplayClass1_0) == 0x18, "AvatarComparerExtensions__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(AvatarComparerExtensions__u_u_c_u_DisplayClass1_0, isLevelFirst) == 0x10, "AvatarComparerExtensions__u_u_c_u_DisplayClass1_0.isLevelFirst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
