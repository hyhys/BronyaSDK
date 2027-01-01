#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_IO_FILE_APPENDALLTEXT_OFFSET UNITYSDK_OFFSET(0x1E2198D0)
#define SYSTEM_IO_FILE_APPENDTEXT_OFFSET UNITYSDK_OFFSET(0x1E219A80)
#define SYSTEM_IO_FILE_COPY_OFFSET UNITYSDK_OFFSET(0x1E219B30)
#define SYSTEM_IO_FILE_COPY_OFFSET_2 UNITYSDK_OFFSET(0x1E219B40)
#define SYSTEM_IO_FILE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E21A240)
#define SYSTEM_IO_FILE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E21A2C0)
#define SYSTEM_IO_FILE_CREATETEXT_OFFSET UNITYSDK_OFFSET(0x1E21A340)
#define SYSTEM_IO_FILE_DELETE_OFFSET UNITYSDK_OFFSET(0x1E2167A0)
#define SYSTEM_IO_FILE_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E216000)
#define SYSTEM_IO_FILE_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E21A1E0)
#define SYSTEM_IO_FILE_GETLASTWRITETIME_OFFSET UNITYSDK_OFFSET(0x1E21A3F0)
#define SYSTEM_IO_FILE_MOVE_OFFSET UNITYSDK_OFFSET(0x1E21A5D0)
#define SYSTEM_IO_FILE_OPEN_OFFSET UNITYSDK_OFFSET(0x1E21A9F0)
#define SYSTEM_IO_FILE_OPEN_OFFSET_2 UNITYSDK_OFFSET(0x1E21AA70)
#define SYSTEM_IO_FILE_OPEN_OFFSET_3 UNITYSDK_OFFSET(0x1E21AAF0)
#define SYSTEM_IO_FILE_OPENREAD_OFFSET UNITYSDK_OFFSET(0x1E21AB70)
#define SYSTEM_IO_FILE_OPENTEXT_OFFSET UNITYSDK_OFFSET(0x1E21ABF0)
#define SYSTEM_IO_FILE_OPENWRITE_OFFSET UNITYSDK_OFFSET(0x1E21AC60)
#define SYSTEM_IO_FILE_REPLACE_OFFSET UNITYSDK_OFFSET(0x1E21ACE0)
#define SYSTEM_IO_FILE_REPLACE_OFFSET_2 UNITYSDK_OFFSET(0x1E21ACF0)
#define SYSTEM_IO_FILE_SETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E21B4F0)
#define SYSTEM_IO_FILE_READALLBYTES_OFFSET UNITYSDK_OFFSET(0x1E21B570)
#define SYSTEM_IO_FILE_READALLLINES_OFFSET UNITYSDK_OFFSET(0x1E21B840)
#define SYSTEM_IO_FILE_READALLLINES_OFFSET_2 UNITYSDK_OFFSET(0x1E21B930)
#define SYSTEM_IO_FILE_READALLTEXT_OFFSET UNITYSDK_OFFSET(0x1E21BB40)
#define SYSTEM_IO_FILE_READALLTEXT_OFFSET_2 UNITYSDK_OFFSET(0x1E21BC90)
#define SYSTEM_IO_FILE_WRITEALLBYTES_OFFSET UNITYSDK_OFFSET(0x1E21BDE0)
#define SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET UNITYSDK_OFFSET(0x1E21C060)
#define SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET_2 UNITYSDK_OFFSET(0x1E21C0A0)
#define SYSTEM_IO_FILE_GET_DEFAULTLOCALFILETIME_OFFSET UNITYSDK_OFFSET(0x1E21A540)
#define SYSTEM_IO_FILE_APPENDALLLINES_OFFSET UNITYSDK_OFFSET(0x1E21C200)
#define SYSTEM_IO_FILE_WRITEALLLINES_OFFSET UNITYSDK_OFFSET(0x1E21C810)
#define SYSTEM_IO_FILE_WRITEALLLINES_OFFSET_2 UNITYSDK_OFFSET(0x1E21CE20)
#define SYSTEM_IO_FILE_FILLATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0x1E21D3C0)

