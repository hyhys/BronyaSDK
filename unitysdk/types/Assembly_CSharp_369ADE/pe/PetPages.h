#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGE_OFFSET UNITYSDK_OFFSET(0xEECE6E0)
#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMFORLUA_OFFSET UNITYSDK_OFFSET(0xEECE840)
#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEM_OFFSET UNITYSDK_OFFSET(0xEECEAF0)
#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMID_OFFSET UNITYSDK_OFFSET(0xEECEEC0)
#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMDISPLAY_OFFSET UNITYSDK_OFFSET(0xEECECE0)
#define RPG_CLIENT_PET_PETPAGES_TRYCONVERTTOITEMID_OFFSET UNITYSDK_OFFSET(0xEECEE10)
#define RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEECEF50)
#define RPG_CLIENT_PET_PETPAGES_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEECF160)

namespace RPG::Client::Pet {
namespace offsets {
struct PetPages_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowPreviewPage = 0xEECE6E0u;
    static constexpr ::std::uintptr_t kRva_ShowPreviewPageByItemForLua = 0xEECE840u;
    static constexpr ::std::uintptr_t kRva_ShowPreviewPageByItem = 0xEECEAF0u;
    static constexpr ::std::uintptr_t kRva_ShowPreviewPageByItemId = 0xEECEEC0u;
    static constexpr ::std::uintptr_t kRva_ShowPreviewPageByItemDisplay = 0xEECECE0u;
    static constexpr ::std::uintptr_t kRva_m_TryConvertToItemId = 0xEECEE10u;
    static constexpr ::std::uintptr_t kRva_m_ShowPreviewPageByIdentifier = 0xEECEF50u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEECF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPages_TypeDefinitionIndex = 79291u;
#pragma pack(push, 1)
class PetPages : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowPreviewPage = ::RPG::Client::UIController* (*)(::RPG::Client::Pet::IPet*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowPreviewPage { static constexpr ::std::uintptr_t rva = 0xEECE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreviewPage"; using Fn = Fn_ShowPreviewPage; };
    static ::RPG::Client::UIController* ShowPreviewPage(::RPG::Client::Pet::IPet* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::Pet::IPet*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowPreviewPageByItemForLua = ::RPG::Client::UIController* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowPreviewPageByItemForLua { static constexpr ::std::uintptr_t rva = 0xEECE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreviewPageByItemForLua"; using Fn = Fn_ShowPreviewPageByItemForLua; };
    static ::RPG::Client::UIController* ShowPreviewPageByItemForLua(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMFORLUA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMFORLUA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowPreviewPageByItem = ::RPG::Client::UIController* (*)(::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_ShowPreviewPageByItem { static constexpr ::std::uintptr_t rva = 0xEECEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreviewPageByItem"; using Fn = Fn_ShowPreviewPageByItem; };
    static ::RPG::Client::UIController* ShowPreviewPageByItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowPreviewPageByItemId = ::RPG::Client::UIController* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowPreviewPageByItemId { static constexpr ::std::uintptr_t rva = 0xEECEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreviewPageByItemId"; using Fn = Fn_ShowPreviewPageByItemId; };
    static ::RPG::Client::UIController* ShowPreviewPageByItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowPreviewPageByItemDisplay = ::RPG::Client::UIController* (*)(::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_ShowPreviewPageByItemDisplay { static constexpr ::std::uintptr_t rva = 0xEECECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreviewPageByItemDisplay"; using Fn = Fn_ShowPreviewPageByItemDisplay; };
    static ::RPG::Client::UIController* ShowPreviewPageByItemDisplay(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYITEMDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryConvertToItemId = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryConvertToItemId { static constexpr ::std::uintptr_t rva = 0xEECEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryConvertToItemId"; using Fn = Fn_m_TryConvertToItemId; };
    static ::System::Boolean m_TryConvertToItemId(::Il2CppObject* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_TRYCONVERTTOITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_TRYCONVERTTOITEMID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPreviewPageByIdentifier = ::RPG::Client::UIController* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_m_ShowPreviewPageByIdentifier { static constexpr ::std::uintptr_t rva = 0xEECEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPreviewPageByIdentifier"; using Fn = Fn_m_ShowPreviewPageByIdentifier; };
    static ::RPG::Client::UIController* m_ShowPreviewPageByIdentifier(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_SHOWPREVIEWPAGEBYIDENTIFIER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEECF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::Pet::PetModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETPAGES_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETPAGES_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPages) == 0x10, "PetPages size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
