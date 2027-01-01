#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventManifestOptions.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1B1F20)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDOPCODE_OFFSET UNITYSDK_OFFSET(0x1E1BB4A0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDTASK_OFFSET UNITYSDK_OFFSET(0x1E1B9DE0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDKEYWORD_OFFSET UNITYSDK_OFFSET(0x1E1B9660)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_STARTEVENT_OFFSET UNITYSDK_OFFSET(0x1E1B2540)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDEVENTPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E1B2790)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ENDEVENT_OFFSET UNITYSDK_OFFSET(0x1E1B3110)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFEST_OFFSET UNITYSDK_OFFSET(0x1E1B3410)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GET_ERRORS_OFFSET UNITYSDK_OFFSET(0x1E1C3860)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_MANIFESTERROR_OFFSET UNITYSDK_OFFSET(0x1E1B88B0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFESTSTRING_OFFSET UNITYSDK_OFFSET(0x1E1C0AC0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITENAMEANDMESSAGEATTRIBS_OFFSET UNITYSDK_OFFSET(0x1E1C3870)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITEMESSAGEATTRIB_OFFSET UNITYSDK_OFFSET(0x1E1BF0A0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLOCALIZEDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1BAFB0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETSUPPORTEDCULTURES_OFFSET UNITYSDK_OFFSET(0x1E1C3900)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLEVELNAME_OFFSET UNITYSDK_OFFSET(0x1E1BEFA0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTASKNAME_OFFSET UNITYSDK_OFFSET(0x1E1BF980)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETOPCODENAME_OFFSET UNITYSDK_OFFSET(0x1E1BF6F0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E1BF3C0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E1BFAC0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_UPDATESTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x1E1C3D20)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATETOMANIFESTCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E1BFF10)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATEINDEXTOMANIFESTCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E1C3DE0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ManifestBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1706u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapsTab = 0x10u;
    static constexpr ::std::size_t kField_taskTab = 0x18u;
    static constexpr ::std::size_t kField_eventName = 0x20u;
    static constexpr ::std::size_t kField_stringTab = 0x28u;
    static constexpr ::std::size_t kField_opcodeTab = 0x30u;
    static constexpr ::std::size_t kField_templates = 0x38u;
    static constexpr ::std::size_t kField_events = 0x40u;
    static constexpr ::std::size_t kField_errors = 0x48u;
    static constexpr ::std::size_t kField_perEventByteArrayArgIndices = 0x50u;
    static constexpr ::std::size_t kField_keywordTab = 0x58u;
    static constexpr ::std::size_t kField_sb = 0x60u;
    static constexpr ::std::size_t kField_resources = 0x68u;
    static constexpr ::std::size_t kField_byteArrArgIndices = 0x70u;
    static constexpr ::std::size_t kField_numParams = 0x78u;
    static constexpr ::std::size_t kField_flags = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1B1F20u;
    static constexpr ::std::uintptr_t kRva_AddOpcode = 0x1E1BB4A0u;
    static constexpr ::std::uintptr_t kRva_AddTask = 0x1E1B9DE0u;
    static constexpr ::std::uintptr_t kRva_AddKeyword = 0x1E1B9660u;
    static constexpr ::std::uintptr_t kRva_StartEvent = 0x1E1B2540u;
    static constexpr ::std::uintptr_t kRva_AddEventParameter = 0x1E1B2790u;
    static constexpr ::std::uintptr_t kRva_EndEvent = 0x1E1B3110u;
    static constexpr ::std::uintptr_t kRva_CreateManifest = 0x1E1B3410u;
    static constexpr ::std::uintptr_t kRva_get_Errors = 0x1E1C3860u;
    static constexpr ::std::uintptr_t kRva_ManifestError = 0x1E1B88B0u;
    static constexpr ::std::uintptr_t kRva_CreateManifestString = 0x1E1C0AC0u;
    static constexpr ::std::uintptr_t kRva_WriteNameAndMessageAttribs = 0x1E1C3870u;
    static constexpr ::std::uintptr_t kRva_WriteMessageAttrib = 0x1E1BF0A0u;
    static constexpr ::std::uintptr_t kRva_GetLocalizedMessage = 0x1E1BAFB0u;
    static constexpr ::std::uintptr_t kRva_GetSupportedCultures = 0x1E1C3900u;
    static constexpr ::std::uintptr_t kRva_GetLevelName = 0x1E1BEFA0u;
    static constexpr ::std::uintptr_t kRva_GetTaskName = 0x1E1BF980u;
    static constexpr ::std::uintptr_t kRva_GetOpcodeName = 0x1E1BF6F0u;
    static constexpr ::std::uintptr_t kRva_GetKeywords = 0x1E1BF3C0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x1E1BFAC0u;
    static constexpr ::std::uintptr_t kRva_UpdateStringBuilder = 0x1E1C3D20u;
    static constexpr ::std::uintptr_t kRva_TranslateToManifestConvention = 0x1E1BFF10u;
    static constexpr ::std::uintptr_t kRva_TranslateIndexToManifestConvention = 0x1E1C3DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestBuilder_TypeDefinitionIndex = 1706u;
