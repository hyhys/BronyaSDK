#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21670AF0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x21670B20)

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualTreeUpdater__UpdaterArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5929u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VisualTreeUpdaters = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21670AF0u;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x21670B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualTreeUpdater__UpdaterArray_TypeDefinitionIndex = 5929u;
#pragma pack(push, 1)
class VisualTreeUpdater__UpdaterArray : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::UIElements::IVisualTreeUpdater*>* m_VisualTreeUpdaters; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Item = ::UnityEngine::UIElements::IVisualTreeUpdater* (*)(void*, ::UnityEngine::UIElements::VisualTreeUpdatePhase, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21670AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::UIElements::IVisualTreeUpdater* get_Item(::UnityEngine::UIElements::VisualTreeUpdatePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IVisualTreeUpdater* (*)(void*, ::UnityEngine::UIElements::VisualTreeUpdatePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item_2 = ::UnityEngine::UIElements::IVisualTreeUpdater* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x21670B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::UnityEngine::UIElements::IVisualTreeUpdater* get_Item_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IVisualTreeUpdater* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATERARRAY_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualTreeUpdater__UpdaterArray) == 0x18, "VisualTreeUpdater__UpdaterArray size mismatch");
static_assert(offsetof(VisualTreeUpdater__UpdaterArray, m_VisualTreeUpdaters) == 0x10, "VisualTreeUpdater__UpdaterArray.m_VisualTreeUpdaters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
