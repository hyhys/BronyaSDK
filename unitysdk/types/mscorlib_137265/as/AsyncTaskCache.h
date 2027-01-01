#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E28D2F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CREATEINT32TASKS_OFFSET UNITYSDK_OFFSET(0x1E28D1C0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncTaskCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FalseTask = 0x1C0F0u;
    static constexpr ::std::uint32_t kStatic_TrueTask = 0x1C0F8u;
    static constexpr ::std::uint32_t kStatic_Int32Tasks = 0x1C100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E28D2F0u;
    static constexpr ::std::uintptr_t kRva_CreateInt32Tasks = 0x1E28D1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTaskCache_TypeDefinitionIndex = 1352u;
#pragma pack(push, 1)
class AsyncTaskCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_FalseTask() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncTaskCache_TypeDefinitionIndex, 0x1C0F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_TrueTask() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncTaskCache_TypeDefinitionIndex, 0x1C0F8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_Int32Tasks() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncTaskCache_TypeDefinitionIndex, 0x1C100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E28D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateInt32Tasks = ::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*);
    struct Hook_CreateInt32Tasks { static constexpr ::std::uintptr_t rva = 0x1E28D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInt32Tasks"; using Fn = Fn_CreateInt32Tasks; };
    static ::Il2CppArray<::Il2CppObject*>* CreateInt32Tasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CREATEINT32TASKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCTASKCACHE_CREATEINT32TASKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncTaskCache) == 0x10, "AsyncTaskCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