namespace System::IO {
namespace offsets {
struct File_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_defaultLocalFileTime = 0x5D10u;
    static constexpr ::std::uintptr_t kRva_AppendAllText = 0x1E2198D0u;
    static constexpr ::std::uintptr_t kRva_AppendText = 0x1E219A80u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1E219B30u;
    static constexpr ::std::uintptr_t kRva_Copy_2 = 0x1E219B40u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E21A240u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E21A2C0u;
    static constexpr ::std::uintptr_t kRva_CreateText = 0x1E21A340u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1E2167A0u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x1E216000u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x1E21A1E0u;
    static constexpr ::std::uintptr_t kRva_GetLastWriteTime = 0x1E21A3F0u;
    static constexpr ::std::uintptr_t kRva_Move = 0x1E21A5D0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x1E21A9F0u;
    static constexpr ::std::uintptr_t kRva_Open_2 = 0x1E21AA70u;
    static constexpr ::std::uintptr_t kRva_Open_3 = 0x1E21AAF0u;
    static constexpr ::std::uintptr_t kRva_OpenRead = 0x1E21AB70u;
    static constexpr ::std::uintptr_t kRva_OpenText = 0x1E21ABF0u;
    static constexpr ::std::uintptr_t kRva_OpenWrite = 0x1E21AC60u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x1E21ACE0u;
    static constexpr ::std::uintptr_t kRva_Replace_2 = 0x1E21ACF0u;
    static constexpr ::std::uintptr_t kRva_SetAttributes = 0x1E21B4F0u;
    static constexpr ::std::uintptr_t kRva_ReadAllBytes = 0x1E21B570u;
    static constexpr ::std::uintptr_t kRva_ReadAllLines = 0x1E21B840u;
    static constexpr ::std::uintptr_t kRva_ReadAllLines_2 = 0x1E21B930u;
    static constexpr ::std::uintptr_t kRva_ReadAllText = 0x1E21BB40u;
    static constexpr ::std::uintptr_t kRva_ReadAllText_2 = 0x1E21BC90u;
    static constexpr ::std::uintptr_t kRva_WriteAllBytes = 0x1E21BDE0u;
    static constexpr ::std::uintptr_t kRva_WriteAllText = 0x1E21C060u;
    static constexpr ::std::uintptr_t kRva_WriteAllText_2 = 0x1E21C0A0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLocalFileTime = 0x1E21A540u;
    static constexpr ::std::uintptr_t kRva_AppendAllLines = 0x1E21C200u;
    static constexpr ::std::uintptr_t kRva_WriteAllLines = 0x1E21C810u;
    static constexpr ::std::uintptr_t kRva_WriteAllLines_2 = 0x1E21CE20u;
    static constexpr ::std::uintptr_t kRva_FillAttributeInfo = 0x1E21D3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t File_TypeDefinitionIndex = 711u;
#pragma pack(push, 1)
class File : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_defaultLocalFileTime() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(File_TypeDefinitionIndex, 0x5D10u));
    }
    using Fn_AppendAllText = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendAllText { static constexpr ::std::uintptr_t rva = 0x1E2198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAllText"; using Fn = Fn_AppendAllText; };
    static ::System::Void AppendAllText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_APPENDALLTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_APPENDALLTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendText = ::System::IO::StreamWriter* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendText { static constexpr ::std::uintptr_t rva = 0x1E219A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendText"; using Fn = Fn_AppendText; };
    static ::System::IO::StreamWriter* AppendText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_APPENDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StreamWriter* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_APPENDTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1E219B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::System::Void Copy(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_COPY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Copy_2 = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Copy_2 { static constexpr ::std::uintptr_t rva = 0x1E219B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy_2; };
    static ::System::Void Copy_2(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_COPY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_COPY_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E21A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IO::FileStream* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::System::IO::FileStream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E21A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::IO::FileStream* Create_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateText = ::System::IO::StreamWriter* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateText { static constexpr ::std::uintptr_t rva = 0x1E21A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateText"; using Fn = Fn_CreateText; };
    static ::System::IO::StreamWriter* CreateText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_CREATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StreamWriter* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_CREATETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1E2167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    static ::System::Void Delete(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_DELETE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x1E216000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    static ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_EXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::IO::FileAttributes (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x1E21A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    static ::System::IO::FileAttributes GetAttributes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_GETATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileAttributes (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_GETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLastWriteTime = ::System::DateTime (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLastWriteTime { static constexpr ::std::uintptr_t rva = 0x1E21A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastWriteTime"; using Fn = Fn_GetLastWriteTime; };
    static ::System::DateTime GetLastWriteTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_GETLASTWRITETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_GETLASTWRITETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0x1E21A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    static ::System::Void Move(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_MOVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Open = ::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x1E21A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    static ::System::IO::FileStream* Open(::System::String* a1, ::System::IO::FileMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Open_2 = ::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, const ::MethodInfo*);
    struct Hook_Open_2 { static constexpr ::std::uintptr_t rva = 0x1E21AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open_2; };
    static ::System::IO::FileStream* Open_2(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPEN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Open_3 = ::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, const ::MethodInfo*);
    struct Hook_Open_3 { static constexpr ::std::uintptr_t rva = 0x1E21AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open_3; };
    static ::System::IO::FileStream* Open_3(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPEN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPEN_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OpenRead = ::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenRead { static constexpr ::std::uintptr_t rva = 0x1E21AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenRead"; using Fn = Fn_OpenRead; };
    static ::System::IO::FileStream* OpenRead(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPENREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPENREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenText = ::System::IO::StreamReader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenText { static constexpr ::std::uintptr_t rva = 0x1E21ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenText"; using Fn = Fn_OpenText; };
    static ::System::IO::StreamReader* OpenText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPENTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StreamReader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPENTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenWrite = ::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenWrite { static constexpr ::std::uintptr_t rva = 0x1E21AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenWrite"; using Fn = Fn_OpenWrite; };
    static ::System::IO::FileStream* OpenWrite(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_OPENWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_OPENWRITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Replace = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x1E21ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    static ::System::Void Replace(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_REPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_REPLACE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Replace_2 = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Replace_2 { static constexpr ::std::uintptr_t rva = 0x1E21ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_2; };
    static ::System::Void Replace_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_REPLACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_REPLACE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetAttributes = ::System::Void (*)(::System::String*, ::System::IO::FileAttributes, const ::MethodInfo*);
    struct Hook_SetAttributes { static constexpr ::std::uintptr_t rva = 0x1E21B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributes"; using Fn = Fn_SetAttributes; };
    static ::System::Void SetAttributes(::System::String* a1, ::System::IO::FileAttributes a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_SETATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::IO::FileAttributes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_SETATTRIBUTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadAllBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadAllBytes { static constexpr ::std::uintptr_t rva = 0x1E21B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllBytes"; using Fn = Fn_ReadAllBytes; };
    static ::Il2CppArray<::System::Byte>* ReadAllBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_READALLBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_READALLBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadAllLines = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadAllLines { static constexpr ::std::uintptr_t rva = 0x1E21B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllLines"; using Fn = Fn_ReadAllLines; };
    static ::Il2CppArray<::System::String*>* ReadAllLines(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_READALLLINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_READALLLINES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadAllLines_2 = ::Il2CppArray<::System::String*>* (*)(::System::IO::StreamReader*, const ::MethodInfo*);
    struct Hook_ReadAllLines_2 { static constexpr ::std::uintptr_t rva = 0x1E21B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllLines"; using Fn = Fn_ReadAllLines_2; };
    static ::Il2CppArray<::System::String*>* ReadAllLines_2(::System::IO::StreamReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_READALLLINES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::IO::StreamReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_READALLLINES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadAllText = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadAllText { static constexpr ::std::uintptr_t rva = 0x1E21BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllText"; using Fn = Fn_ReadAllText; };
    static ::System::String* ReadAllText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_READALLTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_READALLTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadAllText_2 = ::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_ReadAllText_2 { static constexpr ::std::uintptr_t rva = 0x1E21BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAllText"; using Fn = Fn_ReadAllText_2; };
    static ::System::String* ReadAllText_2(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_READALLTEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_READALLTEXT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllBytes = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteAllBytes { static constexpr ::std::uintptr_t rva = 0x1E21BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllBytes"; using Fn = Fn_WriteAllBytes; };
    static ::System::Void WriteAllBytes(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_WRITEALLBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_WRITEALLBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllText = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteAllText { static constexpr ::std::uintptr_t rva = 0x1E21C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllText"; using Fn = Fn_WriteAllText; };
    static ::System::Void WriteAllText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllText_2 = ::System::Void (*)(::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_WriteAllText_2 { static constexpr ::std::uintptr_t rva = 0x1E21C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllText"; using Fn = Fn_WriteAllText_2; };
    static ::System::Void WriteAllText_2(::System::String* a1, ::System::String* a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DefaultLocalFileTime = ::System::DateTime (*)(const ::MethodInfo*);
    struct Hook_get_DefaultLocalFileTime { static constexpr ::std::uintptr_t rva = 0x1E21A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLocalFileTime"; using Fn = Fn_get_DefaultLocalFileTime; };
    static ::System::DateTime get_DefaultLocalFileTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_GET_DEFAULTLOCALFILETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_GET_DEFAULTLOCALFILETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AppendAllLines = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendAllLines { static constexpr ::std::uintptr_t rva = 0x1E21C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAllLines"; using Fn = Fn_AppendAllLines; };
    static ::System::Void AppendAllLines(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_APPENDALLLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_APPENDALLLINES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllLines = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteAllLines { static constexpr ::std::uintptr_t rva = 0x1E21C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllLines"; using Fn = Fn_WriteAllLines; };
    static ::System::Void WriteAllLines(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_WRITEALLLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_WRITEALLLINES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteAllLines_2 = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_WriteAllLines_2 { static constexpr ::std::uintptr_t rva = 0x1E21CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAllLines"; using Fn = Fn_WriteAllLines_2; };
    static ::System::Void WriteAllLines_2(::System::String* a1, ::Il2CppObject* a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_WRITEALLLINES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_WRITEALLLINES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FillAttributeInfo = ::System::Int32 (*)(::System::String*, ::System::IO::MonoIOStat*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillAttributeInfo { static constexpr ::std::uintptr_t rva = 0x1E21D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAttributeInfo"; using Fn = Fn_FillAttributeInfo; };
    static ::System::Int32 FillAttributeInfo(::System::String* a1, ::System::IO::MonoIOStat* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILE_FILLATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::IO::MonoIOStat*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILE_FILLATTRIBUTEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(File) == 0x10, "File size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
