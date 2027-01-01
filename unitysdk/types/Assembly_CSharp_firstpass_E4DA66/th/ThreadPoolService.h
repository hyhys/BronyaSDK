#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THREADPOOLSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EF8C0)
#define MIHOYO_SDK_THREADPOOLSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9EBAB0)
#define MIHOYO_SDK_THREADPOOLSERVICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9EF8E0)
#define MIHOYO_SDK_THREADPOOLSERVICE_GETREPORTDATAQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EF8F0)
#define MIHOYO_SDK_THREADPOOLSERVICE_STOPREPORTDATAQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EFA10)
#define MIHOYO_SDK_THREADPOOLSERVICE_GETQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EFB50)
#define MIHOYO_SDK_THREADPOOLSERVICE_GETCONCURRENTQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EBB30)

namespace MiHoYo::SDK {
namespace offsets {
struct ThreadPoolService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_reportDataQueue = 0x10u;
    static constexpr ::std::size_t kField_m_lock = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xBE10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EF8C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB9EBAB0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB9EF8E0u;
    static constexpr ::std::uintptr_t kRva_GetReportDataQueue = 0xB9EF8F0u;
    static constexpr ::std::uintptr_t kRva_StopReportDataQueue = 0xB9EFA10u;
    static constexpr ::std::uintptr_t kRva_GetQueue = 0xB9EFB50u;
    static constexpr ::std::uintptr_t kRva_GetConcurrentQueue = 0xB9EBB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolService_TypeDefinitionIndex = 48351u;
#pragma pack(push, 1)
class ThreadPoolService : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ThreadPoolQueue* m_reportDataQueue; // 0x10
    ::Il2CppObject* m_lock; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ThreadPoolService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ThreadPoolService**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolService_TypeDefinitionIndex, 0xBE10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::ThreadPoolService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB9EBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::ThreadPoolService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThreadPoolService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::ThreadPoolService*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB9EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::ThreadPoolService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::ThreadPoolService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReportDataQueue = ::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportDataQueue { static constexpr ::std::uintptr_t rva = 0xB9EF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportDataQueue"; using Fn = Fn_GetReportDataQueue; };
    ::MiHoYo::SDK::ThreadPoolQueue* GetReportDataQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_GETREPORTDATAQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_GETREPORTDATAQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopReportDataQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopReportDataQueue { static constexpr ::std::uintptr_t rva = 0xB9EFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopReportDataQueue"; using Fn = Fn_StopReportDataQueue; };
    ::System::Void StopReportDataQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_STOPREPORTDATAQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_STOPREPORTDATAQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQueue = ::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, ::System::Boolean, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetQueue { static constexpr ::std::uintptr_t rva = 0xB9EFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueue"; using Fn = Fn_GetQueue; };
    ::MiHoYo::SDK::ThreadPoolQueue* GetQueue(::System::Boolean a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_GETQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, ::System::Boolean, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_GETQUEUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConcurrentQueue = ::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetConcurrentQueue { static constexpr ::std::uintptr_t rva = 0xB9EBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConcurrentQueue"; using Fn = Fn_GetConcurrentQueue; };
    ::MiHoYo::SDK::ThreadPoolQueue* GetConcurrentQueue(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLSERVICE_GETCONCURRENTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThreadPoolQueue* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLSERVICE_GETCONCURRENTQUEUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolService) == 0x20, "ThreadPoolService size mismatch");
static_assert(offsetof(ThreadPoolService, m_reportDataQueue) == 0x10, "ThreadPoolService.m_reportDataQueue offset mismatch");
static_assert(offsetof(ThreadPoolService, m_lock) == 0x18, "ThreadPoolService.m_lock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
