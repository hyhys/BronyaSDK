#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB54B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEAB5400)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNPREV_OFFSET UNITYSDK_OFFSET(0xEAB4450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNNEXT_OFFSET UNITYSDK_OFFSET(0xEAB43A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_IMAGEPORTRAIT_OFFSET UNITYSDK_OFFSET(0xEAB4E90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEAB4F40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTTALK_OFFSET UNITYSDK_OFFSET(0xEAB4FF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEAB50A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xEAB3C80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_HINTCANSCROLL_OFFSET UNITYSDK_OFFSET(0xEAB3D30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentedPartnersDetailControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB54B0u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEAB5400u;
    static constexpr ::std::uintptr_t kRva_get_BtnPrev = 0xEAB4450u;
    static constexpr ::std::uintptr_t kRva_get_BtnNext = 0xEAB43A0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePortrait = 0xEAB4E90u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEAB4F40u;
    static constexpr ::std::uintptr_t kRva_get_TextTalk = 0xEAB4FF0u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEAB50A0u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRect = 0xEAB3C80u;
    static constexpr ::std::uintptr_t kRva_get_HintCanScroll = 0xEAB3D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentedPartnersDetailControlBinder_TypeDefinitionIndex = 84523u;
#pragma pack(push, 1)
class MechCraftTalentedPartnersDetailControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEAB5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnPrev = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnPrev { static constexpr ::std::uintptr_t rva = 0xEAB4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnPrev"; using Fn = Fn_get_BtnPrev; };
    ::RPG::Client::AnimatorButton* get_BtnPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNPREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnNext = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnNext { static constexpr ::std::uintptr_t rva = 0xEAB43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnNext"; using Fn = Fn_get_BtnNext; };
    ::RPG::Client::AnimatorButton* get_BtnNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_BTNNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePortrait = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePortrait { static constexpr ::std::uintptr_t rva = 0xEAB4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePortrait"; using Fn = Fn_get_ImagePortrait; };
    ::UnityEngine::UI::Image* get_ImagePortrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_IMAGEPORTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_IMAGEPORTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEAB4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTalk = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTalk { static constexpr ::std::uintptr_t rva = 0xEAB4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTalk"; using Fn = Fn_get_TextTalk; };
    ::RPG::Client::LocalizedText* get_TextTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEAB50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRect { static constexpr ::std::uintptr_t rva = 0xEAB3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRect"; using Fn = Fn_get_ScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_SCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_SCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanScroll = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanScroll { static constexpr ::std::uintptr_t rva = 0xEAB3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanScroll"; using Fn = Fn_get_HintCanScroll; };
    ::UnityEngine::RectTransform* get_HintCanScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_HINTCANSCROLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROLBINDER_GET_HINTCANSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentedPartnersDetailControlBinder) == 0x20, "MechCraftTalentedPartnersDetailControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
