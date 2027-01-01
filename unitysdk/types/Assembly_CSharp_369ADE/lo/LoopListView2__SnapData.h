#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopListView2__PredictSnapValue.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sn/SnapStatus.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBA0B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFEA3740)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2__SnapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49541u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mSnapTargetIndex = 0x10u;
    static constexpr ::std::size_t kField_predictSnapValue = 0x14u;
    static constexpr ::std::size_t kField_mTempTargetIndex = 0x28u;
    static constexpr ::std::size_t kField_mMoveMaxAbsVec = 0x2Cu;
    static constexpr ::std::size_t kField_mSnapStatus = 0x30u;
    static constexpr ::std::size_t kField_mIsSnapWithPredict = 0x34u;
    static constexpr ::std::size_t kField_mIsTempTarget = 0x35u;
    static constexpr ::std::size_t kField_mIsFinishCallbackDone = 0x36u;
    static constexpr ::std::size_t kField_mIsForceSnapTo = 0x37u;
    static constexpr ::std::size_t kField_mIsSnapDirect = 0x38u;
    static constexpr ::std::size_t kField_mCurSnapVal = 0x3Cu;
    static constexpr ::std::size_t kField_mTargetSnapVal = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBA0B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFEA3740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2__SnapData_TypeDefinitionIndex = 49541u;
#pragma pack(push, 1)
class LoopListView2__SnapData : public ::Il2CppObject {
public:
    ::System::Int32 mSnapTargetIndex; // 0x10
    ::SuperScrollView::LoopListView2__PredictSnapValue predictSnapValue; // 0x14
    ::System::Int32 mTempTargetIndex; // 0x28
    ::System::Single mMoveMaxAbsVec; // 0x2C
    ::SuperScrollView::SnapStatus mSnapStatus; // 0x30
    ::System::Boolean mIsSnapWithPredict; // 0x34
    ::System::Boolean mIsTempTarget; // 0x35
    ::System::Boolean mIsFinishCallbackDone; // 0x36
    ::System::Boolean mIsForceSnapTo; // 0x37
    ::System::Int32 mIsSnapDirect; // 0x38
    ::System::Single mCurSnapVal; // 0x3C
    ::System::Single mTargetSnapVal; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFEA3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SNAPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2__SnapData) == 0x48, "LoopListView2__SnapData size mismatch");
static_assert(offsetof(LoopListView2__SnapData, mSnapTargetIndex) == 0x10, "LoopListView2__SnapData.mSnapTargetIndex offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, predictSnapValue) == 0x14, "LoopListView2__SnapData.predictSnapValue offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mTempTargetIndex) == 0x28, "LoopListView2__SnapData.mTempTargetIndex offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mMoveMaxAbsVec) == 0x2C, "LoopListView2__SnapData.mMoveMaxAbsVec offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mSnapStatus) == 0x30, "LoopListView2__SnapData.mSnapStatus offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mIsSnapWithPredict) == 0x34, "LoopListView2__SnapData.mIsSnapWithPredict offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mIsTempTarget) == 0x35, "LoopListView2__SnapData.mIsTempTarget offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mIsFinishCallbackDone) == 0x36, "LoopListView2__SnapData.mIsFinishCallbackDone offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mIsForceSnapTo) == 0x37, "LoopListView2__SnapData.mIsForceSnapTo offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mIsSnapDirect) == 0x38, "LoopListView2__SnapData.mIsSnapDirect offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mCurSnapVal) == 0x3C, "LoopListView2__SnapData.mCurSnapVal offset mismatch");
static_assert(offsetof(LoopListView2__SnapData, mTargetSnapVal) == 0x40, "LoopListView2__SnapData.mTargetSnapVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
