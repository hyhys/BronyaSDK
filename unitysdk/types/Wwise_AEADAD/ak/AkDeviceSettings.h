#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKDEVICESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21731EF0)
#define AKDEVICESETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21731F00)
#define AKDEVICESETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21731F50)
#define AKDEVICESETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217320C0)
#define AKDEVICESETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21731FB0)
#define AKDEVICESETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21732190)
#define AKDEVICESETTINGS_SET_PIOMEMORY_OFFSET UNITYSDK_OFFSET(0x21732360)
#define AKDEVICESETTINGS_GET_PIOMEMORY_OFFSET UNITYSDK_OFFSET(0x21732420)
#define AKDEVICESETTINGS_SET_UIOMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2172B1F0)
#define AKDEVICESETTINGS_GET_UIOMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x217324D0)
#define AKDEVICESETTINGS_SET_UIOMEMORYALIGNMENT_OFFSET UNITYSDK_OFFSET(0x21732580)
#define AKDEVICESETTINGS_GET_UIOMEMORYALIGNMENT_OFFSET UNITYSDK_OFFSET(0x21732640)
#define AKDEVICESETTINGS_SET_EPOOLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x217326F0)
#define AKDEVICESETTINGS_GET_EPOOLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x217327B0)
#define AKDEVICESETTINGS_SET_UGRANULARITY_OFFSET UNITYSDK_OFFSET(0x21732860)
#define AKDEVICESETTINGS_GET_UGRANULARITY_OFFSET UNITYSDK_OFFSET(0x21732920)
#define AKDEVICESETTINGS_SET_USCHEDULERTYPEFLAGS_OFFSET UNITYSDK_OFFSET(0x217329D0)
#define AKDEVICESETTINGS_GET_USCHEDULERTYPEFLAGS_OFFSET UNITYSDK_OFFSET(0x21732A90)
#define AKDEVICESETTINGS_SET_THREADPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21732B40)
#define AKDEVICESETTINGS_GET_THREADPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21732C60)
#define AKDEVICESETTINGS_SET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x2172B2B0)
#define AKDEVICESETTINGS_GET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x21732D70)
#define AKDEVICESETTINGS_SET_UMAXCONCURRENTIO_OFFSET UNITYSDK_OFFSET(0x21732E20)
#define AKDEVICESETTINGS_GET_UMAXCONCURRENTIO_OFFSET UNITYSDK_OFFSET(0x21732EE0)
#define AKDEVICESETTINGS_SET_BUSESTREAMCACHE_OFFSET UNITYSDK_OFFSET(0x2172B370)
#define AKDEVICESETTINGS_GET_BUSESTREAMCACHE_OFFSET UNITYSDK_OFFSET(0x21732F90)
#define AKDEVICESETTINGS_SET_UMAXCACHEPINNEDBYTES_OFFSET UNITYSDK_OFFSET(0x2172B430)
#define AKDEVICESETTINGS_GET_UMAXCACHEPINNEDBYTES_OFFSET UNITYSDK_OFFSET(0x21733040)

