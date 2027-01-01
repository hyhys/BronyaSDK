#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17812C60)
#define HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_ISSPECIALCONFIGACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0x17812DE0)

namespace offsets {
struct HKEOJOEPPEF__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17812C60u;
    static constexpr ::std::uintptr_t kRva_u_u_IsSpecialConfigActive_b_u_0 = 0x17812DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKEOJOEPPEF__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 68251u;
#pragma pack(push, 1)
class HKEOJOEPPEF__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightSpecialModifyConfig* config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17812C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsSpecialConfigActive_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_IsSpecialConfigActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17812DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsSpecialConfigActive>b__0"; using Fn = Fn_u_u_IsSpecialConfigActive_b_u_0; };
    ::System::Boolean u_u_IsSpecialConfigActive_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_ISSPECIALCONFIGACTIVE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_U_U_C_U_DISPLAYCLASS7_0_ISSPECIALCONFIGACTIVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKEOJOEPPEF__u_u_c_u_DisplayClass7_0) == 0x18, "HKEOJOEPPEF__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(HKEOJOEPPEF__u_u_c_u_DisplayClass7_0, config) == 0x10, "HKEOJOEPPEF__u_u_c_u_DisplayClass7_0.config offset mismatch");
UNITYSDK_DIAG_POP
