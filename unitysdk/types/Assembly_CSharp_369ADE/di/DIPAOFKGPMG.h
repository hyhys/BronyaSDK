#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIPAOFKGPMG_CTOR_OFFSET UNITYSDK_OFFSET(0x10A02D90)
#define DIPAOFKGPMG_GET_PROFILEBUILDER_OFFSET UNITYSDK_OFFSET(0x10A021A0)
#define DIPAOFKGPMG_SET_PROFILEBUILDER_OFFSET UNITYSDK_OFFSET(0x10A021B0)
#define DIPAOFKGPMG_GET_PREVIEWAVATARREPOSITORY_OFFSET UNITYSDK_OFFSET(0x10A021C0)
#define DIPAOFKGPMG_SET_PREVIEWAVATARREPOSITORY_OFFSET UNITYSDK_OFFSET(0x10A021D0)
#define DIPAOFKGPMG_GET_QUERYAVATARSKINSERVICE_OFFSET UNITYSDK_OFFSET(0x10A021E0)
#define DIPAOFKGPMG_SET_QUERYAVATARSKINSERVICE_OFFSET UNITYSDK_OFFSET(0x10A021F0)
#define DIPAOFKGPMG_GET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET UNITYSDK_OFFSET(0x10A02200)
#define DIPAOFKGPMG_SET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET UNITYSDK_OFFSET(0x10A02210)
#define DIPAOFKGPMG_PFDPNMJJCBP_OFFSET UNITYSDK_OFFSET(0x10A02220)
#define DIPAOFKGPMG_PJAEOCCPEIG_OFFSET UNITYSDK_OFFSET(0x10A022F0)
#define DIPAOFKGPMG_FFCBBLFHINK_OFFSET UNITYSDK_OFFSET(0x10A023A0)
#define DIPAOFKGPMG_NNIFHKHKKHN_OFFSET UNITYSDK_OFFSET(0x10A02660)
#define DIPAOFKGPMG_IEPGILBINCO_OFFSET UNITYSDK_OFFSET(0x10A02970)
#define DIPAOFKGPMG_KIHJCLHPDLG_OFFSET UNITYSDK_OFFSET(0x10A02BD0)

