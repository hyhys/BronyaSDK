#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE44C60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_REPORTDIALOGOPEN_OFFSET UNITYSDK_OFFSET(0xDE44D30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xDE44EB0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xDE44EC0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xDE44ED0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xDE44EE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_BUBBLES_OFFSET UNITYSDK_OFFSET(0xDE44EF0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_BUBBLES_OFFSET UNITYSDK_OFFSET(0xDE44F00)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertPictureDetailDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78364u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bubbles_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ComicPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IllustrationId = 0x20u;
    static constexpr ::std::size_t kField_m_FullTitle_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE44C60u;
    static constexpr ::std::uintptr_t kRva_ReportDialogOpen = 0xDE44D30u;
    static constexpr ::std::uintptr_t kRva_get_FullTitle = 0xDE44EB0u;
    static constexpr ::std::uintptr_t kRva_set_FullTitle = 0xDE44EC0u;
    static constexpr ::std::uintptr_t kRva_get_ComicPath = 0xDE44ED0u;
    static constexpr ::std::uintptr_t kRva_set_ComicPath = 0xDE44EE0u;
    static constexpr ::std::uintptr_t kRva_get_Bubbles = 0xDE44EF0u;
    static constexpr ::std::uintptr_t kRva_set_Bubbles = 0xDE44F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertPictureDetailDialogViewModel_TypeDefinitionIndex = 78364u;
#pragma pack(push, 1)
class ComicDessertPictureDetailDialogViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Bubbles_k_u_BackingField; // 0x10
    ::System::String* m_ComicPath_k_u_BackingField; // 0x18
    ::CKFCPCNGNEC m_IllustrationId; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_FullTitle_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE44C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportDialogOpen = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_ReportDialogOpen { static constexpr ::std::uintptr_t rva = 0xDE44D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportDialogOpen"; using Fn = Fn_ReportDialogOpen; };
    ::System::Void ReportDialogOpen(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_REPORTDIALOGOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_REPORTDIALOGOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTitle { static constexpr ::std::uintptr_t rva = 0xDE44EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTitle"; using Fn = Fn_get_FullTitle; };
    ::RPG::Client::TextID get_FullTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_FULLTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_FULLTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FullTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FullTitle { static constexpr ::std::uintptr_t rva = 0xDE44EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FullTitle"; using Fn = Fn_set_FullTitle; };
    ::System::Void set_FullTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_FULLTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_FULLTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicPath { static constexpr ::std::uintptr_t rva = 0xDE44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicPath"; using Fn = Fn_get_ComicPath; };
    ::System::String* get_ComicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_COMICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_COMICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComicPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ComicPath { static constexpr ::std::uintptr_t rva = 0xDE44EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComicPath"; using Fn = Fn_set_ComicPath; };
    ::System::Void set_ComicPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_COMICPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_COMICPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bubbles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bubbles { static constexpr ::std::uintptr_t rva = 0xDE44EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bubbles"; using Fn = Fn_get_Bubbles; };
    ::Il2CppObject* get_Bubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_BUBBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_GET_BUBBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bubbles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Bubbles { static constexpr ::std::uintptr_t rva = 0xDE44F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bubbles"; using Fn = Fn_set_Bubbles; };
    ::System::Void set_Bubbles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_BUBBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREDETAILDIALOGVIEWMODEL_SET_BUBBLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertPictureDetailDialogViewModel) == 0x38, "ComicDessertPictureDetailDialogViewModel size mismatch");
static_assert(offsetof(ComicDessertPictureDetailDialogViewModel, m_Bubbles_k_u_BackingField) == 0x10, "ComicDessertPictureDetailDialogViewModel.m_Bubbles_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertPictureDetailDialogViewModel, m_ComicPath_k_u_BackingField) == 0x18, "ComicDessertPictureDetailDialogViewModel.m_ComicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertPictureDetailDialogViewModel, m_IllustrationId) == 0x20, "ComicDessertPictureDetailDialogViewModel.m_IllustrationId offset mismatch");
static_assert(offsetof(ComicDessertPictureDetailDialogViewModel, m_FullTitle_k_u_BackingField) == 0x28, "ComicDessertPictureDetailDialogViewModel.m_FullTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