namespace offsets {
struct AkDeviceSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46636u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21731EF0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21731F00u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21731F50u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217320C0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21731FB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21732190u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_pIOMemory = 0x21732360u;
    static constexpr ::std::uintptr_t kRva_get_pIOMemory = 0x21732420u;
    static constexpr ::std::uintptr_t kRva_set_uIOMemorySize = 0x2172B1F0u;
    static constexpr ::std::uintptr_t kRva_get_uIOMemorySize = 0x217324D0u;
    static constexpr ::std::uintptr_t kRva_set_uIOMemoryAlignment = 0x21732580u;
    static constexpr ::std::uintptr_t kRva_get_uIOMemoryAlignment = 0x21732640u;
    static constexpr ::std::uintptr_t kRva_set_ePoolAttributes = 0x217326F0u;
    static constexpr ::std::uintptr_t kRva_get_ePoolAttributes = 0x217327B0u;
    static constexpr ::std::uintptr_t kRva_set_uGranularity = 0x21732860u;
    static constexpr ::std::uintptr_t kRva_get_uGranularity = 0x21732920u;
    static constexpr ::std::uintptr_t kRva_set_uSchedulerTypeFlags = 0x217329D0u;
    static constexpr ::std::uintptr_t kRva_get_uSchedulerTypeFlags = 0x21732A90u;
    static constexpr ::std::uintptr_t kRva_set_threadProperties = 0x21732B40u;
    static constexpr ::std::uintptr_t kRva_get_threadProperties = 0x21732C60u;
    static constexpr ::std::uintptr_t kRva_set_fTargetAutoStmBufferLength = 0x2172B2B0u;
    static constexpr ::std::uintptr_t kRva_get_fTargetAutoStmBufferLength = 0x21732D70u;
    static constexpr ::std::uintptr_t kRva_set_uMaxConcurrentIO = 0x21732E20u;
    static constexpr ::std::uintptr_t kRva_get_uMaxConcurrentIO = 0x21732EE0u;
    static constexpr ::std::uintptr_t kRva_set_bUseStreamCache = 0x2172B370u;
    static constexpr ::std::uintptr_t kRva_get_bUseStreamCache = 0x21732F90u;
    static constexpr ::std::uintptr_t kRva_set_uMaxCachePinnedBytes = 0x2172B430u;
    static constexpr ::std::uintptr_t kRva_get_uMaxCachePinnedBytes = 0x21733040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkDeviceSettings_TypeDefinitionIndex = 46636u;
#pragma pack(push, 1)
class AkDeviceSettings : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21731EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkDeviceSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21731F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkDeviceSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkDeviceSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21731F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217320C0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21731FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21732190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_pIOMemory = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_pIOMemory { static constexpr ::std::uintptr_t rva = 0x21732360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pIOMemory"; using Fn = Fn_set_pIOMemory; };
    ::System::Void set_pIOMemory(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_PIOMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_PIOMEMORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pIOMemory = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_pIOMemory { static constexpr ::std::uintptr_t rva = 0x21732420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pIOMemory"; using Fn = Fn_get_pIOMemory; };
    ::System::IntPtr get_pIOMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_PIOMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_PIOMEMORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uIOMemorySize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uIOMemorySize { static constexpr ::std::uintptr_t rva = 0x2172B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uIOMemorySize"; using Fn = Fn_set_uIOMemorySize; };
    ::System::Void set_uIOMemorySize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_UIOMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_UIOMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uIOMemorySize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uIOMemorySize { static constexpr ::std::uintptr_t rva = 0x217324D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uIOMemorySize"; using Fn = Fn_get_uIOMemorySize; };
    ::System::UInt32 get_uIOMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_UIOMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_UIOMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uIOMemoryAlignment = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uIOMemoryAlignment { static constexpr ::std::uintptr_t rva = 0x21732580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uIOMemoryAlignment"; using Fn = Fn_set_uIOMemoryAlignment; };
    ::System::Void set_uIOMemoryAlignment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_UIOMEMORYALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_UIOMEMORYALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uIOMemoryAlignment = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uIOMemoryAlignment { static constexpr ::std::uintptr_t rva = 0x21732640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uIOMemoryAlignment"; using Fn = Fn_get_uIOMemoryAlignment; };
    ::System::UInt32 get_uIOMemoryAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_UIOMEMORYALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_UIOMEMORYALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ePoolAttributes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ePoolAttributes { static constexpr ::std::uintptr_t rva = 0x217326F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ePoolAttributes"; using Fn = Fn_set_ePoolAttributes; };
    ::System::Void set_ePoolAttributes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_EPOOLATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_EPOOLATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ePoolAttributes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ePoolAttributes { static constexpr ::std::uintptr_t rva = 0x217327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ePoolAttributes"; using Fn = Fn_get_ePoolAttributes; };
    ::System::UInt32 get_ePoolAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_EPOOLATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_EPOOLATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uGranularity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uGranularity { static constexpr ::std::uintptr_t rva = 0x21732860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uGranularity"; using Fn = Fn_set_uGranularity; };
    ::System::Void set_uGranularity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_UGRANULARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_UGRANULARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uGranularity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uGranularity { static constexpr ::std::uintptr_t rva = 0x21732920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uGranularity"; using Fn = Fn_get_uGranularity; };
    ::System::UInt32 get_uGranularity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_UGRANULARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_UGRANULARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uSchedulerTypeFlags = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uSchedulerTypeFlags { static constexpr ::std::uintptr_t rva = 0x217329D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uSchedulerTypeFlags"; using Fn = Fn_set_uSchedulerTypeFlags; };
    ::System::Void set_uSchedulerTypeFlags(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_USCHEDULERTYPEFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_USCHEDULERTYPEFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uSchedulerTypeFlags = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uSchedulerTypeFlags { static constexpr ::std::uintptr_t rva = 0x21732A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uSchedulerTypeFlags"; using Fn = Fn_get_uSchedulerTypeFlags; };
    ::System::UInt32 get_uSchedulerTypeFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_USCHEDULERTYPEFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_USCHEDULERTYPEFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_threadProperties = ::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_set_threadProperties { static constexpr ::std::uintptr_t rva = 0x21732B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_threadProperties"; using Fn = Fn_set_threadProperties; };
    ::System::Void set_threadProperties(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_THREADPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_THREADPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_threadProperties = ::AkThreadProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_threadProperties { static constexpr ::std::uintptr_t rva = 0x21732C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_threadProperties"; using Fn = Fn_get_threadProperties; };
    ::AkThreadProperties* get_threadProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_THREADPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkThreadProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_THREADPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fTargetAutoStmBufferLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fTargetAutoStmBufferLength { static constexpr ::std::uintptr_t rva = 0x2172B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fTargetAutoStmBufferLength"; using Fn = Fn_set_fTargetAutoStmBufferLength; };
    ::System::Void set_fTargetAutoStmBufferLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fTargetAutoStmBufferLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fTargetAutoStmBufferLength { static constexpr ::std::uintptr_t rva = 0x21732D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fTargetAutoStmBufferLength"; using Fn = Fn_get_fTargetAutoStmBufferLength; };
    ::System::Single get_fTargetAutoStmBufferLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_FTARGETAUTOSTMBUFFERLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uMaxConcurrentIO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxConcurrentIO { static constexpr ::std::uintptr_t rva = 0x21732E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxConcurrentIO"; using Fn = Fn_set_uMaxConcurrentIO; };
    ::System::Void set_uMaxConcurrentIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_UMAXCONCURRENTIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_UMAXCONCURRENTIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxConcurrentIO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxConcurrentIO { static constexpr ::std::uintptr_t rva = 0x21732EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxConcurrentIO"; using Fn = Fn_get_uMaxConcurrentIO; };
    ::System::UInt32 get_uMaxConcurrentIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_UMAXCONCURRENTIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_UMAXCONCURRENTIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bUseStreamCache = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bUseStreamCache { static constexpr ::std::uintptr_t rva = 0x2172B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bUseStreamCache"; using Fn = Fn_set_bUseStreamCache; };
    ::System::Void set_bUseStreamCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_BUSESTREAMCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_BUSESTREAMCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bUseStreamCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bUseStreamCache { static constexpr ::std::uintptr_t rva = 0x21732F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bUseStreamCache"; using Fn = Fn_get_bUseStreamCache; };
    ::System::Boolean get_bUseStreamCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_BUSESTREAMCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_BUSESTREAMCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uMaxCachePinnedBytes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxCachePinnedBytes { static constexpr ::std::uintptr_t rva = 0x2172B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxCachePinnedBytes"; using Fn = Fn_set_uMaxCachePinnedBytes; };
    ::System::Void set_uMaxCachePinnedBytes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_SET_UMAXCACHEPINNEDBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_SET_UMAXCACHEPINNEDBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxCachePinnedBytes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxCachePinnedBytes { static constexpr ::std::uintptr_t rva = 0x21733040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxCachePinnedBytes"; using Fn = Fn_get_uMaxCachePinnedBytes; };
    ::System::UInt32 get_uMaxCachePinnedBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICESETTINGS_GET_UMAXCACHEPINNEDBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICESETTINGS_GET_UMAXCACHEPINNEDBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkDeviceSettings) == 0x20, "AkDeviceSettings size mismatch");
static_assert(offsetof(AkDeviceSettings, swigCPtr) == 0x10, "AkDeviceSettings.swigCPtr offset mismatch");
static_assert(offsetof(AkDeviceSettings, swigCMemOwn) == 0x18, "AkDeviceSettings.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
