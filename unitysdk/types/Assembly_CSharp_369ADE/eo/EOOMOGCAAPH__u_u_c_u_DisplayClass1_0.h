#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB4B10)
#define EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_PREFERTRUE_B_0_OFFSET UNITYSDK_OFFSET(0x16FB52C0)

namespace offsets {
struct EOOMOGCAAPH__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65419u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isTrue = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB4B10u;
    static constexpr ::std::uintptr_t kRva_m_PreferTrue_b_u_0 = 0x16FB52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOMOGCAAPH__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 65419u;
#pragma pack(push, 1)
class EOOMOGCAAPH__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* isTrue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreferTrue_b_u_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_PreferTrue_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16FB52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreferTrue>b__0"; using Fn = Fn_m_PreferTrue_b_u_0; };
    ::System::Int32 m_PreferTrue_b_u_0(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_PREFERTRUE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_U_U_C_U_DISPLAYCLASS1_0_PREFERTRUE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOMOGCAAPH__u_u_c_u_DisplayClass1_0) == 0x18, "EOOMOGCAAPH__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(EOOMOGCAAPH__u_u_c_u_DisplayClass1_0, isTrue) == 0x10, "EOOMOGCAAPH__u_u_c_u_DisplayClass1_0.isTrue offset mismatch");
UNITYSDK_DIAG_POP
