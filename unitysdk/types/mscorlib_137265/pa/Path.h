#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_PATH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E22B330)
#define SYSTEM_IO_PATH_CHANGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x1E228F40)
#define SYSTEM_IO_PATH_COMBINE_OFFSET UNITYSDK_OFFSET(0x1E229130)
#define SYSTEM_IO_PATH_CLEANPATH_OFFSET UNITYSDK_OFFSET(0x1E229430)
#define SYSTEM_IO_PATH_GETDIRECTORYNAME_OFFSET UNITYSDK_OFFSET(0x1E220C10)
#define SYSTEM_IO_PATH_GETEXTENSION_OFFSET UNITYSDK_OFFSET(0x1E229B10)
#define SYSTEM_IO_PATH_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x1E224FA0)
#define SYSTEM_IO_PATH_GETFILENAMEWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0x1E229C20)
#define SYSTEM_IO_PATH_GETFULLPATH_OFFSET UNITYSDK_OFFSET(0x1E220EC0)
#define SYSTEM_IO_PATH_GETFULLPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E225510)
#define SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET UNITYSDK_OFFSET(0x1E229C40)
#define SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E229F10)
#define SYSTEM_IO_PATH_WINDOWSDRIVEADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x1E22A5F0)
#define SYSTEM_IO_PATH_INSECUREGETFULLPATH_OFFSET UNITYSDK_OFFSET(0x1E220730)
#define SYSTEM_IO_PATH_ISDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E22A7C0)
#define SYSTEM_IO_PATH_GETPATHROOT_OFFSET UNITYSDK_OFFSET(0x1E229830)
#define SYSTEM_IO_PATH_GETTEMPPATH_OFFSET UNITYSDK_OFFSET(0x1E22ADE0)
#define SYSTEM_IO_PATH_GET_TEMP_PATH_OFFSET UNITYSDK_OFFSET(0x1E22AE90)
#define SYSTEM_IO_PATH_ISPATHROOTED_OFFSET UNITYSDK_OFFSET(0x1E229330)
#define SYSTEM_IO_PATH_GETINVALIDPATHCHARS_OFFSET UNITYSDK_OFFSET(0x1E22AEA0)
#define SYSTEM_IO_PATH_GETRANDOMFILENAME_OFFSET UNITYSDK_OFFSET(0x1E22AF10)
#define SYSTEM_IO_PATH_FINDEXTENSION_OFFSET UNITYSDK_OFFSET(0x1E2290D0)
#define SYSTEM_IO_PATH_GETSERVERANDSHARE_OFFSET UNITYSDK_OFFSET(0x1E22B530)
#define SYSTEM_IO_PATH_SAMEROOT_OFFSET UNITYSDK_OFFSET(0x1E22B650)
#define SYSTEM_IO_PATH_CANONICALIZEPATH_OFFSET UNITYSDK_OFFSET(0x1E22A7E0)
#define SYSTEM_IO_PATH_COMBINE_OFFSET_2 UNITYSDK_OFFSET(0x1E22B780)
#define SYSTEM_IO_PATH_COMBINE_OFFSET_3 UNITYSDK_OFFSET(0x1E22BA50)
#define SYSTEM_IO_PATH_COMBINE_OFFSET_4 UNITYSDK_OFFSET(0x1E22BB70)
#define SYSTEM_IO_PATH_VALIDATE_OFFSET UNITYSDK_OFFSET(0x1E22BCE0)
#define SYSTEM_IO_PATH_VALIDATE_OFFSET_2 UNITYSDK_OFFSET(0x1E22BCF0)
#define SYSTEM_IO_PATH_GET_DIRECTORYSEPARATORCHARASSTRING_OFFSET UNITYSDK_OFFSET(0x1E22BE40)
#define SYSTEM_IO_PATH_GET_TRIMENDCHARS_OFFSET UNITYSDK_OFFSET(0x1E22BE50)
#define SYSTEM_IO_PATH_CHECKSEARCHPATTERN_OFFSET UNITYSDK_OFFSET(0x1E22BE60)
#define SYSTEM_IO_PATH_CHECKINVALIDPATHCHARS_OFFSET UNITYSDK_OFFSET(0x1E22BF70)
#define SYSTEM_IO_PATH_INTERNALCOMBINE_OFFSET UNITYSDK_OFFSET(0x1E22C040)

