#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5100D0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETEXTRADESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF5100E0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETPETDIYCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF5101B0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPTYPE_OFFSET UNITYSDK_OFFSET(0xF510330)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xF5103C0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xF510480)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF510510)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xF5105B0)
#define RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_VISITORENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF510640)

namespace RPG::Client::SocialPlay {
namespace offsets {
struct SocialPlayMapUIBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77887u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handler = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5100D0u;
    static constexpr ::std::uintptr_t kRva_GetExtraDescription = 0xF5100E0u;
    static constexpr ::std::uintptr_t kRva_GetPetDiyController = 0xF5101B0u;
    static constexpr ::std::uintptr_t kRva_get_MapType = 0xF510330u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xF5103C0u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xF510480u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF510510u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xF5105B0u;
    static constexpr ::std::uintptr_t kRva_get_VisitorEntranceID = 0xF510640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SocialPlayMapUIBridge_TypeDefinitionIndex = 77887u;
#pragma pack(push, 1)
class SocialPlayMapUIBridge : public ::Il2CppObject {
public:
    ::KHBEIDOCBCN* m_Handler; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHBEIDOCBCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5100D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHBEIDOCBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHBEIDOCBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraDescription = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExtraDescription { static constexpr ::std::uintptr_t rva = 0xF5100E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraDescription"; using Fn = Fn_GetExtraDescription; };
    ::System::String* GetExtraDescription(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETEXTRADESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETEXTRADESCRIPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetDiyController = ::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyController { static constexpr ::std::uintptr_t rva = 0xF5101B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDiyController"; using Fn = Fn_GetPetDiyController; };
    ::ENDEBAMMJHJ* GetPetDiyController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETPETDIYCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GETPETDIYCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapType { static constexpr ::std::uintptr_t rva = 0xF510330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapType"; using Fn = Fn_get_MapType; };
    ::CBPDACMBHGL get_MapType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xF5103C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xF510480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF510510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xF5105B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisitorEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorEntranceID { static constexpr ::std::uintptr_t rva = 0xF510640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorEntranceID"; using Fn = Fn_get_VisitorEntranceID; };
    ::System::UInt32 get_VisitorEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_VISITORENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_SOCIALPLAYMAPUIBRIDGE_GET_VISITORENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SocialPlayMapUIBridge) == 0x18, "SocialPlayMapUIBridge size mismatch");
static_assert(offsetof(SocialPlayMapUIBridge, m_Handler) == 0x10, "SocialPlayMapUIBridge.m_Handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SocialPlay