namespace offsets {
struct DIPAOFKGPMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QueryAvatarSkinService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PreviewAvatarRepository_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_QueryMultiplePathConfigService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProfileBuilder_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A02D90u;
    static constexpr ::std::uintptr_t kRva_get_ProfileBuilder = 0x10A021A0u;
    static constexpr ::std::uintptr_t kRva_set_ProfileBuilder = 0x10A021B0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewAvatarRepository = 0x10A021C0u;
    static constexpr ::std::uintptr_t kRva_set_PreviewAvatarRepository = 0x10A021D0u;
    static constexpr ::std::uintptr_t kRva_get_QueryAvatarSkinService = 0x10A021E0u;
    static constexpr ::std::uintptr_t kRva_set_QueryAvatarSkinService = 0x10A021F0u;
    static constexpr ::std::uintptr_t kRva_get_QueryMultiplePathConfigService = 0x10A02200u;
    static constexpr ::std::uintptr_t kRva_set_QueryMultiplePathConfigService = 0x10A02210u;
    static constexpr ::std::uintptr_t kRva_PFDPNMJJCBP = 0x10A02220u;
    static constexpr ::std::uintptr_t kRva_PJAEOCCPEIG = 0x10A022F0u;
    static constexpr ::std::uintptr_t kRva_FFCBBLFHINK = 0x10A023A0u;
    static constexpr ::std::uintptr_t kRva_NNIFHKHKKHN = 0x10A02660u;
    static constexpr ::std::uintptr_t kRva_IEPGILBINCO = 0x10A02970u;
    static constexpr ::std::uintptr_t kRva_KIHJCLHPDLG = 0x10A02BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPAOFKGPMG_TypeDefinitionIndex = 65310u;
#pragma pack(push, 1)
class DIPAOFKGPMG : public ::Il2CppObject {
public:
    using u_u_c = ::DIPAOFKGPMG__u_u_c;
    ::EOCFEBFDGOH* m_QueryAvatarSkinService_k_u_BackingField; // 0x10
    ::BDICLAJIEKA* m_PreviewAvatarRepository_k_u_BackingField; // 0x18
    ::AJHEFPNNKKC* m_QueryMultiplePathConfigService_k_u_BackingField; // 0x20
    ::GIDHOABFFFP* m_ProfileBuilder_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A02D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfileBuilder = ::GIDHOABFFFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileBuilder { static constexpr ::std::uintptr_t rva = 0x10A021A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileBuilder"; using Fn = Fn_get_ProfileBuilder; };
    ::GIDHOABFFFP* get_ProfileBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_GET_PROFILEBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_GET_PROFILEBUILDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileBuilder = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_set_ProfileBuilder { static constexpr ::std::uintptr_t rva = 0x10A021B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileBuilder"; using Fn = Fn_set_ProfileBuilder; };
    ::System::Void set_ProfileBuilder(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_SET_PROFILEBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_SET_PROFILEBUILDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewAvatarRepository = ::BDICLAJIEKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewAvatarRepository { static constexpr ::std::uintptr_t rva = 0x10A021C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewAvatarRepository"; using Fn = Fn_get_PreviewAvatarRepository; };
    ::BDICLAJIEKA* get_PreviewAvatarRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_GET_PREVIEWAVATARREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDICLAJIEKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_GET_PREVIEWAVATARREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewAvatarRepository = ::System::Void (*)(void*, ::BDICLAJIEKA*, const ::MethodInfo*);
    struct Hook_set_PreviewAvatarRepository { static constexpr ::std::uintptr_t rva = 0x10A021D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewAvatarRepository"; using Fn = Fn_set_PreviewAvatarRepository; };
    ::System::Void set_PreviewAvatarRepository(::BDICLAJIEKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_SET_PREVIEWAVATARREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDICLAJIEKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_SET_PREVIEWAVATARREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QueryAvatarSkinService = ::EOCFEBFDGOH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryAvatarSkinService { static constexpr ::std::uintptr_t rva = 0x10A021E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryAvatarSkinService"; using Fn = Fn_get_QueryAvatarSkinService; };
    ::EOCFEBFDGOH* get_QueryAvatarSkinService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_GET_QUERYAVATARSKINSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOCFEBFDGOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_GET_QUERYAVATARSKINSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryAvatarSkinService = ::System::Void (*)(void*, ::EOCFEBFDGOH*, const ::MethodInfo*);
    struct Hook_set_QueryAvatarSkinService { static constexpr ::std::uintptr_t rva = 0x10A021F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryAvatarSkinService"; using Fn = Fn_set_QueryAvatarSkinService; };
    ::System::Void set_QueryAvatarSkinService(::EOCFEBFDGOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_SET_QUERYAVATARSKINSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOCFEBFDGOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_SET_QUERYAVATARSKINSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QueryMultiplePathConfigService = ::AJHEFPNNKKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryMultiplePathConfigService { static constexpr ::std::uintptr_t rva = 0x10A02200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryMultiplePathConfigService"; using Fn = Fn_get_QueryMultiplePathConfigService; };
    ::AJHEFPNNKKC* get_QueryMultiplePathConfigService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_GET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJHEFPNNKKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_GET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryMultiplePathConfigService = ::System::Void (*)(void*, ::AJHEFPNNKKC*, const ::MethodInfo*);
    struct Hook_set_QueryMultiplePathConfigService { static constexpr ::std::uintptr_t rva = 0x10A02210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryMultiplePathConfigService"; using Fn = Fn_set_QueryMultiplePathConfigService; };
    ::System::Void set_QueryMultiplePathConfigService(::AJHEFPNNKKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_SET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHEFPNNKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_SET_QUERYMULTIPLEPATHCONFIGSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFDPNMJJCBP = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_PFDPNMJJCBP { static constexpr ::std::uintptr_t rva = 0x10A02220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDPNMJJCBP"; using Fn = Fn_PFDPNMJJCBP; };
    ::RPG::AvatarSystem::IAvatar* PFDPNMJJCBP(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_PFDPNMJJCBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_PFDPNMJJCBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJAEOCCPEIG = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_PJAEOCCPEIG { static constexpr ::std::uintptr_t rva = 0x10A022F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAEOCCPEIG"; using Fn = Fn_PJAEOCCPEIG; };
    ::RPG::AvatarSystem::IAvatar* PJAEOCCPEIG(::APCGKBOPGJL* a1, ::NNOALJAEMCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_PJAEOCCPEIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_PJAEOCCPEIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFCBBLFHINK = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FFCBBLFHINK { static constexpr ::std::uintptr_t rva = 0x10A023A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFCBBLFHINK"; using Fn = Fn_FFCBBLFHINK; };
    ::RPG::AvatarSystem::IAvatar* FFCBBLFHINK(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_FFCBBLFHINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_FFCBBLFHINK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NNIFHKHKKHN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_NNIFHKHKKHN { static constexpr ::std::uintptr_t rva = 0x10A02660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNIFHKHKKHN"; using Fn = Fn_NNIFHKHKKHN; };
    ::RPG::AvatarSystem::IAvatar* NNIFHKHKKHN(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::Client::RelicItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_NNIFHKHKKHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_NNIFHKHKKHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEPGILBINCO = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IEPGILBINCO { static constexpr ::std::uintptr_t rva = 0x10A02970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEPGILBINCO"; using Fn = Fn_IEPGILBINCO; };
    ::RPG::AvatarSystem::IAvatar* IEPGILBINCO(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_IEPGILBINCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_IEPGILBINCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIHJCLHPDLG = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIHJCLHPDLG { static constexpr ::std::uintptr_t rva = 0x10A02BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHJCLHPDLG"; using Fn = Fn_KIHJCLHPDLG; };
    ::RPG::AvatarSystem::IAvatar* KIHJCLHPDLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPAOFKGPMG_KIHJCLHPDLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPAOFKGPMG_KIHJCLHPDLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPAOFKGPMG) == 0x30, "DIPAOFKGPMG size mismatch");
static_assert(offsetof(DIPAOFKGPMG, m_QueryAvatarSkinService_k_u_BackingField) == 0x10, "DIPAOFKGPMG.m_QueryAvatarSkinService_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPAOFKGPMG, m_PreviewAvatarRepository_k_u_BackingField) == 0x18, "DIPAOFKGPMG.m_PreviewAvatarRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPAOFKGPMG, m_QueryMultiplePathConfigService_k_u_BackingField) == 0x20, "DIPAOFKGPMG.m_QueryMultiplePathConfigService_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPAOFKGPMG, m_ProfileBuilder_k_u_BackingField) == 0x28, "DIPAOFKGPMG.m_ProfileBuilder_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
