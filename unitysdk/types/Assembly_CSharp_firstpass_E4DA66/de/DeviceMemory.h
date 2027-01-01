#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ru/RUsage.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ta/TaskVmInfo.h"

#define RPGTOOLS_DEVICEMEMORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA2E2E0)
#define RPGTOOLS_DEVICEMEMORY_GETINTERNALMEM_OFFSET UNITYSDK_OFFSET(0xBA2DFF0)
#define RPGTOOLS_DEVICEMEMORY_GETEXTERNALMEM_OFFSET UNITYSDK_OFFSET(0xBA2E000)
#define RPGTOOLS_DEVICEMEMORY_GETPHYSFOOTPRINTMEM_OFFSET UNITYSDK_OFFSET(0xBA2BA00)
#define RPGTOOLS_DEVICEMEMORY_GETRESIDENTMEM_OFFSET UNITYSDK_OFFSET(0xBA2E010)
#define RPGTOOLS_DEVICEMEMORY_GETCOMPRESSEDMEM_OFFSET UNITYSDK_OFFSET(0xBA2E020)
#define RPGTOOLS_DEVICEMEMORY_GETPURGEABLEVOLATILEMEM_OFFSET UNITYSDK_OFFSET(0xBA2E030)
#define RPGTOOLS_DEVICEMEMORY_GETRUSAGE_OFFSET UNITYSDK_OFFSET(0xBA2E040)
#define RPGTOOLS_DEVICEMEMORY_GETAPPMEMORY_OFFSET UNITYSDK_OFFSET(0xBA29930)
#define RPGTOOLS_DEVICEMEMORY_UPDATEIOSVMINFO_OFFSET UNITYSDK_OFFSET(0xBA2E130)
#define RPGTOOLS_DEVICEMEMORY_GETAPPMEMORYINKB_OFFSET UNITYSDK_OFFSET(0xBA2E070)
#define RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZEIMPL_OFFSET UNITYSDK_OFFSET(0xBA2E140)
#define RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xBA2E1D0)
#define RPGTOOLS_DEVICEMEMORY_GETOOMSCORE_OFFSET UNITYSDK_OFFSET(0xBA2E220)
#define RPGTOOLS_DEVICEMEMORY_GETOOMADJ_OFFSET UNITYSDK_OFFSET(0xBA2E250)
#define RPGTOOLS_DEVICEMEMORY_GETOOMSCOREADJ_OFFSET UNITYSDK_OFFSET(0xBA2E280)
#define RPGTOOLS_DEVICEMEMORY_GETTASKVMINFO_OFFSET UNITYSDK_OFFSET(0xBA2E2B0)

