#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF140)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_2_OFFSET UNITYSDK_OFFSET(0xCDD4600)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_3_OFFSET UNITYSDK_OFFSET(0xCDD4C70)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownership = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF140u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySceneResources_b_u_2 = 0xCDD4600u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySceneResources_b_u_3 = 0xCDD4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1_TypeDefinitionIndex = 63043u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1 : public ::Il2CppObject {
public:
    ::System::IDisposable* ownership; // 0x10
    ::NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplySceneResources_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplySceneResources_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCDD4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySceneResources>b__2"; using Fn = Fn_u_u_ApplySceneResources_b_u_2; };
    ::System::Void u_u_ApplySceneResources_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplySceneResources_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplySceneResources_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCDD4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySceneResources>b__3"; using Fn = Fn_u_u_ApplySceneResources_b_u_3; };
    ::System::Void u_u_ApplySceneResources_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_1_APPLYSCENERESOURCES_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1, ownership) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1.ownership offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1, CS_u_8_u_locals1) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
