#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PLATFORM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D914480)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9158A0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GET_LIBPATH_OFFSET UNITYSDK_OFFSET(0x1D9143C0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GET_ISPATHSET_OFFSET UNITYSDK_OFFSET(0x1D914420)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEPATH_OFFSET UNITYSDK_OFFSET(0x1D914510)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEDEFAULTPATH_OFFSET UNITYSDK_OFFSET(0x1D914770)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETSAVEDHOUDINIPATH_OFFSET UNITYSDK_OFFSET(0x1D9145A0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_SETHAPICLIENTNAME_OFFSET UNITYSDK_OFFSET(0x1D9144C0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_SETHOUDINIENGINEPATH_OFFSET UNITYSDK_OFFSET(0x1D914500)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATH_OFFSET UNITYSDK_OFFSET(0x1D9149A0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATHHELPER_OFFSET UNITYSDK_OFFSET(0x1D914B00)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILESINFOLDER_OFFSET UNITYSDK_OFFSET(0x1D914CC0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x1D8EE4B0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAMEWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0x1D914DC0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x1D8ACD70)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1D914DE0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATORSTR_OFFSET UNITYSDK_OFFSET(0x1D912590)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_BUILDPATH_OFFSET UNITYSDK_OFFSET(0x1D8ACEB0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_TRIMLASTDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1D8ACE20)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_DOESPATHEXIST_OFFSET UNITYSDK_OFFSET(0x1D914DF0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_DOESFILEEXIST_OFFSET UNITYSDK_OFFSET(0x1D8C2700)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_DOESDIRECTORYEXIST_OFFSET UNITYSDK_OFFSET(0x1D914F00)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_CREATEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1D914F90)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETPARENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1D915020)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETFULLPATH_OFFSET UNITYSDK_OFFSET(0x1D915040)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_ISPATHROOTED_OFFSET UNITYSDK_OFFSET(0x1D915050)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEBYTES_OFFSET UNITYSDK_OFFSET(0x1D915060)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEALLTEXT_OFFSET UNITYSDK_OFFSET(0x1D915070)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_READALLTEXT_OFFSET UNITYSDK_OFFSET(0x1D9151B0)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETENVIRONMENTVALUE_OFFSET UNITYSDK_OFFSET(0x1D915350)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEENVIRONMENTFILEPATHFULL_OFFSET UNITYSDK_OFFSET(0x1D915400)
#define HOUDINIENGINEUNITY_HEU_PLATFORM_LOADFILEINTOMEMORY_OFFSET UNITYSDK_OFFSET(0x1D915680)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Platform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__lastErrorMsg = 0x35210u;
    static constexpr ::std::uint32_t kStatic__libPath = 0x35218u;
    static constexpr ::std::uint32_t kStatic__pathSet = 0xCA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D914480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9158A0u;
    static constexpr ::std::uintptr_t kRva_get_LibPath = 0x1D9143C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPathSet = 0x1D914420u;
    static constexpr ::std::uintptr_t kRva_GetHoudiniEnginePath = 0x1D914510u;
    static constexpr ::std::uintptr_t kRva_GetHoudiniEngineDefaultPath = 0x1D914770u;
    static constexpr ::std::uintptr_t kRva_GetSavedHoudiniPath = 0x1D9145A0u;
    static constexpr ::std::uintptr_t kRva_SetHapiClientName = 0x1D9144C0u;
    static constexpr ::std::uintptr_t kRva_SetHoudiniEnginePath = 0x1D914500u;
    static constexpr ::std::uintptr_t kRva_GetAllFoldersInPath = 0x1D9149A0u;
    static constexpr ::std::uintptr_t kRva_GetAllFoldersInPathHelper = 0x1D914B00u;
    static constexpr ::std::uintptr_t kRva_GetFilesInFolder = 0x1D914CC0u;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0x1D8EE4B0u;
    static constexpr ::std::uintptr_t kRva_GetFileNameWithoutExtension = 0x1D914DC0u;
    static constexpr ::std::uintptr_t kRva_GetFolderPath = 0x1D8ACD70u;
    static constexpr ::std::uintptr_t kRva_get_DirectorySeparator = 0x1D914DE0u;
    static constexpr ::std::uintptr_t kRva_get_DirectorySeparatorStr = 0x1D912590u;
    static constexpr ::std::uintptr_t kRva_BuildPath = 0x1D8ACEB0u;
    static constexpr ::std::uintptr_t kRva_TrimLastDirectorySeparator = 0x1D8ACE20u;
    static constexpr ::std::uintptr_t kRva_DoesPathExist = 0x1D914DF0u;
    static constexpr ::std::uintptr_t kRva_DoesFileExist = 0x1D8C2700u;
    static constexpr ::std::uintptr_t kRva_DoesDirectoryExist = 0x1D914F00u;
    static constexpr ::std::uintptr_t kRva_CreateDirectory_ = 0x1D914F90u;
    static constexpr ::std::uintptr_t kRva_GetParentDirectory = 0x1D915020u;
    static constexpr ::std::uintptr_t kRva_GetFullPath = 0x1D915040u;
    static constexpr ::std::uintptr_t kRva_IsPathRooted = 0x1D915050u;
    static constexpr ::std::uintptr_t kRva_WriteBytes = 0x1D915060u;
    static constexpr ::std::uintptr_t kRva_WriteAllText = 0x1D915070u;
    static constexpr ::std::uintptr_t kRva_ReadAllText = 0x1D9151B0u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentValue = 0x1D915350u;
    static constexpr ::std::uintptr_t kRva_GetHoudiniEngineEnvironmentFilePathFull = 0x1D915400u;
    static constexpr ::std::uintptr_t kRva_LoadFileIntoMemory = 0x1D915680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Platform_TypeDefinitionIndex = 42069u;
