#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gl/GLBAOKOHKCF.h"

#define HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1776F4B0)
#define HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CHECKDIRTYREFRESHMODIFIER_B_0_OFFSET UNITYSDK_OFFSET(0x1776F680)

namespace offsets {
struct HGLIFHHGLAD__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79964u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attrType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776F4B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckDirtyRefreshModifier_b_u_0 = 0x1776F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGLIFHHGLAD__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 79964u;
#pragma pack(push, 1)
class HGLIFHHGLAD__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::GLBAOKOHKCF attrType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckDirtyRefreshModifier_b_u_0 = ::System::Boolean (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*);
    struct Hook_u_u_CheckDirtyRefreshModifier_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1776F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckDirtyRefreshModifier>b__0"; using Fn = Fn_u_u_CheckDirtyRefreshModifier_b_u_0; };
    ::System::Boolean u_u_CheckDirtyRefreshModifier_b_u_0(::AKHEOAIPAPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CHECKDIRTYREFRESHMODIFIER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_U_U_C_U_DISPLAYCLASS8_0_CHECKDIRTYREFRESHMODIFIER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGLIFHHGLAD__u_u_c_u_DisplayClass8_0) == 0x18, "HGLIFHHGLAD__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(HGLIFHHGLAD__u_u_c_u_DisplayClass8_0, attrType) == 0x10, "HGLIFHHGLAD__u_u_c_u_DisplayClass8_0.attrType offset mismatch");
UNITYSDK_DIAG_POP
