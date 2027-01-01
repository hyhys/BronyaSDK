#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_THREADSTACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D962EC0)
#define IFIX_CORE_THREADSTACKINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9750B0)
#define IFIX_CORE_THREADSTACKINFO_GET_STACK_OFFSET UNITYSDK_OFFSET(0x1D95E130)

namespace IFix::Core {
namespace offsets {
struct ThreadStackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7156u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ManagedStack = 0x10u;
    static constexpr ::std::size_t kField_UnmanagedStack = 0x18u;
    static constexpr ::std::size_t kField_evaluationStackHandler = 0x20u;
    static constexpr ::std::size_t kField_unmanagedStackHandler = 0x28u;
    static constexpr ::std::uint32_t kStatic_localSlot = 0x560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D962EC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9750B0u;
    static constexpr ::std::uintptr_t kRva_get_Stack = 0x1D95E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadStackInfo_TypeDefinitionIndex = 7156u;
#pragma pack(push, 1)
class ThreadStackInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* ManagedStack; // 0x10
    ::IFix::Core::UnmanagedStack* UnmanagedStack; // 0x18
    ::System::IntPtr evaluationStackHandler; // 0x20
    ::System::IntPtr unmanagedStackHandler; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::LocalDataStoreSlot** StaticGet_localSlot() noexcept {
        return reinterpret_cast<::System::LocalDataStoreSlot**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadStackInfo_TypeDefinitionIndex, 0x560u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D962EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_THREADSTACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_THREADSTACKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9750B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_THREADSTACKINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_THREADSTACKINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Stack = ::IFix::Core::ThreadStackInfo* (*)(const ::MethodInfo*);
    struct Hook_get_Stack { static constexpr ::std::uintptr_t rva = 0x1D95E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stack"; using Fn = Fn_get_Stack; };
    static ::IFix::Core::ThreadStackInfo* get_Stack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_THREADSTACKINFO_GET_STACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::ThreadStackInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_THREADSTACKINFO_GET_STACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadStackInfo) == 0x30, "ThreadStackInfo size mismatch");
static_assert(offsetof(ThreadStackInfo, ManagedStack) == 0x10, "ThreadStackInfo.ManagedStack offset mismatch");
static_assert(offsetof(ThreadStackInfo, UnmanagedStack) == 0x18, "ThreadStackInfo.UnmanagedStack offset mismatch");
static_assert(offsetof(ThreadStackInfo, evaluationStackHandler) == 0x20, "ThreadStackInfo.evaluationStackHandler offset mismatch");
static_assert(offsetof(ThreadStackInfo, unmanagedStackHandler) == 0x28, "ThreadStackInfo.unmanagedStackHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
