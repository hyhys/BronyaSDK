#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3DE50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xEA3DB50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xEA3DC00)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPreviewChipPieceControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3DE50u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xEA3DB50u;
    static constexpr ::std::uintptr_t kRva_get_NodeBoundingBox = 0xEA3DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPreviewChipPieceControlBinder_TypeDefinitionIndex = 84584u;
#pragma pack(push, 1)
class MechCraftCraftPreviewChipPieceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xEA3DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::UnityEngine::UI::Image* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBoundingBox = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBoundingBox { static constexpr ::std::uintptr_t rva = 0xEA3DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBoundingBox"; using Fn = Fn_get_NodeBoundingBox; };
    ::UnityEngine::RectTransform* get_NodeBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROLBINDER_GET_NODEBOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPreviewChipPieceControlBinder) == 0x20, "MechCraftCraftPreviewChipPieceControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
