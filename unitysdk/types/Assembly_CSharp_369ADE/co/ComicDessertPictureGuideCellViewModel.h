#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE44F10)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_CELLID_OFFSET UNITYSDK_OFFSET(0xDE44F30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDE44F40)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_SHORTTITLE_OFFSET UNITYSDK_OFFSET(0xDE44F50)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xDE44F60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_OPENDETAIL_OFFSET UNITYSDK_OFFSET(0xDE44F70)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertPictureGuideCellViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78366u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComicPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WindowService = 0x18u;
    static constexpr ::std::size_t kField_m_CellId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ShortTitle_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE44F10u;
    static constexpr ::std::uintptr_t kRva_get_CellId = 0xDE44F30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDE44F40u;
    static constexpr ::std::uintptr_t kRva_get_ShortTitle = 0xDE44F50u;
    static constexpr ::std::uintptr_t kRva_get_ComicPath = 0xDE44F60u;
    static constexpr ::std::uintptr_t kRva_OpenDetail = 0xDE44F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertPictureGuideCellViewModel_TypeDefinitionIndex = 78366u;
#pragma pack(push, 1)
class ComicDessertPictureGuideCellViewModel : public ::Il2CppObject {
public:
    ::System::String* m_ComicPath_k_u_BackingField; // 0x10
    ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* m_WindowService; // 0x18
    ::System::UInt32 m_CellId_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID m_ShortTitle_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE44F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::RPG::Client::TextID a3, ::System::String* a4, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_CellId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellId { static constexpr ::std::uintptr_t rva = 0xDE44F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellId"; using Fn = Fn_get_CellId; };
    ::System::UInt32 get_CellId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_CELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_CELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDE44F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortTitle { static constexpr ::std::uintptr_t rva = 0xDE44F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortTitle"; using Fn = Fn_get_ShortTitle; };
    ::RPG::Client::TextID get_ShortTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_SHORTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_SHORTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicPath { static constexpr ::std::uintptr_t rva = 0xDE44F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicPath"; using Fn = Fn_get_ComicPath; };
    ::System::String* get_ComicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_COMICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_GET_COMICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenDetail { static constexpr ::std::uintptr_t rva = 0xDE44F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenDetail"; using Fn = Fn_OpenDetail; };
    ::System::Void OpenDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_OPENDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDECELLVIEWMODEL_OPENDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertPictureGuideCellViewModel) == 0x38, "ComicDessertPictureGuideCellViewModel size mismatch");
static_assert(offsetof(ComicDessertPictureGuideCellViewModel, m_ComicPath_k_u_BackingField) == 0x10, "ComicDessertPictureGuideCellViewModel.m_ComicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertPictureGuideCellViewModel, m_WindowService) == 0x18, "ComicDessertPictureGuideCellViewModel.m_WindowService offset mismatch");
static_assert(offsetof(ComicDessertPictureGuideCellViewModel, m_CellId_k_u_BackingField) == 0x20, "ComicDessertPictureGuideCellViewModel.m_CellId_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertPictureGuideCellViewModel, m_IsUnlocked_k_u_BackingField) == 0x24, "ComicDessertPictureGuideCellViewModel.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertPictureGuideCellViewModel, m_ShortTitle_k_u_BackingField) == 0x28, "ComicDessertPictureGuideCellViewModel.m_ShortTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
