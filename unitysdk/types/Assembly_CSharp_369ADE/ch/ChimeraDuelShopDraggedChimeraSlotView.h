#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C5B80)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0xF0C4EF0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopDraggedChimeraSlotView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82998u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DragZ = 0x18u;
    static constexpr ::std::size_t kField_DragHandle = 0x20u;
    static constexpr ::std::size_t kField_PickOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C5B80u;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0xF0C4EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopDraggedChimeraSlotView_TypeDefinitionIndex = 82998u;
#pragma pack(push, 1)
class ChimeraDuelShopDraggedChimeraSlotView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DragZ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* DragHandle; // 0x20
    ::UnityEngine::Vector2 PickOffset; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEBEIGGJIPA = ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* (*)(void*, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0xF0C4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* KEBEIGGJIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOTVIEW_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopDraggedChimeraSlotView) == 0x30, "ChimeraDuelShopDraggedChimeraSlotView size mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlotView, DragZ) == 0x18, "ChimeraDuelShopDraggedChimeraSlotView.DragZ offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlotView, DragHandle) == 0x20, "ChimeraDuelShopDraggedChimeraSlotView.DragHandle offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlotView, PickOffset) == 0x28, "ChimeraDuelShopDraggedChimeraSlotView.PickOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
