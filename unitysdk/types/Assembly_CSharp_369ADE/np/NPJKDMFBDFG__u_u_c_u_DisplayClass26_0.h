#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB51C0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_LOADPROFILE_B_0_OFFSET UNITYSDK_OFFSET(0xCDBCA70)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ret = 0x10u;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB51C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadProfile_b_u_0 = 0xCDBCA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 51363u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::EnviromentSystemV2Space::EnvProfileV2* ret; // 0x10
    ::System::String* path; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadProfile_b_u_0 = ::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvProfileV2*, const ::MethodInfo*);
    struct Hook_m_LoadProfile_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDBCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadProfile>b__0"; using Fn = Fn_m_LoadProfile_b_u_0; };
    ::System::Void m_LoadProfile_b_u_0(::EnviromentSystemV2Space::EnvProfileV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_LOADPROFILE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvProfileV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS26_0_LOADPROFILE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass26_0) == 0x20, "NPJKDMFBDFG__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass26_0, ret) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass26_0.ret offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass26_0, path) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass26_0.path offset mismatch");
UNITYSDK_DIAG_POP
