#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC9300)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_0_OFFSET UNITYSDK_OFFSET(0xCDD2DC0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_1_OFFSET UNITYSDK_OFFSET(0xCDD2EB0)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63037u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_asset = 0x10u;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::size_t kField_session = 0x20u;
    static constexpr ::std::size_t kField_instance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC9300u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireSkybox_b_u_0 = 0xCDD2DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireSkybox_b_u_1 = 0xCDD2EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 63037u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* asset; // 0x10
    ::System::String* path; // 0x18
    ::KPMAOLIGPAP* session; // 0x20
    ::UnityEngine::GameObject* instance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireSkybox_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireSkybox_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireSkybox>b__0"; using Fn = Fn_u_u_AcquireSkybox_b_u_0; };
    ::System::Void u_u_AcquireSkybox_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireSkybox_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireSkybox_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireSkybox>b__1"; using Fn = Fn_u_u_AcquireSkybox_b_u_1; };
    ::System::Void u_u_AcquireSkybox_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS62_0_ACQUIRESKYBOX_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0) == 0x30, "NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0, asset) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0.asset offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0, path) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0.path offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0, session) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0.session offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0, instance) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass62_0.instance offset mismatch");
UNITYSDK_DIAG_POP