#pragma pack(push, 1)
class HEU_Platform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet__lastErrorMsg() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Platform_TypeDefinitionIndex, 0x35210u));
    }
    [[nodiscard]] static ::System::String** StaticGet__libPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Platform_TypeDefinitionIndex, 0x35218u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__pathSet() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Platform_TypeDefinitionIndex, 0xCA20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D914480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9158A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LibPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LibPath { static constexpr ::std::uintptr_t rva = 0x1D9143C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LibPath"; using Fn = Fn_get_LibPath; };
    static ::System::String* get_LibPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GET_LIBPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GET_LIBPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsPathSet = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsPathSet { static constexpr ::std::uintptr_t rva = 0x1D914420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPathSet"; using Fn = Fn_get_IsPathSet; };
    static ::System::Boolean get_IsPathSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GET_ISPATHSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GET_ISPATHSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHoudiniEnginePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHoudiniEnginePath { static constexpr ::std::uintptr_t rva = 0x1D914510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoudiniEnginePath"; using Fn = Fn_GetHoudiniEnginePath; };
    static ::System::String* GetHoudiniEnginePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHoudiniEngineDefaultPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHoudiniEngineDefaultPath { static constexpr ::std::uintptr_t rva = 0x1D914770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoudiniEngineDefaultPath"; using Fn = Fn_GetHoudiniEngineDefaultPath; };
    static ::System::String* GetHoudiniEngineDefaultPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEDEFAULTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEDEFAULTPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSavedHoudiniPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetSavedHoudiniPath { static constexpr ::std::uintptr_t rva = 0x1D9145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavedHoudiniPath"; using Fn = Fn_GetSavedHoudiniPath; };
    static ::System::String* GetSavedHoudiniPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETSAVEDHOUDINIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETSAVEDHOUDINIPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetHapiClientName = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetHapiClientName { static constexpr ::std::uintptr_t rva = 0x1D9144C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHapiClientName"; using Fn = Fn_SetHapiClientName; };
    static ::System::Void SetHapiClientName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_SETHAPICLIENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_SETHAPICLIENTNAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetHoudiniEnginePath = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetHoudiniEnginePath { static constexpr ::std::uintptr_t rva = 0x1D914500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHoudiniEnginePath"; using Fn = Fn_SetHoudiniEnginePath; };
    static ::System::Void SetHoudiniEnginePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_SETHOUDINIENGINEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_SETHOUDINIENGINEPATH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAllFoldersInPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAllFoldersInPath { static constexpr ::std::uintptr_t rva = 0x1D9149A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFoldersInPath"; using Fn = Fn_GetAllFoldersInPath; };
    static ::System::String* GetAllFoldersInPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllFoldersInPathHelper = ::System::Void (*)(::System::String*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetAllFoldersInPathHelper { static constexpr ::std::uintptr_t rva = 0x1D914B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFoldersInPathHelper"; using Fn = Fn_GetAllFoldersInPathHelper; };
    static ::System::Void GetAllFoldersInPathHelper(::System::String* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATHHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETALLFOLDERSINPATHHELPER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFilesInFolder = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFilesInFolder { static constexpr ::std::uintptr_t rva = 0x1D914CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilesInFolder"; using Fn = Fn_GetFilesInFolder; };
    static ::Il2CppArray<::System::String*>* GetFilesInFolder(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILESINFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILESINFOLDER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFileName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0x1D8EE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    static ::System::String* GetFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFileNameWithoutExtension = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFileNameWithoutExtension { static constexpr ::std::uintptr_t rva = 0x1D914DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileNameWithoutExtension"; using Fn = Fn_GetFileNameWithoutExtension; };
    static ::System::String* GetFileNameWithoutExtension(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAMEWITHOUTEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETFILENAMEWITHOUTEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFolderPath = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFolderPath { static constexpr ::std::uintptr_t rva = 0x1D8ACD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFolderPath"; using Fn = Fn_GetFolderPath; };
    static ::System::String* GetFolderPath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETFOLDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETFOLDERPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DirectorySeparator = ::System::Char (*)(const ::MethodInfo*);
    struct Hook_get_DirectorySeparator { static constexpr ::std::uintptr_t rva = 0x1D914DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectorySeparator"; using Fn = Fn_get_DirectorySeparator; };
    static ::System::Char get_DirectorySeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DirectorySeparatorStr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DirectorySeparatorStr { static constexpr ::std::uintptr_t rva = 0x1D912590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectorySeparatorStr"; using Fn = Fn_get_DirectorySeparatorStr; };
    static ::System::String* get_DirectorySeparatorStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATORSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GET_DIRECTORYSEPARATORSTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BuildPath = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BuildPath { static constexpr ::std::uintptr_t rva = 0x1D8ACEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPath"; using Fn = Fn_BuildPath; };
    static ::System::String* BuildPath(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_BUILDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_BUILDPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TrimLastDirectorySeparator = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimLastDirectorySeparator { static constexpr ::std::uintptr_t rva = 0x1D8ACE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimLastDirectorySeparator"; using Fn = Fn_TrimLastDirectorySeparator; };
    static ::System::String* TrimLastDirectorySeparator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_TRIMLASTDIRECTORYSEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_TRIMLASTDIRECTORYSEPARATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoesPathExist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DoesPathExist { static constexpr ::std::uintptr_t rva = 0x1D914DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesPathExist"; using Fn = Fn_DoesPathExist; };
    static ::System::Boolean DoesPathExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_DOESPATHEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_DOESPATHEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoesFileExist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DoesFileExist { static constexpr ::std::uintptr_t rva = 0x1D8C2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesFileExist"; using Fn = Fn_DoesFileExist; };
    static ::System::Boolean DoesFileExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_DOESFILEEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_DOESFILEEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoesDirectoryExist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DoesDirectoryExist { static constexpr ::std::uintptr_t rva = 0x1D914F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesDirectoryExist"; using Fn = Fn_DoesDirectoryExist; };
    static ::System::Boolean DoesDirectoryExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_DOESDIRECTORYEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_DOESDIRECTORYEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDirectory_ = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateDirectory_ { static constexpr ::std::uintptr_t rva = 0x1D914F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDirectory"; using Fn = Fn_CreateDirectory_; };
    static ::System::Boolean CreateDirectory_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_CREATEDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_CREATEDIRECTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParentDirectory = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetParentDirectory { static constexpr ::std::uintptr_t rva = 0x1D915020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentDirectory"; using Fn = Fn_GetParentDirectory; };
    static ::System::String* GetParentDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETPARENTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETPARENTDIRECTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFullPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFullPath { static constexpr ::std::uintptr_t rva = 0x1D915040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullPath"; using Fn = Fn_GetFullPath; };
    static ::System::String* GetFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETFULLPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathRooted = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathRooted { static constexpr ::std::uintptr_t rva = 0x1D915050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathRooted"; using Fn = Fn_IsPathRooted; };
    static ::System::Boolean IsPathRooted(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_ISPATHROOTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_ISPATHROOTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteBytes = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteBytes { static constexpr ::std::uintptr_t rva = 0x1D915060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBytes"; using Fn = Fn_WriteBytes; };
    static ::System::Void WriteBytes(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllText = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteAllText { static constexpr ::std::uintptr_t rva = 0x1D915070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllText"; using Fn = Fn_WriteAllText; };
    static ::System::Boolean WriteAllText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEALLTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_WRITEALLTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadAllText = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadAllText { static constexpr ::std::uintptr_t rva = 0x1D9151B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllText"; using Fn = Fn_ReadAllText; };
    static ::System::String* ReadAllText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_READALLTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_READALLTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnvironmentValue = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEnvironmentValue { static constexpr ::std::uintptr_t rva = 0x1D915350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentValue"; using Fn = Fn_GetEnvironmentValue; };
    static ::System::String* GetEnvironmentValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETENVIRONMENTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETENVIRONMENTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHoudiniEngineEnvironmentFilePathFull = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHoudiniEngineEnvironmentFilePathFull { static constexpr ::std::uintptr_t rva = 0x1D915400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoudiniEngineEnvironmentFilePathFull"; using Fn = Fn_GetHoudiniEngineEnvironmentFilePathFull; };
    static ::System::String* GetHoudiniEngineEnvironmentFilePathFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEENVIRONMENTFILEPATHFULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_GETHOUDINIENGINEENVIRONMENTFILEPATHFULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadFileIntoMemory = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_LoadFileIntoMemory { static constexpr ::std::uintptr_t rva = 0x1D915680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFileIntoMemory"; using Fn = Fn_LoadFileIntoMemory; };
    static ::System::Boolean LoadFileIntoMemory(::System::String* a1, ::Il2CppArray<::System::Byte>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORM_LOADFILEINTOMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORM_LOADFILEINTOMEMORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Platform) == 0x10, "HEU_Platform size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
