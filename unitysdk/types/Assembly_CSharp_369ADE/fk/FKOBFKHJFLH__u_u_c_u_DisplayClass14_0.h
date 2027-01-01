#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17270010)
#define FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_0_OFFSET UNITYSDK_OFFSET(0x17270DD0)
#define FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_2_OFFSET UNITYSDK_OFFSET(0x17270F90)
#define FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_1_OFFSET UNITYSDK_OFFSET(0x17270FC0)

namespace offsets {
struct FKOBFKHJFLH__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assetLoader = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_session = 0x28u;
    static constexpr ::std::size_t kField_request = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17270010u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyDefaultPostProcess_b_u_0 = 0x17270DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyDefaultPostProcess_b_u_2 = 0x17270F90u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyDefaultPostProcess_b_u_1 = 0x17270FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKOBFKHJFLH__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 63076u;
#pragma pack(push, 1)
class FKOBFKHJFLH__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::NFJIADFIJKO* assetLoader; // 0x10
    ::FKOBFKHJFLH* u_u_4_u_this; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::KPMAOLIGPAP* session; // 0x28
    ::MDICFFNFNHE* request; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17270010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyDefaultPostProcess_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyDefaultPostProcess_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17270DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyDefaultPostProcess>b__0"; using Fn = Fn_u_u_ApplyDefaultPostProcess_b_u_0; };
    ::System::Void u_u_ApplyDefaultPostProcess_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyDefaultPostProcess_b_u_2 = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyDefaultPostProcess_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17270F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyDefaultPostProcess>b__2"; using Fn = Fn_u_u_ApplyDefaultPostProcess_b_u_2; };
    ::System::IDisposable* u_u_ApplyDefaultPostProcess_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyDefaultPostProcess_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyDefaultPostProcess_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17270FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyDefaultPostProcess>b__1"; using Fn = Fn_u_u_ApplyDefaultPostProcess_b_u_1; };
    ::System::Void u_u_ApplyDefaultPostProcess_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_U_U_C_U_DISPLAYCLASS14_0_APPLYDEFAULTPOSTPROCESS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0) == 0x38, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0, assetLoader) == 0x10, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0.assetLoader offset mismatch");
static_assert(offsetof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0, u_u_9_u_2) == 0x20, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0, session) == 0x28, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0.session offset mismatch");
static_assert(offsetof(FKOBFKHJFLH__u_u_c_u_DisplayClass14_0, request) == 0x30, "FKOBFKHJFLH__u_u_c_u_DisplayClass14_0.request offset mismatch");
UNITYSDK_DIAG_POP
