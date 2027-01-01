#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBA790)
#define SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET UNITYSDK_OFFSET(0xFEBA730)

namespace SuperScrollView {
namespace offsets {
struct LoopListViewInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49539u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mSnapFinishCallbackThreshold = 0x10u;
    static constexpr ::std::size_t kField_mSnapFinishThreshold = 0x14u;
    static constexpr ::std::size_t kField_mSnapVecThreshold = 0x18u;
    static constexpr ::std::size_t kField_mDistanceForRecycle0 = 0x1Cu;
    static constexpr ::std::size_t kField_mDistanceForNew1 = 0x20u;
    static constexpr ::std::size_t kField_mForbidAutoScrollWhenItemSelected = 0x24u;
    static constexpr ::std::size_t kField_mMovePanelUseViewPortSize = 0x25u;
    static constexpr ::std::size_t kField_mDistanceForRecycle1 = 0x28u;
    static constexpr ::std::size_t kField_mSmoothDumpRate = 0x2Cu;
    static constexpr ::std::size_t kField_mItemDefaultWithPaddingSize = 0x30u;
    static constexpr ::std::size_t kField_mDistanceForNew0 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBA790u;
    static constexpr ::std::uintptr_t kRva_CopyDefaultInitParam = 0xFEBA730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListViewInitParam_TypeDefinitionIndex = 49539u;
#pragma pack(push, 1)
class LoopListViewInitParam : public ::Il2CppObject {
public:
    ::System::Single mSnapFinishCallbackThreshold; // 0x10
    ::System::Single mSnapFinishThreshold; // 0x14
    ::System::Single mSnapVecThreshold; // 0x18
    ::System::Single mDistanceForRecycle0; // 0x1C
    ::System::Single mDistanceForNew1; // 0x20
    ::System::Boolean mForbidAutoScrollWhenItemSelected; // 0x24
    ::System::Boolean mMovePanelUseViewPortSize; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Single mDistanceForRecycle1; // 0x28
    ::System::Single mSmoothDumpRate; // 0x2C
    ::System::Single mItemDefaultWithPaddingSize; // 0x30
    ::System::Single mDistanceForNew0; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyDefaultInitParam = ::SuperScrollView::LoopListViewInitParam* (*)(const ::MethodInfo*);
    struct Hook_CopyDefaultInitParam { static constexpr ::std::uintptr_t rva = 0xFEBA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDefaultInitParam"; using Fn = Fn_CopyDefaultInitParam; };
    static ::SuperScrollView::LoopListViewInitParam* CopyDefaultInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewInitParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListViewInitParam) == 0x38, "LoopListViewInitParam size mismatch");
static_assert(offsetof(LoopListViewInitParam, mSnapFinishCallbackThreshold) == 0x10, "LoopListViewInitParam.mSnapFinishCallbackThreshold offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mSnapFinishThreshold) == 0x14, "LoopListViewInitParam.mSnapFinishThreshold offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mSnapVecThreshold) == 0x18, "LoopListViewInitParam.mSnapVecThreshold offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mDistanceForRecycle0) == 0x1C, "LoopListViewInitParam.mDistanceForRecycle0 offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mDistanceForNew1) == 0x20, "LoopListViewInitParam.mDistanceForNew1 offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mForbidAutoScrollWhenItemSelected) == 0x24, "LoopListViewInitParam.mForbidAutoScrollWhenItemSelected offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mMovePanelUseViewPortSize) == 0x25, "LoopListViewInitParam.mMovePanelUseViewPortSize offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mDistanceForRecycle1) == 0x28, "LoopListViewInitParam.mDistanceForRecycle1 offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mSmoothDumpRate) == 0x2C, "LoopListViewInitParam.mSmoothDumpRate offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mItemDefaultWithPaddingSize) == 0x30, "LoopListViewInitParam.mItemDefaultWithPaddingSize offset mismatch");
static_assert(offsetof(LoopListViewInitParam, mDistanceForNew0) == 0x34, "LoopListViewInitParam.mDistanceForNew0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
