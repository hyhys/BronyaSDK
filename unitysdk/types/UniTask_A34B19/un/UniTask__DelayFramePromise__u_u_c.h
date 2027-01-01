#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212F1220)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212F1260)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_B_4_0_OFFSET UNITYSDK_OFFSET(0x212F1270)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CREATE_B_13_0_OFFSET UNITYSDK_OFFSET(0x212F12D0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__DelayFramePromise__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xEDC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0xEDC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212F1220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212F1260u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_0 = 0x212F1270u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_13_0 = 0x212F12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__DelayFramePromise__u_u_c_TypeDefinitionIndex = 39823u;
#pragma pack(push, 1)
class UniTask__DelayFramePromise__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cysharp::Threading::Tasks::UniTask__DelayFramePromise__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__DelayFramePromise__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UniTask__DelayFramePromise__u_u_c_TypeDefinitionIndex, 0xEDC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTask__DelayFramePromise__u_u_c_TypeDefinitionIndex, 0xEDC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212F1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212F1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x212F1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_0"; using Fn = Fn_u_u_cctor_b_u_4_0; };
    ::System::Int32 u_u_cctor_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CCTOR_B_4_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_13_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x212F12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__13_0"; using Fn = Fn_m_Create_b_u_13_0; };
    ::System::Void m_Create_b_u_13_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CREATE_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAMEPROMISE_U_U_C_CREATE_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__DelayFramePromise__u_u_c) == 0x10, "UniTask__DelayFramePromise__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
