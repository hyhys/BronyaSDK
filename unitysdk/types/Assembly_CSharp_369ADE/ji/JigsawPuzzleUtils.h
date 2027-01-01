#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_JIGSAWPUZZLEUTILS_SETUPJIGSAWPUZZLEITEM_OFFSET UNITYSDK_OFFSET(0xE768F80)
#define RPG_CLIENT_JIGSAWPUZZLEUTILS_ISMOUSEPOSINRECTBYCLAMP_OFFSET UNITYSDK_OFFSET(0xE768C30)
#define RPG_CLIENT_JIGSAWPUZZLEUTILS_ISPOSINRECT_OFFSET UNITYSDK_OFFSET(0xE769030)

namespace RPG::Client {
namespace offsets {
struct JigsawPuzzleUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68886u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetupJigsawPuzzleItem = 0xE768F80u;
    static constexpr ::std::uintptr_t kRva_IsMousePosInRectByClamp = 0xE768C30u;
    static constexpr ::std::uintptr_t kRva_IsPosInRect = 0xE769030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleUtils_TypeDefinitionIndex = 68886u;
#pragma pack(push, 1)
class JigsawPuzzleUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetupJigsawPuzzleItem = ::System::Void (*)(::RPG::Client::Prop::JigsawPuzzleItem*, ::RPG::Client::Prop::JigsawItemData*, ::RPG::Client::Prop::JigsawPuzzleBoard*, const ::MethodInfo*);
    struct Hook_SetupJigsawPuzzleItem { static constexpr ::std::uintptr_t rva = 0xE768F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupJigsawPuzzleItem"; using Fn = Fn_SetupJigsawPuzzleItem; };
    static ::System::Void SetupJigsawPuzzleItem(::RPG::Client::Prop::JigsawPuzzleItem* a1, ::RPG::Client::Prop::JigsawItemData* a2, ::RPG::Client::Prop::JigsawPuzzleBoard* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWPUZZLEUTILS_SETUPJIGSAWPUZZLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::JigsawPuzzleItem*, ::RPG::Client::Prop::JigsawItemData*, ::RPG::Client::Prop::JigsawPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWPUZZLEUTILS_SETUPJIGSAWPUZZLEITEM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsMousePosInRectByClamp = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsMousePosInRectByClamp { static constexpr ::std::uintptr_t rva = 0xE768C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMousePosInRectByClamp"; using Fn = Fn_IsMousePosInRectByClamp; };
    static ::System::Boolean IsMousePosInRectByClamp(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWPUZZLEUTILS_ISMOUSEPOSINRECTBYCLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWPUZZLEUTILS_ISMOUSEPOSINRECTBYCLAMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPosInRect = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsPosInRect { static constexpr ::std::uintptr_t rva = 0xE769030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPosInRect"; using Fn = Fn_IsPosInRect; };
    static ::System::Boolean IsPosInRect(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWPUZZLEUTILS_ISPOSINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWPUZZLEUTILS_ISPOSINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleUtils) == 0x10, "JigsawPuzzleUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
