#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC471A70)
#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_SETUPGRASSDATA_B_0_OFFSET UNITYSDK_OFFSET(0xC472830)

namespace offsets {
struct KLEFGGIHGMI__u_u_c_u_DisplayClass492_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77272u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_grassNode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC471A70u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupGrassData_b_u_0 = 0xC472830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEFGGIHGMI__u_u_c_u_DisplayClass492_1_TypeDefinitionIndex = 77272u;
#pragma pack(push, 1)
class KLEFGGIHGMI__u_u_c_u_DisplayClass492_1 : public ::Il2CppObject {
public:
    ::KLEFGGIHGMI__u_u_c_u_DisplayClass492_0* CS_u_8_u_locals1; // 0x10
    ::UnityEngine::GameObject* grassNode; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC471A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupGrassData_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::RPGPointCloudGrassBlockData*, const ::MethodInfo*);
    struct Hook_u_u_SetupGrassData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC472830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupGrassData>b__0"; using Fn = Fn_u_u_SetupGrassData_b_u_0; };
    ::System::Void u_u_SetupGrassData_b_u_0(::UnityEngine::RPGPointCloudGrassBlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_SETUPGRASSDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RPGPointCloudGrassBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS492_1_SETUPGRASSDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEFGGIHGMI__u_u_c_u_DisplayClass492_1) == 0x20, "KLEFGGIHGMI__u_u_c_u_DisplayClass492_1 size mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass492_1, CS_u_8_u_locals1) == 0x10, "KLEFGGIHGMI__u_u_c_u_DisplayClass492_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass492_1, grassNode) == 0x18, "KLEFGGIHGMI__u_u_c_u_DisplayClass492_1.grassNode offset mismatch");
UNITYSDK_DIAG_POP
