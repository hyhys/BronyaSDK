#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x171FBC00)
#define FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_SHOWROGUETOURNFORMULASTORYTOASTPAGE_B_1_OFFSET UNITYSDK_OFFSET(0x171FBC10)

namespace offsets {
struct FIHMMMCPAOI__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FBC00u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowRogueTournFormulaStoryToastPage_b_u_1 = 0x171FBC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHMMMCPAOI__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 70784u;
#pragma pack(push, 1)
class FIHMMMCPAOI__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowRogueTournFormulaStoryToastPage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowRogueTournFormulaStoryToastPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0x171FBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowRogueTournFormulaStoryToastPage>b__1"; using Fn = Fn_u_u_ShowRogueTournFormulaStoryToastPage_b_u_1; };
    ::System::Void u_u_ShowRogueTournFormulaStoryToastPage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_SHOWROGUETOURNFORMULASTORYTOASTPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS3_1_SHOWROGUETOURNFORMULASTORYTOASTPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHMMMCPAOI__u_u_c_u_DisplayClass3_1) == 0x18, "FIHMMMCPAOI__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(FIHMMMCPAOI__u_u_c_u_DisplayClass3_1, promise) == 0x10, "FIHMMMCPAOI__u_u_c_u_DisplayClass3_1.promise offset mismatch");
UNITYSDK_DIAG_POP
