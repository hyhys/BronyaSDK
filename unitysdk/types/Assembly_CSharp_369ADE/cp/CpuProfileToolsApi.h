#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLEBPCGAJGJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOGCPOKADPN.h"

#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0xEEB4940)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_SETMODULESELECTED_OFFSET UNITYSDK_OFFSET(0xEEB4950)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET UNITYSDK_OFFSET(0xEEB4B50)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET_2 UNITYSDK_OFFSET(0xEEB4C70)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STOPRECORDING_OFFSET UNITYSDK_OFFSET(0xEEB4DA0)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_UPLOADTOFTP_OFFSET UNITYSDK_OFFSET(0xEEB4ED0)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_REQUESTANIMATIONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEEB4FF0)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEEB4A80)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xEEB5110)
#define RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETOUTPUTDIRECTORY_OFFSET UNITYSDK_OFFSET(0xEEB5200)

namespace RPG::Client::PerformanceTools {
namespace offsets {
struct CpuProfileToolsApi_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_IsSupported = 0xEEB4940u;
    static constexpr ::std::uintptr_t kRva_SetModuleSelected = 0xEEB4950u;
    static constexpr ::std::uintptr_t kRva_StartRecording = 0xEEB4B50u;
    static constexpr ::std::uintptr_t kRva_StartRecording_2 = 0xEEB4C70u;
    static constexpr ::std::uintptr_t kRva_StopRecording = 0xEEB4DA0u;
    static constexpr ::std::uintptr_t kRva_UploadToFtp = 0xEEB4ED0u;
    static constexpr ::std::uintptr_t kRva_RequestAnimationSnapshot = 0xEEB4FF0u;
    static constexpr ::std::uintptr_t kRva_m_Execute = 0xEEB4A80u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0xEEB5110u;
    static constexpr ::std::uintptr_t kRva_GetOutputDirectory = 0xEEB5200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CpuProfileToolsApi_TypeDefinitionIndex = 77417u;
#pragma pack(push, 1)
class CpuProfileToolsApi : public ::Il2CppObject {
public:
    using Operation = ::RPG::Client::PerformanceTools::CpuProfileToolsApi__Operation;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsSupported { static constexpr ::std::uintptr_t rva = 0xEEB4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSupported"; using Fn = Fn_get_IsSupported; };
    static ::System::Boolean get_IsSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GET_ISSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GET_ISSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetModuleSelected = ::OOGCPOKADPN (*)(::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetModuleSelected { static constexpr ::std::uintptr_t rva = 0xEEB4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModuleSelected"; using Fn = Fn_SetModuleSelected; };
    static ::OOGCPOKADPN SetModuleSelected(::RPG::Client::PerformanceTools::CpuProfileModule a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_SETMODULESELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_SETMODULESELECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StartRecording = ::OOGCPOKADPN (*)(const ::MethodInfo*);
    struct Hook_StartRecording { static constexpr ::std::uintptr_t rva = 0xEEB4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRecording"; using Fn = Fn_StartRecording; };
    static ::OOGCPOKADPN StartRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartRecording_2 = ::OOGCPOKADPN (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StartRecording_2 { static constexpr ::std::uintptr_t rva = 0xEEB4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRecording"; using Fn = Fn_StartRecording_2; };
    static ::OOGCPOKADPN StartRecording_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STARTRECORDING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopRecording = ::OOGCPOKADPN (*)(const ::MethodInfo*);
    struct Hook_StopRecording { static constexpr ::std::uintptr_t rva = 0xEEB4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopRecording"; using Fn = Fn_StopRecording; };
    static ::OOGCPOKADPN StopRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STOPRECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_STOPRECORDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UploadToFtp = ::OOGCPOKADPN (*)(const ::MethodInfo*);
    struct Hook_UploadToFtp { static constexpr ::std::uintptr_t rva = 0xEEB4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadToFtp"; using Fn = Fn_UploadToFtp; };
    static ::OOGCPOKADPN UploadToFtp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_UPLOADTOFTP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_UPLOADTOFTP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequestAnimationSnapshot = ::OOGCPOKADPN (*)(const ::MethodInfo*);
    struct Hook_RequestAnimationSnapshot { static constexpr ::std::uintptr_t rva = 0xEEB4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAnimationSnapshot"; using Fn = Fn_RequestAnimationSnapshot; };
    static ::OOGCPOKADPN RequestAnimationSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_REQUESTANIMATIONSNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_REQUESTANIMATIONSNAPSHOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Execute = ::OOGCPOKADPN (*)(::RPG::Client::PerformanceTools::CpuProfileToolsApi__Operation, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Execute { static constexpr ::std::uintptr_t rva = 0xEEB4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Execute"; using Fn = Fn_m_Execute; };
    static ::OOGCPOKADPN m_Execute(::RPG::Client::PerformanceTools::CpuProfileToolsApi__Operation a1, ::RPG::Client::PerformanceTools::CpuProfileModule a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_EXECUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOGCPOKADPN (*)(::RPG::Client::PerformanceTools::CpuProfileToolsApi__Operation, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_EXECUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetStatus = ::DLEBPCGAJGJ (*)(const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0xEEB5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    static ::DLEBPCGAJGJ GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DLEBPCGAJGJ (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOutputDirectory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetOutputDirectory { static constexpr ::std::uintptr_t rva = 0xEEB5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputDirectory"; using Fn = Fn_GetOutputDirectory; };
    static ::System::String* GetOutputDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETOUTPUTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCETOOLS_CPUPROFILETOOLSAPI_GETOUTPUTDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CpuProfileToolsApi) == 0x10, "CpuProfileToolsApi size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PerformanceTools
