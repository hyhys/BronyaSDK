#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCEA10)
#define IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_DEPARTEQUIPPROPERTY_B_0_OFFSET UNITYSDK_OFFSET(0xBDD0C10)

namespace offsets {
struct IIMCAOLPLDG__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76619u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_characterData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCEA10u;
    static constexpr ::std::uintptr_t kRva_m_DepartEquipProperty_b_u_0 = 0xBDD0C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMCAOLPLDG__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 76619u;
#pragma pack(push, 1)
class IIMCAOLPLDG__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::AENGOKAEEOA* characterData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DepartEquipProperty_b_u_0 = ::System::Boolean (*)(void*, ::GJEMBJDCAPG*, const ::MethodInfo*);
    struct Hook_m_DepartEquipProperty_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDD0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DepartEquipProperty>b__0"; using Fn = Fn_m_DepartEquipProperty_b_u_0; };
    ::System::Boolean m_DepartEquipProperty_b_u_0(::GJEMBJDCAPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_DEPARTEQUIPPROPERTY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJEMBJDCAPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS5_0_DEPARTEQUIPPROPERTY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMCAOLPLDG__u_u_c_u_DisplayClass5_0) == 0x18, "IIMCAOLPLDG__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IIMCAOLPLDG__u_u_c_u_DisplayClass5_0, characterData) == 0x10, "IIMCAOLPLDG__u_u_c_u_DisplayClass5_0.characterData offset mismatch");
UNITYSDK_DIAG_POP
