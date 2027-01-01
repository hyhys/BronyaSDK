#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD91A6B0)
#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_SETLEVELRARITYISDESCENDING_B_0_OFFSET UNITYSDK_OFFSET(0xD91A7C0)

namespace RPG::Client {
namespace offsets {
struct AvatarComparerExtensions__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65423u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isDescending = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91A6B0u;
    static constexpr ::std::uintptr_t kRva_m_SetLevelRarityIsDescending_b_u_0 = 0xD91A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparerExtensions__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 65423u;
#pragma pack(push, 1)
class AvatarComparerExtensions__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::Boolean isDescending; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLevelRarityIsDescending_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetLevelRarityIsDescending_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD91A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetLevelRarityIsDescending>b__0"; using Fn = Fn_m_SetLevelRarityIsDescending_b_u_0; };
    ::System::Void m_SetLevelRarityIsDescending_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_SETLEVELRARITYISDESCENDING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_U_U_C_U_DISPLAYCLASS2_0_SETLEVELRARITYISDESCENDING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparerExtensions__u_u_c_u_DisplayClass2_0) == 0x18, "AvatarComparerExtensions__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(AvatarComparerExtensions__u_u_c_u_DisplayClass2_0, isDescending) == 0x10, "AvatarComparerExtensions__u_u_c_u_DisplayClass2_0.isDescending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
