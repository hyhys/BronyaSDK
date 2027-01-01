#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPVALUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x10D060)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2__PredictSnapValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49543u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PredictSnapStartTime = 0x0u;
    static constexpr ::std::size_t kField_PredictSnapTime = 0x4u;
    static constexpr ::std::size_t kField_PredictSnapStartValue = 0x8u;
    static constexpr ::std::size_t kField_PredictSnapOffset = 0xCu;
    static constexpr ::std::size_t kField_PredictSnapLastProgress = 0x10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x10D060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2__PredictSnapValue_TypeDefinitionIndex = 49543u;
#pragma pack(push, 1)
struct LoopListView2__PredictSnapValue {
    ::System::Single PredictSnapStartTime; // 0x0
    ::System::Single PredictSnapTime; // 0x4
    ::System::Single PredictSnapStartValue; // 0x8
    ::System::Single PredictSnapOffset; // 0xC
    ::System::Single PredictSnapLastProgress; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x10D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPVALUE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPVALUE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2__PredictSnapValue) == 0x14, "LoopListView2__PredictSnapValue size mismatch");
static_assert(offsetof(LoopListView2__PredictSnapValue, PredictSnapStartTime) == 0x0, "LoopListView2__PredictSnapValue.PredictSnapStartTime offset mismatch");
static_assert(offsetof(LoopListView2__PredictSnapValue, PredictSnapTime) == 0x4, "LoopListView2__PredictSnapValue.PredictSnapTime offset mismatch");
static_assert(offsetof(LoopListView2__PredictSnapValue, PredictSnapStartValue) == 0x8, "LoopListView2__PredictSnapValue.PredictSnapStartValue offset mismatch");
static_assert(offsetof(LoopListView2__PredictSnapValue, PredictSnapOffset) == 0xC, "LoopListView2__PredictSnapValue.PredictSnapOffset offset mismatch");
static_assert(offsetof(LoopListView2__PredictSnapValue, PredictSnapLastProgress) == 0x10, "LoopListView2__PredictSnapValue.PredictSnapLastProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
