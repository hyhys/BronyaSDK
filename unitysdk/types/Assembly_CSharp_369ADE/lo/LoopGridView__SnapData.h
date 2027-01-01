#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RowColumnPair.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sn/SnapStatus.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA0CB0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE93480)

namespace SuperScrollView {
namespace offsets {
struct LoopGridView__SnapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49531u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mSnapTarget = 0x10u;
    static constexpr ::std::size_t kField_mCurSnapVal = 0x18u;
    static constexpr ::std::size_t kField_mTargetSnapVal = 0x1Cu;
    static constexpr ::std::size_t kField_mIsForceSnapTo = 0x20u;
    static constexpr ::std::size_t kField_mSnapNeedMoveDir = 0x24u;
    static constexpr ::std::size_t kField_mSnapStatus = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEA0CB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFE93480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridView__SnapData_TypeDefinitionIndex = 49531u;
#pragma pack(push, 1)
class LoopGridView__SnapData : public ::Il2CppObject {
public:
    ::SuperScrollView::RowColumnPair mSnapTarget; // 0x10
    ::System::Single mCurSnapVal; // 0x18
    ::System::Single mTargetSnapVal; // 0x1C
    ::System::Boolean mIsForceSnapTo; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector2 mSnapNeedMoveDir; // 0x24
    ::SuperScrollView::SnapStatus mSnapStatus; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEA0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFE93480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SNAPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridView__SnapData) == 0x30, "LoopGridView__SnapData size mismatch");
static_assert(offsetof(LoopGridView__SnapData, mSnapTarget) == 0x10, "LoopGridView__SnapData.mSnapTarget offset mismatch");
static_assert(offsetof(LoopGridView__SnapData, mCurSnapVal) == 0x18, "LoopGridView__SnapData.mCurSnapVal offset mismatch");
static_assert(offsetof(LoopGridView__SnapData, mTargetSnapVal) == 0x1C, "LoopGridView__SnapData.mTargetSnapVal offset mismatch");
static_assert(offsetof(LoopGridView__SnapData, mIsForceSnapTo) == 0x20, "LoopGridView__SnapData.mIsForceSnapTo offset mismatch");
static_assert(offsetof(LoopGridView__SnapData, mSnapNeedMoveDir) == 0x24, "LoopGridView__SnapData.mSnapNeedMoveDir offset mismatch");
static_assert(offsetof(LoopGridView__SnapData, mSnapStatus) == 0x2C, "LoopGridView__SnapData.mSnapStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
