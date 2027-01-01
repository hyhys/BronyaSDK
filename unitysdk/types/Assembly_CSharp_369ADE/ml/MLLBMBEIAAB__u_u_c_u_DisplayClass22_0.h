#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA058C0)
#define MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_ASYNCRESOURCELOADING_B_0_OFFSET UNITYSDK_OFFSET(0xCA058D0)

namespace offsets {
struct MLLBMBEIAAB__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51110u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_onLoadfinish = 0x18u;
    static constexpr ::std::size_t kField_paths = 0x20u;
    static constexpr ::std::size_t kField_loadedReources = 0x28u;
    static constexpr ::std::size_t kField_loadedCount = 0x30u;
    static constexpr ::std::size_t kField_i = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA058C0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncResourceLoading_b_u_0 = 0xCA058D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLBMBEIAAB__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 51110u;
#pragma pack(push, 1)
class MLLBMBEIAAB__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppObject* onLoadfinish; // 0x18
    ::Il2CppList<::System::String*>* paths; // 0x20
    ::Il2CppList<::UnityEngine::Object*>* loadedReources; // 0x28
    ::System::Int32 loadedCount; // 0x30
    ::System::Int32 i; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncResourceLoading_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_AsyncResourceLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA058D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncResourceLoading>b__0"; using Fn = Fn_m_AsyncResourceLoading_b_u_0; };
    ::System::Void m_AsyncResourceLoading_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_ASYNCRESOURCELOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_U_U_C_U_DISPLAYCLASS22_0_ASYNCRESOURCELOADING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0) == 0x38, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, u_u_9_u_0) == 0x10, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, onLoadfinish) == 0x18, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.onLoadfinish offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, paths) == 0x20, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.paths offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, loadedReources) == 0x28, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.loadedReources offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, loadedCount) == 0x30, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.loadedCount offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__u_u_c_u_DisplayClass22_0, i) == 0x34, "MLLBMBEIAAB__u_u_c_u_DisplayClass22_0.i offset mismatch");
UNITYSDK_DIAG_POP
