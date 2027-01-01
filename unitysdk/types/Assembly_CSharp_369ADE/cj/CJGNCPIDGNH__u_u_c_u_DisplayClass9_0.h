#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE581A70)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_STARTMATCH_B_0_OFFSET UNITYSDK_OFFSET(0xE5859B0)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extInfo = 0x10u;
    static constexpr ::std::size_t kField_session = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE581A70u;
    static constexpr ::std::uintptr_t kRva_m_StartMatch_b_u_0 = 0xE5859B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 84960u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::FMHEHLIFNGJ* extInfo; // 0x10
    ::MBJOEPEGLII* session; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE581A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartMatch_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartMatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5859B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMatch>b__0"; using Fn = Fn_m_StartMatch_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_StartMatch_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_STARTMATCH_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS9_0_STARTMATCH_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass9_0) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass9_0, extInfo) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass9_0.extInfo offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass9_0, session) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass9_0.session offset mismatch");
UNITYSDK_DIAG_POP