#pragma pack(push, 1)
class ManifestBuilder : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass22_0 = ::System::Diagnostics::Tracing::ManifestBuilder__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass22_1 = ::System::Diagnostics::Tracing::ManifestBuilder__u_u_c_u_DisplayClass22_1;
    ::Il2CppDictionary<::System::String*, ::System::Type*>* mapsTab; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* taskTab; // 0x18
    ::System::String* eventName; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* stringTab; // 0x28
    ::Il2CppDictionary<::System::Int32, ::System::String*>* opcodeTab; // 0x30
    ::System::Text::StringBuilder* templates; // 0x38
    ::System::Text::StringBuilder* events; // 0x40
    ::Il2CppObject* errors; // 0x48
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* perEventByteArrayArgIndices; // 0x50
    ::Il2CppDictionary<::System::UInt64, ::System::String*>* keywordTab; // 0x58
    ::System::Text::StringBuilder* sb; // 0x60
    ::System::Resources::ResourceManager* resources; // 0x68
    ::Il2CppList<::System::Int32>* byteArrArgIndices; // 0x70
    ::System::Int32 numParams; // 0x78
    ::System::Diagnostics::Tracing::EventManifestOptions flags; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Guid, ::System::String*, ::System::Resources::ResourceManager*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1B1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Guid a2, ::System::String* a3, ::System::Resources::ResourceManager* a4, ::System::Diagnostics::Tracing::EventManifestOptions a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Guid, ::System::String*, ::System::Resources::ResourceManager*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddOpcode = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddOpcode { static constexpr ::std::uintptr_t rva = 0x1E1BB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOpcode"; using Fn = Fn_AddOpcode; };
    ::System::Void AddOpcode(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDOPCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDOPCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTask = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddTask { static constexpr ::std::uintptr_t rva = 0x1E1B9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTask"; using Fn = Fn_AddTask; };
    ::System::Void AddTask(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddKeyword = ::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddKeyword { static constexpr ::std::uintptr_t rva = 0x1E1B9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKeyword"; using Fn = Fn_AddKeyword; };
    ::System::Void AddKeyword(::System::String* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDKEYWORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartEvent = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventAttribute*, const ::MethodInfo*);
    struct Hook_StartEvent { static constexpr ::std::uintptr_t rva = 0x1E1B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEvent"; using Fn = Fn_StartEvent; };
    ::System::Void StartEvent(::System::String* a1, ::System::Diagnostics::Tracing::EventAttribute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_STARTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_STARTEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEventParameter = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddEventParameter { static constexpr ::std::uintptr_t rva = 0x1E1B2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventParameter"; using Fn = Fn_AddEventParameter; };
    ::System::Void AddEventParameter(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDEVENTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ADDEVENTPARAMETER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndEvent { static constexpr ::std::uintptr_t rva = 0x1E1B3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndEvent"; using Fn = Fn_EndEvent; };
    ::System::Void EndEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_ENDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManifest = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateManifest { static constexpr ::std::uintptr_t rva = 0x1E1B3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateManifest"; using Fn = Fn_CreateManifest; };
    ::Il2CppArray<::System::Byte>* CreateManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Errors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Errors { static constexpr ::std::uintptr_t rva = 0x1E1C3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Errors"; using Fn = Fn_get_Errors; };
    ::Il2CppObject* get_Errors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GET_ERRORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GET_ERRORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ManifestError = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ManifestError { static constexpr ::std::uintptr_t rva = 0x1E1B88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManifestError"; using Fn = Fn_ManifestError; };
    ::System::Void ManifestError(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_MANIFESTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_MANIFESTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateManifestString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateManifestString { static constexpr ::std::uintptr_t rva = 0x1E1C0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateManifestString"; using Fn = Fn_CreateManifestString; };
    ::System::String* CreateManifestString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFESTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_CREATEMANIFESTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteNameAndMessageAttribs = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteNameAndMessageAttribs { static constexpr ::std::uintptr_t rva = 0x1E1C3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNameAndMessageAttribs"; using Fn = Fn_WriteNameAndMessageAttribs; };
    ::System::Void WriteNameAndMessageAttribs(::System::Text::StringBuilder* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITENAMEANDMESSAGEATTRIBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITENAMEANDMESSAGEATTRIBS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteMessageAttrib = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteMessageAttrib { static constexpr ::std::uintptr_t rva = 0x1E1BF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessageAttrib"; using Fn = Fn_WriteMessageAttrib; };
    ::System::Void WriteMessageAttrib(::System::Text::StringBuilder* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITEMESSAGEATTRIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_WRITEMESSAGEATTRIB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetLocalizedMessage = ::System::String* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetLocalizedMessage { static constexpr ::std::uintptr_t rva = 0x1E1BAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalizedMessage"; using Fn = Fn_GetLocalizedMessage; };
    ::System::String* GetLocalizedMessage(::System::String* a1, ::System::Globalization::CultureInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLOCALIZEDMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLOCALIZEDMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSupportedCultures = ::Il2CppList<::System::Globalization::CultureInfo*>* (*)(::System::Resources::ResourceManager*, const ::MethodInfo*);
    struct Hook_GetSupportedCultures { static constexpr ::std::uintptr_t rva = 0x1E1C3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSupportedCultures"; using Fn = Fn_GetSupportedCultures; };
    static ::Il2CppList<::System::Globalization::CultureInfo*>* GetSupportedCultures(::System::Resources::ResourceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETSUPPORTEDCULTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Globalization::CultureInfo*>* (*)(::System::Resources::ResourceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETSUPPORTEDCULTURES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLevelName = ::System::String* (*)(::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*);
    struct Hook_GetLevelName { static constexpr ::std::uintptr_t rva = 0x1E1BEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelName"; using Fn = Fn_GetLevelName; };
    static ::System::String* GetLevelName(::System::Diagnostics::Tracing::EventLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLEVELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETLEVELNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTaskName = ::System::String* (*)(void*, ::System::Diagnostics::Tracing::EventTask, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTaskName { static constexpr ::std::uintptr_t rva = 0x1E1BF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskName"; using Fn = Fn_GetTaskName; };
    ::System::String* GetTaskName(::System::Diagnostics::Tracing::EventTask a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTASKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Diagnostics::Tracing::EventTask, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTASKNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOpcodeName = ::System::String* (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOpcodeName { static constexpr ::std::uintptr_t rva = 0x1E1BF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpcodeName"; using Fn = Fn_GetOpcodeName; };
    ::System::String* GetOpcodeName(::System::Diagnostics::Tracing::EventOpcode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETOPCODENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETOPCODENAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeywords = ::System::String* (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*);
    struct Hook_GetKeywords { static constexpr ::std::uintptr_t rva = 0x1E1BF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywords"; using Fn = Fn_GetKeywords; };
    ::System::String* GetKeywords(::System::UInt64 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETKEYWORDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x1E1BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_GETTYPENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStringBuilder = ::System::Void (*)(::System::Text::StringBuilder**, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateStringBuilder { static constexpr ::std::uintptr_t rva = 0x1E1C3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStringBuilder"; using Fn = Fn_UpdateStringBuilder; };
    static ::System::Void UpdateStringBuilder(::System::Text::StringBuilder** a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_UPDATESTRINGBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder**, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_UPDATESTRINGBUILDER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TranslateToManifestConvention = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TranslateToManifestConvention { static constexpr ::std::uintptr_t rva = 0x1E1BFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateToManifestConvention"; using Fn = Fn_TranslateToManifestConvention; };
    ::System::String* TranslateToManifestConvention(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATETOMANIFESTCONVENTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATETOMANIFESTCONVENTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TranslateIndexToManifestConvention = ::System::Int32 (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_TranslateIndexToManifestConvention { static constexpr ::std::uintptr_t rva = 0x1E1C3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TranslateIndexToManifestConvention"; using Fn = Fn_TranslateIndexToManifestConvention; };
    ::System::Int32 TranslateIndexToManifestConvention(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATEINDEXTOMANIFESTCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_TRANSLATEINDEXTOMANIFESTCONVENTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestBuilder) == 0x80, "ManifestBuilder size mismatch");
static_assert(offsetof(ManifestBuilder, mapsTab) == 0x10, "ManifestBuilder.mapsTab offset mismatch");
static_assert(offsetof(ManifestBuilder, taskTab) == 0x18, "ManifestBuilder.taskTab offset mismatch");
static_assert(offsetof(ManifestBuilder, eventName) == 0x20, "ManifestBuilder.eventName offset mismatch");
static_assert(offsetof(ManifestBuilder, stringTab) == 0x28, "ManifestBuilder.stringTab offset mismatch");
static_assert(offsetof(ManifestBuilder, opcodeTab) == 0x30, "ManifestBuilder.opcodeTab offset mismatch");
static_assert(offsetof(ManifestBuilder, templates) == 0x38, "ManifestBuilder.templates offset mismatch");
static_assert(offsetof(ManifestBuilder, events) == 0x40, "ManifestBuilder.events offset mismatch");
static_assert(offsetof(ManifestBuilder, errors) == 0x48, "ManifestBuilder.errors offset mismatch");
static_assert(offsetof(ManifestBuilder, perEventByteArrayArgIndices) == 0x50, "ManifestBuilder.perEventByteArrayArgIndices offset mismatch");
static_assert(offsetof(ManifestBuilder, keywordTab) == 0x58, "ManifestBuilder.keywordTab offset mismatch");
static_assert(offsetof(ManifestBuilder, sb) == 0x60, "ManifestBuilder.sb offset mismatch");
static_assert(offsetof(ManifestBuilder, resources) == 0x68, "ManifestBuilder.resources offset mismatch");
static_assert(offsetof(ManifestBuilder, byteArrArgIndices) == 0x70, "ManifestBuilder.byteArrArgIndices offset mismatch");
static_assert(offsetof(ManifestBuilder, numParams) == 0x78, "ManifestBuilder.numParams offset mismatch");
static_assert(offsetof(ManifestBuilder, flags) == 0x7C, "ManifestBuilder.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