namespace RPGTools {
namespace offsets {
struct DeviceMemory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__asyncGetMemoryDelegate = 0x10860u;
    static constexpr ::std::uint32_t kStatic_oom_score = 0x59B0u;
    static constexpr ::std::uint32_t kStatic_oom_adj = 0x59B4u;
    static constexpr ::std::uint32_t kStatic_currentFrame = 0x59B8u;
    static constexpr ::std::uint32_t kStatic_oom_score_adj = 0x59BCu;
    static constexpr ::std::uint32_t kStatic_GetMode = 0x59C0u;
    static constexpr ::std::uint32_t kStatic_DisableRecordMemory = 0x59C4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA2E2E0u;
    static constexpr ::std::uintptr_t kRva_GetInternalMem = 0xBA2DFF0u;
    static constexpr ::std::uintptr_t kRva_GetExternalMem = 0xBA2E000u;
    static constexpr ::std::uintptr_t kRva_GetPhysFootPrintMem = 0xBA2BA00u;
    static constexpr ::std::uintptr_t kRva_GetResidentMem = 0xBA2E010u;
    static constexpr ::std::uintptr_t kRva_GetCompressedMem = 0xBA2E020u;
    static constexpr ::std::uintptr_t kRva_GetPurgeableVolatileMem = 0xBA2E030u;
    static constexpr ::std::uintptr_t kRva_GetRUsage = 0xBA2E040u;
    static constexpr ::std::uintptr_t kRva_GetAppMemory = 0xBA29930u;
    static constexpr ::std::uintptr_t kRva_UpdateIosVmInfo = 0xBA2E130u;
    static constexpr ::std::uintptr_t kRva_GetAppMemoryInKB = 0xBA2E070u;
    static constexpr ::std::uintptr_t kRva_AsyncGetMemorySizeImpl = 0xBA2E140u;
    static constexpr ::std::uintptr_t kRva_AsyncGetMemorySize = 0xBA2E1D0u;
    static constexpr ::std::uintptr_t kRva_GetOomScore = 0xBA2E220u;
    static constexpr ::std::uintptr_t kRva_GetOomAdj = 0xBA2E250u;
    static constexpr ::std::uintptr_t kRva_GetOomScoreAdj = 0xBA2E280u;
    static constexpr ::std::uintptr_t kRva_GetTaskVmInfo = 0xBA2E2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceMemory_TypeDefinitionIndex = 48801u;
#pragma pack(push, 1)
class DeviceMemory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__asyncGetMemoryDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x10860u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_oom_score() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_oom_adj() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_currentFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_oom_score_adj() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GetMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableRecordMemory() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceMemory_TypeDefinitionIndex, 0x59C4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA2E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInternalMem = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetInternalMem { static constexpr ::std::uintptr_t rva = 0xBA2DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalMem"; using Fn = Fn_GetInternalMem; };
    static ::System::Int32 GetInternalMem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETINTERNALMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETINTERNALMEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExternalMem = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetExternalMem { static constexpr ::std::uintptr_t rva = 0xBA2E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExternalMem"; using Fn = Fn_GetExternalMem; };
    static ::System::Int32 GetExternalMem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETEXTERNALMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETEXTERNALMEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPhysFootPrintMem = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPhysFootPrintMem { static constexpr ::std::uintptr_t rva = 0xBA2BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysFootPrintMem"; using Fn = Fn_GetPhysFootPrintMem; };
    static ::System::Int32 GetPhysFootPrintMem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETPHYSFOOTPRINTMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETPHYSFOOTPRINTMEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResidentMem = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetResidentMem { static constexpr ::std::uintptr_t rva = 0xBA2E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentMem"; using Fn = Fn_GetResidentMem; };
    static ::System::Int32 GetResidentMem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETRESIDENTMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETRESIDENTMEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCompressedMem = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCompressedMem { static constexpr ::std::uintptr_t rva = 0xBA2E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompressedMem"; using Fn = Fn_GetCompressedMem; };
    static ::System::Int32 GetCompressedMem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETCOMPRESSEDMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETCOMPRESSEDMEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPurgeableVolatileMem = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPurgeableVolatileMem { static constexpr ::std::uintptr_t rva = 0xBA2E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPurgeableVolatileMem"; using Fn = Fn_GetPurgeableVolatileMem; };
    static ::System::Int32 GetPurgeableVolatileMem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETPURGEABLEVOLATILEMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETPURGEABLEVOLATILEMEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRUsage = ::RPGTools::RUsage (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetRUsage { static constexpr ::std::uintptr_t rva = 0xBA2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRUsage"; using Fn = Fn_GetRUsage; };
    static ::RPGTools::RUsage GetRUsage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETRUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::RUsage (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETRUSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAppMemory = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetAppMemory { static constexpr ::std::uintptr_t rva = 0xBA29930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppMemory"; using Fn = Fn_GetAppMemory; };
    static ::System::Int32 GetAppMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETAPPMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETAPPMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateIosVmInfo = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_UpdateIosVmInfo { static constexpr ::std::uintptr_t rva = 0xBA2E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIosVmInfo"; using Fn = Fn_UpdateIosVmInfo; };
    static ::System::IntPtr UpdateIosVmInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_UPDATEIOSVMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_UPDATEIOSVMINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAppMemoryInKB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetAppMemoryInKB { static constexpr ::std::uintptr_t rva = 0xBA2E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppMemoryInKB"; using Fn = Fn_GetAppMemoryInKB; };
    static ::System::Int32 GetAppMemoryInKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETAPPMEMORYINKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETAPPMEMORYINKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AsyncGetMemorySizeImpl = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_AsyncGetMemorySizeImpl { static constexpr ::std::uintptr_t rva = 0xBA2E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncGetMemorySizeImpl"; using Fn = Fn_AsyncGetMemorySizeImpl; };
    static ::System::Int32 AsyncGetMemorySizeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZEIMPL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AsyncGetMemorySize = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_AsyncGetMemorySize { static constexpr ::std::uintptr_t rva = 0xBA2E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncGetMemorySize"; using Fn = Fn_AsyncGetMemorySize; };
    static ::Il2CppObject* AsyncGetMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_ASYNCGETMEMORYSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOomScore = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetOomScore { static constexpr ::std::uintptr_t rva = 0xBA2E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOomScore"; using Fn = Fn_GetOomScore; };
    static ::System::Int32 GetOomScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETOOMSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETOOMSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOomAdj = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetOomAdj { static constexpr ::std::uintptr_t rva = 0xBA2E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOomAdj"; using Fn = Fn_GetOomAdj; };
    static ::System::Int32 GetOomAdj(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETOOMADJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETOOMADJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOomScoreAdj = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetOomScoreAdj { static constexpr ::std::uintptr_t rva = 0xBA2E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOomScoreAdj"; using Fn = Fn_GetOomScoreAdj; };
    static ::System::Int32 GetOomScoreAdj(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETOOMSCOREADJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETOOMSCOREADJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTaskVmInfo = ::RPGTools::TaskVmInfo (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetTaskVmInfo { static constexpr ::std::uintptr_t rva = 0xBA2E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskVmInfo"; using Fn = Fn_GetTaskVmInfo; };
    static ::RPGTools::TaskVmInfo GetTaskVmInfo(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEMEMORY_GETTASKVMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::TaskVmInfo (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEMEMORY_GETTASKVMINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceMemory) == 0x10, "DeviceMemory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
