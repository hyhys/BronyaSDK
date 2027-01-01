#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gl/GLBAOKOHKCF.h"

#define HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1776EF50)
#define HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_GETBASEADDSEQUENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1776F640)

namespace offsets {
struct HGLIFHHGLAD__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79962u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776EF50u;
    static constexpr ::std::uintptr_t kRva_m_GetBaseAddSequence_b_u_0 = 0x1776F640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGLIFHHGLAD__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 79962u;
#pragma pack(push, 1)
class HGLIFHHGLAD__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::GLBAOKOHKCF type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBaseAddSequence_b_u_0 = ::System::Boolean (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*);
    struct Hook_m_GetBaseAddSequence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1776F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBaseAddSequence>b__0"; using Fn = Fn_m_GetBaseAddSequence_b_u_0; };
    ::System::Boolean m_GetBaseAddSequence_b_u_0(::AKHEOAIPAPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_GETBASEADDSEQUENCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS5_0_GETBASEADDSEQUENCE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGLIFHHGLAD__u_u_c_u_DisplayClass5_0) == 0x20, "HGLIFHHGLAD__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(HGLIFHHGLAD__u_u_c_u_DisplayClass5_0, u_u_9_u_0) == 0x10, "HGLIFHHGLAD__u_u_c_u_DisplayClass5_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(HGLIFHHGLAD__u_u_c_u_DisplayClass5_0, type) == 0x18, "HGLIFHHGLAD__u_u_c_u_DisplayClass5_0.type offset mismatch");
UNITYSDK_DIAG_POP
