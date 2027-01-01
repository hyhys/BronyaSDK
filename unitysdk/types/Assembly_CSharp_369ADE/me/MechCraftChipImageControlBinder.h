#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA04F90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xEA03C80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xEA03D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASK_OFFSET UNITYSDK_OFFSET(0xEA03DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEICON_OFFSET UNITYSDK_OFFSET(0xEA03FC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKICON_OFFSET UNITYSDK_OFFSET(0xEA04070)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE_OFFSET UNITYSDK_OFFSET(0xEA04120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE_OFFSET UNITYSDK_OFFSET(0xEA041D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE2_OFFSET UNITYSDK_OFFSET(0xEA04280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE2_OFFSET UNITYSDK_OFFSET(0xEA04330)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEINNERLINE_OFFSET UNITYSDK_OFFSET(0xEA043E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKINNERLINE_OFFSET UNITYSDK_OFFSET(0xEA04490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN1_OFFSET UNITYSDK_OFFSET(0xEA04540)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN1_OFFSET UNITYSDK_OFFSET(0xEA045F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN2_OFFSET UNITYSDK_OFFSET(0xEA046A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN2_OFFSET UNITYSDK_OFFSET(0xEA04750)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN3_OFFSET UNITYSDK_OFFSET(0xEA04800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN3_OFFSET UNITYSDK_OFFSET(0xEA048B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_STATECTRLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA04ED0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftChipImageControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA04F90u;
    static constexpr ::std::uintptr_t kRva_get_NodeBoundingBox = 0xEA03C80u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xEA03D30u;
    static constexpr ::std::uintptr_t kRva_get_Mask = 0xEA03DE0u;
    static constexpr ::std::uintptr_t kRva_get_ImageIcon = 0xEA03FC0u;
    static constexpr ::std::uintptr_t kRva_get_MaskIcon = 0xEA04070u;
    static constexpr ::std::uintptr_t kRva_get_ImageOutline = 0xEA04120u;
    static constexpr ::std::uintptr_t kRva_get_MaskOutline = 0xEA041D0u;
    static constexpr ::std::uintptr_t kRva_get_ImageOutline2 = 0xEA04280u;
    static constexpr ::std::uintptr_t kRva_get_MaskOutline2 = 0xEA04330u;
    static constexpr ::std::uintptr_t kRva_get_ImageInnerLine = 0xEA043E0u;
    static constexpr ::std::uintptr_t kRva_get_MaskInnerLine = 0xEA04490u;
    static constexpr ::std::uintptr_t kRva_get_ImagePattern1 = 0xEA04540u;
    static constexpr ::std::uintptr_t kRva_get_MaskPattern1 = 0xEA045F0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePattern2 = 0xEA046A0u;
    static constexpr ::std::uintptr_t kRva_get_MaskPattern2 = 0xEA04750u;
    static constexpr ::std::uintptr_t kRva_get_ImagePattern3 = 0xEA04800u;
    static constexpr ::std::uintptr_t kRva_get_MaskPattern3 = 0xEA048B0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlAttribute = 0xEA04ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftChipImageControlBinder_TypeDefinitionIndex = 84497u;
#pragma pack(push, 1)
class MechCraftChipImageControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA04F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBoundingBox = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBoundingBox { static constexpr ::std::uintptr_t rva = 0xEA03C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBoundingBox"; using Fn = Fn_get_NodeBoundingBox; };
    ::UnityEngine::RectTransform* get_NodeBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xEA03D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::UnityEngine::UI::Image* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mask = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mask { static constexpr ::std::uintptr_t rva = 0xEA03DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mask"; using Fn = Fn_get_Mask; };
    ::UnityEngine::UI::SmoothMask* get_Mask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageIcon = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageIcon { static constexpr ::std::uintptr_t rva = 0xEA03FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageIcon"; using Fn = Fn_get_ImageIcon; };
    ::UnityEngine::UI::Image* get_ImageIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskIcon = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskIcon { static constexpr ::std::uintptr_t rva = 0xEA04070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskIcon"; using Fn = Fn_get_MaskIcon; };
    ::UnityEngine::UI::SmoothMask* get_MaskIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageOutline = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageOutline { static constexpr ::std::uintptr_t rva = 0xEA04120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageOutline"; using Fn = Fn_get_ImageOutline; };
    ::UnityEngine::UI::Image* get_ImageOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskOutline = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskOutline { static constexpr ::std::uintptr_t rva = 0xEA041D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskOutline"; using Fn = Fn_get_MaskOutline; };
    ::UnityEngine::UI::SmoothMask* get_MaskOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageOutline2 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageOutline2 { static constexpr ::std::uintptr_t rva = 0xEA04280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageOutline2"; using Fn = Fn_get_ImageOutline2; };
    ::UnityEngine::UI::Image* get_ImageOutline2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEOUTLINE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskOutline2 = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskOutline2 { static constexpr ::std::uintptr_t rva = 0xEA04330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskOutline2"; using Fn = Fn_get_MaskOutline2; };
    ::UnityEngine::UI::SmoothMask* get_MaskOutline2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKOUTLINE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageInnerLine = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageInnerLine { static constexpr ::std::uintptr_t rva = 0xEA043E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageInnerLine"; using Fn = Fn_get_ImageInnerLine; };
    ::UnityEngine::UI::Image* get_ImageInnerLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEINNERLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEINNERLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskInnerLine = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskInnerLine { static constexpr ::std::uintptr_t rva = 0xEA04490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskInnerLine"; using Fn = Fn_get_MaskInnerLine; };
    ::UnityEngine::UI::SmoothMask* get_MaskInnerLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKINNERLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKINNERLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePattern1 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePattern1 { static constexpr ::std::uintptr_t rva = 0xEA04540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePattern1"; using Fn = Fn_get_ImagePattern1; };
    ::UnityEngine::UI::Image* get_ImagePattern1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskPattern1 = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskPattern1 { static constexpr ::std::uintptr_t rva = 0xEA045F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskPattern1"; using Fn = Fn_get_MaskPattern1; };
    ::UnityEngine::UI::SmoothMask* get_MaskPattern1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePattern2 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePattern2 { static constexpr ::std::uintptr_t rva = 0xEA046A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePattern2"; using Fn = Fn_get_ImagePattern2; };
    ::UnityEngine::UI::Image* get_ImagePattern2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskPattern2 = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskPattern2 { static constexpr ::std::uintptr_t rva = 0xEA04750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskPattern2"; using Fn = Fn_get_MaskPattern2; };
    ::UnityEngine::UI::SmoothMask* get_MaskPattern2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePattern3 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePattern3 { static constexpr ::std::uintptr_t rva = 0xEA04800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePattern3"; using Fn = Fn_get_ImagePattern3; };
    ::UnityEngine::UI::Image* get_ImagePattern3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_IMAGEPATTERN3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskPattern3 = ::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskPattern3 { static constexpr ::std::uintptr_t rva = 0xEA048B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskPattern3"; using Fn = Fn_get_MaskPattern3; };
    ::UnityEngine::UI::SmoothMask* get_MaskPattern3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_MASKPATTERN3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlAttribute = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlAttribute { static constexpr ::std::uintptr_t rva = 0xEA04ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlAttribute"; using Fn = Fn_get_StateCtrlAttribute; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_STATECTRLATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROLBINDER_GET_STATECTRLATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftChipImageControlBinder) == 0x20, "MechCraftChipImageControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
