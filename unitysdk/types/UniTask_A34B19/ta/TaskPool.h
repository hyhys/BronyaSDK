#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_TASKPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CEFD0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_SETMAXPOOLSIZE_OFFSET UNITYSDK_OFFSET(0x212CF170)
#define CYSHARP_THREADING_TASKS_TASKPOOL_GETCACHESIZEINFO_OFFSET UNITYSDK_OFFSET(0x212CF1A0)
#define CYSHARP_THREADING_TASKS_TASKPOOL_REGISTERSIZEGETTER_OFFSET UNITYSDK_OFFSET(0x212BEE80)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct TaskPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sizes = 0xDAC0u;
    static constexpr ::std::uint32_t kStatic_MaxPoolSize = 0x51F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CEFD0u;
    static constexpr ::std::uintptr_t kRva_SetMaxPoolSize = 0x212CF170u;
    static constexpr ::std::uintptr_t kRva_GetCacheSizeInfo = 0x212CF1A0u;
    static constexpr ::std::uintptr_t kRva_RegisterSizeGetter = 0x212BEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskPool_TypeDefinitionIndex = 39807u;
#pragma pack(push, 1)
class TaskPool : public ::Il2CppObject {
public:
    using m_GetCacheSizeInfo_d_u_4 = ::Cysharp::Threading::Tasks::TaskPool__m_GetCacheSizeInfo_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_sizes() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(TaskPool_TypeDefinitionIndex, 0xDAC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxPoolSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TaskPool_TypeDefinitionIndex, 0x51F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMaxPoolSize = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaxPoolSize { static constexpr ::std::uintptr_t rva = 0x212CF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxPoolSize"; using Fn = Fn_SetMaxPoolSize; };
    static ::System::Void SetMaxPoolSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_SETMAXPOOLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_SETMAXPOOLSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCacheSizeInfo = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetCacheSizeInfo { static constexpr ::std::uintptr_t rva = 0x212CF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCacheSizeInfo"; using Fn = Fn_GetCacheSizeInfo; };
    static ::Il2CppObject* GetCacheSizeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_GETCACHESIZEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_GETCACHESIZEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterSizeGetter = ::System::Void (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterSizeGetter { static constexpr ::std::uintptr_t rva = 0x212BEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSizeGetter"; using Fn = Fn_RegisterSizeGetter; };
    static ::System::Void RegisterSizeGetter(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKPOOL_REGISTERSIZEGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKPOOL_REGISTERSIZEGETTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskPool) == 0x10, "TaskPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
