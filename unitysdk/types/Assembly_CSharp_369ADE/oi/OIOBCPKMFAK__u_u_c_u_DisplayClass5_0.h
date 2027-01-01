#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8E940)
#define OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_GETCHIMERATRANSFORM_B_0_OFFSET UNITYSDK_OFFSET(0xCF8EC10)

namespace offsets {
struct OIOBCPKMFAK__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83091u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chimeraID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8E940u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraTransform_b_u_0 = 0xCF8EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIOBCPKMFAK__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 83091u;
#pragma pack(push, 1)
class OIOBCPKMFAK__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 chimeraID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChimeraTransform_b_u_0 = ::System::Boolean (*)(void*, ::GIOEJLBCJIE*, const ::MethodInfo*);
    struct Hook_m_GetChimeraTransform_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF8EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChimeraTransform>b__0"; using Fn = Fn_m_GetChimeraTransform_b_u_0; };
    ::System::Boolean m_GetChimeraTransform_b_u_0(::GIOEJLBCJIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_GETCHIMERATRANSFORM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GIOEJLBCJIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_U_U_C_U_DISPLAYCLASS5_0_GETCHIMERATRANSFORM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIOBCPKMFAK__u_u_c_u_DisplayClass5_0) == 0x18, "OIOBCPKMFAK__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(OIOBCPKMFAK__u_u_c_u_DisplayClass5_0, chimeraID) == 0x10, "OIOBCPKMFAK__u_u_c_u_DisplayClass5_0.chimeraID offset mismatch");
UNITYSDK_DIAG_POP