namespace System::IO {
namespace offsets {
struct Path_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DirectorySeparatorStr = 0x23C0u;
    static constexpr ::std::uint32_t kStatic_InvalidPathChars = 0x23C8u;
    static constexpr ::std::uint32_t kStatic_trimEndCharsUnix = 0x23D0u;
    static constexpr ::std::uint32_t kStatic_PathSeparatorChars = 0x23D8u;
    static constexpr ::std::uint32_t kStatic_trimEndCharsWindows = 0x23E0u;
    static constexpr ::std::uint32_t kStatic_DirectorySeparatorChar = 0x1390u;
    static constexpr ::std::uint32_t kStatic_VolumeSeparatorChar = 0x1392u;
    static constexpr ::std::uint32_t kStatic_PathSeparator = 0x1394u;
    static constexpr ::std::uint32_t kStatic_AltDirectorySeparatorChar = 0x1396u;
    static constexpr ::std::uint32_t kStatic_dirEqualsVolume = 0x1398u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E22B330u;
    static constexpr ::std::uintptr_t kRva_ChangeExtension = 0x1E228F40u;
    static constexpr ::std::uintptr_t kRva_Combine = 0x1E229130u;
    static constexpr ::std::uintptr_t kRva_CleanPath = 0x1E229430u;
    static constexpr ::std::uintptr_t kRva_GetDirectoryName = 0x1E220C10u;
    static constexpr ::std::uintptr_t kRva_GetExtension = 0x1E229B10u;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0x1E224FA0u;
    static constexpr ::std::uintptr_t kRva_GetFileNameWithoutExtension = 0x1E229C20u;
    static constexpr ::std::uintptr_t kRva_GetFullPath = 0x1E220EC0u;
    static constexpr ::std::uintptr_t kRva_GetFullPathInternal = 0x1E225510u;
    static constexpr ::std::uintptr_t kRva_GetFullPathName_ = 0x1E229C40u;
    static constexpr ::std::uintptr_t kRva_GetFullPathName__2 = 0x1E229F10u;
    static constexpr ::std::uintptr_t kRva_WindowsDriveAdjustment = 0x1E22A5F0u;
    static constexpr ::std::uintptr_t kRva_InsecureGetFullPath = 0x1E220730u;
    static constexpr ::std::uintptr_t kRva_IsDirectorySeparator = 0x1E22A7C0u;
    static constexpr ::std::uintptr_t kRva_GetPathRoot = 0x1E229830u;
    static constexpr ::std::uintptr_t kRva_GetTempPath_ = 0x1E22ADE0u;
    static constexpr ::std::uintptr_t kRva_get_temp_path = 0x1E22AE90u;
    static constexpr ::std::uintptr_t kRva_IsPathRooted = 0x1E229330u;
    static constexpr ::std::uintptr_t kRva_GetInvalidPathChars = 0x1E22AEA0u;
    static constexpr ::std::uintptr_t kRva_GetRandomFileName = 0x1E22AF10u;
    static constexpr ::std::uintptr_t kRva_findExtension = 0x1E2290D0u;
    static constexpr ::std::uintptr_t kRva_GetServerAndShare = 0x1E22B530u;
    static constexpr ::std::uintptr_t kRva_SameRoot = 0x1E22B650u;
    static constexpr ::std::uintptr_t kRva_CanonicalizePath = 0x1E22A7E0u;
    static constexpr ::std::uintptr_t kRva_Combine_2 = 0x1E22B780u;
    static constexpr ::std::uintptr_t kRva_Combine_3 = 0x1E22BA50u;
    static constexpr ::std::uintptr_t kRva_Combine_4 = 0x1E22BB70u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x1E22BCE0u;
    static constexpr ::std::uintptr_t kRva_Validate_2 = 0x1E22BCF0u;
    static constexpr ::std::uintptr_t kRva_get_DirectorySeparatorCharAsString = 0x1E22BE40u;
    static constexpr ::std::uintptr_t kRva_get_TrimEndChars = 0x1E22BE50u;
    static constexpr ::std::uintptr_t kRva_CheckSearchPattern = 0x1E22BE60u;
    static constexpr ::std::uintptr_t kRva_CheckInvalidPathChars = 0x1E22BF70u;
    static constexpr ::std::uintptr_t kRva_InternalCombine = 0x1E22C040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Path_TypeDefinitionIndex = 725u;
#pragma pack(push, 1)
class Path : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DirectorySeparatorStr() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x23C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_InvalidPathChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x23C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_trimEndCharsUnix() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x23D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_PathSeparatorChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x23D8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_trimEndCharsWindows() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x23E0u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_DirectorySeparatorChar() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x1390u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_VolumeSeparatorChar() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x1392u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_PathSeparator() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x1394u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_AltDirectorySeparatorChar() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x1396u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_dirEqualsVolume() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Path_TypeDefinitionIndex, 0x1398u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E22B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ChangeExtension = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeExtension { static constexpr ::std::uintptr_t rva = 0x1E228F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeExtension"; using Fn = Fn_ChangeExtension; };
    static ::System::String* ChangeExtension(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CHANGEEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CHANGEEXTENSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Combine = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x1E229130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::String* Combine(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_COMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CleanPath { static constexpr ::std::uintptr_t rva = 0x1E229430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanPath"; using Fn = Fn_CleanPath; };
    static ::System::String* CleanPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CLEANPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CLEANPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDirectoryName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDirectoryName { static constexpr ::std::uintptr_t rva = 0x1E220C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectoryName"; using Fn = Fn_GetDirectoryName; };
    static ::System::String* GetDirectoryName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETDIRECTORYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETDIRECTORYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExtension = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetExtension { static constexpr ::std::uintptr_t rva = 0x1E229B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtension"; using Fn = Fn_GetExtension; };
    static ::System::String* GetExtension(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFileName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0x1E224FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    static ::System::String* GetFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFILENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFileNameWithoutExtension = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFileNameWithoutExtension { static constexpr ::std::uintptr_t rva = 0x1E229C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileNameWithoutExtension"; using Fn = Fn_GetFileNameWithoutExtension; };
    static ::System::String* GetFileNameWithoutExtension(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFILENAMEWITHOUTEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFILENAMEWITHOUTEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFullPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFullPath { static constexpr ::std::uintptr_t rva = 0x1E220EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullPath"; using Fn = Fn_GetFullPath; };
    static ::System::String* GetFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFULLPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFullPathInternal = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFullPathInternal { static constexpr ::std::uintptr_t rva = 0x1E225510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullPathInternal"; using Fn = Fn_GetFullPathInternal; };
    static ::System::String* GetFullPathInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFULLPATHINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFULLPATHINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFullPathName_ = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Text::StringBuilder*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetFullPathName_ { static constexpr ::std::uintptr_t rva = 0x1E229C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullPathName"; using Fn = Fn_GetFullPathName_; };
    static ::System::Int32 GetFullPathName_(::System::String* a1, ::System::Int32 a2, ::System::Text::StringBuilder* a3, ::System::IntPtr* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Text::StringBuilder*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFullPathName__2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFullPathName__2 { static constexpr ::std::uintptr_t rva = 0x1E229F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullPathName"; using Fn = Fn_GetFullPathName__2; };
    static ::System::String* GetFullPathName__2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WindowsDriveAdjustment = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WindowsDriveAdjustment { static constexpr ::std::uintptr_t rva = 0x1E22A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WindowsDriveAdjustment"; using Fn = Fn_WindowsDriveAdjustment; };
    static ::System::String* WindowsDriveAdjustment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_WINDOWSDRIVEADJUSTMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_WINDOWSDRIVEADJUSTMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InsecureGetFullPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InsecureGetFullPath { static constexpr ::std::uintptr_t rva = 0x1E220730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsecureGetFullPath"; using Fn = Fn_InsecureGetFullPath; };
    static ::System::String* InsecureGetFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_INSECUREGETFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_INSECUREGETFULLPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDirectorySeparator = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsDirectorySeparator { static constexpr ::std::uintptr_t rva = 0x1E22A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirectorySeparator"; using Fn = Fn_IsDirectorySeparator; };
    static ::System::Boolean IsDirectorySeparator(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_ISDIRECTORYSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_ISDIRECTORYSEPARATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPathRoot = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPathRoot { static constexpr ::std::uintptr_t rva = 0x1E229830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathRoot"; using Fn = Fn_GetPathRoot; };
    static ::System::String* GetPathRoot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETPATHROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETPATHROOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTempPath_ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetTempPath_ { static constexpr ::std::uintptr_t rva = 0x1E22ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTempPath"; using Fn = Fn_GetTempPath_; };
    static ::System::String* GetTempPath_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETTEMPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETTEMPPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_temp_path = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_temp_path { static constexpr ::std::uintptr_t rva = 0x1E22AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_temp_path"; using Fn = Fn_get_temp_path; };
    static ::System::String* get_temp_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GET_TEMP_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GET_TEMP_PATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPathRooted = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathRooted { static constexpr ::std::uintptr_t rva = 0x1E229330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathRooted"; using Fn = Fn_IsPathRooted; };
    static ::System::Boolean IsPathRooted(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_ISPATHROOTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_ISPATHROOTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvalidPathChars = ::Il2CppArray<::System::Char>* (*)(const ::MethodInfo*);
    struct Hook_GetInvalidPathChars { static constexpr ::std::uintptr_t rva = 0x1E22AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvalidPathChars"; using Fn = Fn_GetInvalidPathChars; };
    static ::Il2CppArray<::System::Char>* GetInvalidPathChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETINVALIDPATHCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETINVALIDPATHCHARS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRandomFileName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetRandomFileName { static constexpr ::std::uintptr_t rva = 0x1E22AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomFileName"; using Fn = Fn_GetRandomFileName; };
    static ::System::String* GetRandomFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETRANDOMFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETRANDOMFILENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_findExtension = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_findExtension { static constexpr ::std::uintptr_t rva = 0x1E2290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findExtension"; using Fn = Fn_findExtension; };
    static ::System::Int32 findExtension(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_FINDEXTENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_FINDEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetServerAndShare = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetServerAndShare { static constexpr ::std::uintptr_t rva = 0x1E22B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerAndShare"; using Fn = Fn_GetServerAndShare; };
    static ::System::String* GetServerAndShare(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GETSERVERANDSHARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GETSERVERANDSHARE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SameRoot = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SameRoot { static constexpr ::std::uintptr_t rva = 0x1E22B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SameRoot"; using Fn = Fn_SameRoot; };
    static ::System::Boolean SameRoot(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_SAMEROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_SAMEROOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanonicalizePath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanonicalizePath { static constexpr ::std::uintptr_t rva = 0x1E22A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanonicalizePath"; using Fn = Fn_CanonicalizePath; };
    static ::System::String* CanonicalizePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CANONICALIZEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CANONICALIZEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Combine_2 = ::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Combine_2 { static constexpr ::std::uintptr_t rva = 0x1E22B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_2; };
    static ::System::String* Combine_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_COMBINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_COMBINE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Combine_3 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Combine_3 { static constexpr ::std::uintptr_t rva = 0x1E22BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_3; };
    static ::System::String* Combine_3(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_COMBINE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_COMBINE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Combine_4 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Combine_4 { static constexpr ::std::uintptr_t rva = 0x1E22BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_4; };
    static ::System::String* Combine_4(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_COMBINE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_COMBINE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x1E22BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    static ::System::Void Validate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_VALIDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Validate_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Validate_2 { static constexpr ::std::uintptr_t rva = 0x1E22BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate_2; };
    static ::System::Void Validate_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_VALIDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_VALIDATE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DirectorySeparatorCharAsString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DirectorySeparatorCharAsString { static constexpr ::std::uintptr_t rva = 0x1E22BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectorySeparatorCharAsString"; using Fn = Fn_get_DirectorySeparatorCharAsString; };
    static ::System::String* get_DirectorySeparatorCharAsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GET_DIRECTORYSEPARATORCHARASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GET_DIRECTORYSEPARATORCHARASSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TrimEndChars = ::Il2CppArray<::System::Char>* (*)(const ::MethodInfo*);
    struct Hook_get_TrimEndChars { static constexpr ::std::uintptr_t rva = 0x1E22BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrimEndChars"; using Fn = Fn_get_TrimEndChars; };
    static ::Il2CppArray<::System::Char>* get_TrimEndChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_GET_TRIMENDCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_GET_TRIMENDCHARS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckSearchPattern = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckSearchPattern { static constexpr ::std::uintptr_t rva = 0x1E22BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSearchPattern"; using Fn = Fn_CheckSearchPattern; };
    static ::System::Void CheckSearchPattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CHECKSEARCHPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CHECKSEARCHPATTERN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckInvalidPathChars = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckInvalidPathChars { static constexpr ::std::uintptr_t rva = 0x1E22BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInvalidPathChars"; using Fn = Fn_CheckInvalidPathChars; };
    static ::System::Void CheckInvalidPathChars(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_CHECKINVALIDPATHCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_CHECKINVALIDPATHCHARS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalCombine = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalCombine { static constexpr ::std::uintptr_t rva = 0x1E22C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCombine"; using Fn = Fn_InternalCombine; };
    static ::System::String* InternalCombine(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATH_INTERNALCOMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATH_INTERNALCOMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Path) == 0x10, "Path size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
