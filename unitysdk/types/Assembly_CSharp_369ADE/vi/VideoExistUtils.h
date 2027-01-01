#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYID_OFFSET UNITYSDK_OFFSET(0xF8FD850)
#define RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYPATH_OFFSET UNITYSDK_OFFSET(0xF8FDA70)
#define RPG_CLIENT_VIDEOEXISTUTILS_GETVIDEORELATIVEPATHBYID_OFFSET UNITYSDK_OFFSET(0xF8FD940)
#define RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYID_OFFSET UNITYSDK_OFFSET(0xF8FDB00)
#define RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYPATH_OFFSET UNITYSDK_OFFSET(0xF8FDC50)
#define RPG_CLIENT_VIDEOEXISTUTILS_ADDBADLISTFILE_OFFSET UNITYSDK_OFFSET(0xF8FDCD0)

namespace RPG::Client {
namespace offsets {
struct VideoExistUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsVideoExistByID = 0xF8FD850u;
    static constexpr ::std::uintptr_t kRva_IsVideoExistByPath = 0xF8FDA70u;
    static constexpr ::std::uintptr_t kRva_m_GetVideoRelativePathByID = 0xF8FD940u;
    static constexpr ::std::uintptr_t kRva_CheckVideoExistAndProcessMissingByID = 0xF8FDB00u;
    static constexpr ::std::uintptr_t kRva_CheckVideoExistAndProcessMissingByPath = 0xF8FDC50u;
    static constexpr ::std::uintptr_t kRva_AddBadListFile = 0xF8FDCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoExistUtils_TypeDefinitionIndex = 76557u;
#pragma pack(push, 1)
class VideoExistUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsVideoExistByID = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::VideoType, const ::MethodInfo*);
    struct Hook_IsVideoExistByID { static constexpr ::std::uintptr_t rva = 0xF8FD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVideoExistByID"; using Fn = Fn_IsVideoExistByID; };
    static ::System::Boolean IsVideoExistByID(::System::UInt32 a1, ::RPG::GameCore::VideoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::VideoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsVideoExistByPath = ::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsVideoExistByPath { static constexpr ::std::uintptr_t rva = 0xF8FDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVideoExistByPath"; using Fn = Fn_IsVideoExistByPath; };
    static ::System::Boolean IsVideoExistByPath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_ISVIDEOEXISTBYPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetVideoRelativePathByID = ::System::String* (*)(::System::UInt32, ::RPG::GameCore::VideoType, const ::MethodInfo*);
    struct Hook_m_GetVideoRelativePathByID { static constexpr ::std::uintptr_t rva = 0xF8FD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVideoRelativePathByID"; using Fn = Fn_m_GetVideoRelativePathByID; };
    static ::System::String* m_GetVideoRelativePathByID(::System::UInt32 a1, ::RPG::GameCore::VideoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_GETVIDEORELATIVEPATHBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::RPG::GameCore::VideoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_GETVIDEORELATIVEPATHBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckVideoExistAndProcessMissingByID = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::VideoType, ::RPG::Client::MissingVideoProcessType, const ::MethodInfo*);
    struct Hook_CheckVideoExistAndProcessMissingByID { static constexpr ::std::uintptr_t rva = 0xF8FDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVideoExistAndProcessMissingByID"; using Fn = Fn_CheckVideoExistAndProcessMissingByID; };
    static ::System::Boolean CheckVideoExistAndProcessMissingByID(::System::UInt32 a1, ::RPG::GameCore::VideoType a2, ::RPG::Client::MissingVideoProcessType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::VideoType, ::RPG::Client::MissingVideoProcessType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckVideoExistAndProcessMissingByPath = ::System::Boolean (*)(::System::String*, ::RPG::GameCore::VideoType, ::RPG::Client::MissingVideoProcessType, const ::MethodInfo*);
    struct Hook_CheckVideoExistAndProcessMissingByPath { static constexpr ::std::uintptr_t rva = 0xF8FDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVideoExistAndProcessMissingByPath"; using Fn = Fn_CheckVideoExistAndProcessMissingByPath; };
    static ::System::Boolean CheckVideoExistAndProcessMissingByPath(::System::String* a1, ::RPG::GameCore::VideoType a2, ::RPG::Client::MissingVideoProcessType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::GameCore::VideoType, ::RPG::Client::MissingVideoProcessType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_CHECKVIDEOEXISTANDPROCESSMISSINGBYPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddBadListFile = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddBadListFile { static constexpr ::std::uintptr_t rva = 0xF8FDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBadListFile"; using Fn = Fn_AddBadListFile; };
    static ::System::Void AddBadListFile(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOEXISTUTILS_ADDBADLISTFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOEXISTUTILS_ADDBADLISTFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoExistUtils) == 0x10, "VideoExistUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
