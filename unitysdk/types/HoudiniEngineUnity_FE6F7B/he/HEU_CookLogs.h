#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_COOKLOGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D87AD80)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1D87AC80)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGSTRING_OFFSET UNITYSDK_OFFSET(0x1D87AE10)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_APPENDCOOKLOG_OFFSET UNITYSDK_OFFSET(0x1D87AE30)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_CLEARCOOKLOG_OFFSET UNITYSDK_OFFSET(0x1D87B360)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D87B3E0)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_DELETECOOKINGFILE_OFFSET UNITYSDK_OFFSET(0x1D87B490)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_WRITETOLOGFILE_OFFSET UNITYSDK_OFFSET(0x1D87B060)
#define HOUDINIENGINEUNITY_HEU_COOKLOGS_GETFILESIZEOFLOGFILE_OFFSET UNITYSDK_OFFSET(0x1D87B710)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_CookLogs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cookLogs = 0x10u;
    static constexpr ::std::size_t kField__lastLogStr = 0x18u;
    static constexpr ::std::size_t kField__uniqueStrOnly = 0x20u;
    static constexpr ::std::size_t kField__currentCookLogCount = 0x24u;
    static constexpr ::std::uint32_t kStatic__instance = 0x2D480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D87AD80u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1D87AC80u;
    static constexpr ::std::uintptr_t kRva_GetCookLogString = 0x1D87AE10u;
    static constexpr ::std::uintptr_t kRva_AppendCookLog = 0x1D87AE30u;
    static constexpr ::std::uintptr_t kRva_ClearCookLog = 0x1D87B360u;
    static constexpr ::std::uintptr_t kRva_GetCookLogFilePath = 0x1D87B3E0u;
    static constexpr ::std::uintptr_t kRva_DeleteCookingFile = 0x1D87B490u;
    static constexpr ::std::uintptr_t kRva_WriteToLogFile = 0x1D87B060u;
    static constexpr ::std::uintptr_t kRva_GetFileSizeOfLogFile = 0x1D87B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_CookLogs_TypeDefinitionIndex = 42253u;
#pragma pack(push, 1)
class HEU_CookLogs : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* _cookLogs; // 0x10
    ::System::String* _lastLogStr; // 0x18
    ::System::Boolean _uniqueStrOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 _currentCookLogCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_CookLogs** StaticGet__instance() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_CookLogs**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_CookLogs_TypeDefinitionIndex, 0x2D480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D87AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::HoudiniEngineUnity::HEU_CookLogs* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1D87AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::HoudiniEngineUnity::HEU_CookLogs* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_CookLogs* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCookLogString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCookLogString { static constexpr ::std::uintptr_t rva = 0x1D87AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookLogString"; using Fn = Fn_GetCookLogString; };
    ::System::String* GetCookLogString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendCookLog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendCookLog { static constexpr ::std::uintptr_t rva = 0x1D87AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendCookLog"; using Fn = Fn_AppendCookLog; };
    ::System::Void AppendCookLog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_APPENDCOOKLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_APPENDCOOKLOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCookLog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCookLog { static constexpr ::std::uintptr_t rva = 0x1D87B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCookLog"; using Fn = Fn_ClearCookLog; };
    ::System::Void ClearCookLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_CLEARCOOKLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_CLEARCOOKLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCookLogFilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCookLogFilePath { static constexpr ::std::uintptr_t rva = 0x1D87B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookLogFilePath"; using Fn = Fn_GetCookLogFilePath; };
    ::System::String* GetCookLogFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_GETCOOKLOGFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteCookingFile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteCookingFile { static constexpr ::std::uintptr_t rva = 0x1D87B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteCookingFile"; using Fn = Fn_DeleteCookingFile; };
    ::System::Void DeleteCookingFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_DELETECOOKINGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_DELETECOOKINGFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteToLogFile = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteToLogFile { static constexpr ::std::uintptr_t rva = 0x1D87B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToLogFile"; using Fn = Fn_WriteToLogFile; };
    ::System::Void WriteToLogFile(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_WRITETOLOGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_WRITETOLOGFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFileSizeOfLogFile = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSizeOfLogFile { static constexpr ::std::uintptr_t rva = 0x1D87B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileSizeOfLogFile"; using Fn = Fn_GetFileSizeOfLogFile; };
    ::System::Int64 GetFileSizeOfLogFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_COOKLOGS_GETFILESIZEOFLOGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_COOKLOGS_GETFILESIZEOFLOGFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_CookLogs) == 0x28, "HEU_CookLogs size mismatch");
static_assert(offsetof(HEU_CookLogs, _cookLogs) == 0x10, "HEU_CookLogs._cookLogs offset mismatch");
static_assert(offsetof(HEU_CookLogs, _lastLogStr) == 0x18, "HEU_CookLogs._lastLogStr offset mismatch");
static_assert(offsetof(HEU_CookLogs, _uniqueStrOnly) == 0x20, "HEU_CookLogs._uniqueStrOnly offset mismatch");
static_assert(offsetof(HEU_CookLogs, _currentCookLogCount) == 0x24, "HEU_CookLogs._currentCookLogCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
