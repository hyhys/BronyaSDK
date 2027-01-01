#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"

#define RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AF3E0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct LoadSpriteToSmoothMaskData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77430u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpriteReference = 0x10u;
    static constexpr ::std::size_t kField_SmoothMask = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AF3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadSpriteToSmoothMaskData_TypeDefinitionIndex = 77430u;
#pragma pack(push, 1)
class LoadSpriteToSmoothMaskData : public ::Il2CppObject {
public:
    ::RPG::Client::WeakAssetReference SpriteReference; // 0x10
    ::UnityEngine::UI::SmoothMask* SmoothMask; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_LOADSPRITETOSMOOTHMASKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadSpriteToSmoothMaskData) == 0x28, "LoadSpriteToSmoothMaskData size mismatch");
static_assert(offsetof(LoadSpriteToSmoothMaskData, SpriteReference) == 0x10, "LoadSpriteToSmoothMaskData.SpriteReference offset mismatch");
static_assert(offsetof(LoadSpriteToSmoothMaskData, SmoothMask) == 0x20, "LoadSpriteToSmoothMaskData.SmoothMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
