#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA20F0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET UNITYSDK_OFFSET(0xFEA2090)

namespace SuperScrollView {
namespace offsets {
struct LoopGridViewInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mSmoothDumpRate = 0x10u;
    static constexpr ::std::size_t kField_mSnapVecThreshold = 0x14u;
    static constexpr ::std::size_t kField_mSnapFinishThreshold = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEA20F0u;
    static constexpr ::std::uintptr_t kRva_CopyDefaultInitParam = 0xFEA2090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridViewInitParam_TypeDefinitionIndex = 49528u;
#pragma pack(push, 1)
class LoopGridViewInitParam : public ::Il2CppObject {
public:
    ::System::Single mSmoothDumpRate; // 0x10
    ::System::Single mSnapVecThreshold; // 0x14
    ::System::Single mSnapFinishThreshold; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEA20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyDefaultInitParam = ::SuperScrollView::LoopGridViewInitParam* (*)(const ::MethodInfo*);
    struct Hook_CopyDefaultInitParam { static constexpr ::std::uintptr_t rva = 0xFEA2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDefaultInitParam"; using Fn = Fn_CopyDefaultInitParam; };
    static ::SuperScrollView::LoopGridViewInitParam* CopyDefaultInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewInitParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridViewInitParam) == 0x20, "LoopGridViewInitParam size mismatch");
static_assert(offsetof(LoopGridViewInitParam, mSmoothDumpRate) == 0x10, "LoopGridViewInitParam.mSmoothDumpRate offset mismatch");
static_assert(offsetof(LoopGridViewInitParam, mSnapVecThreshold) == 0x14, "LoopGridViewInitParam.mSnapVecThreshold offset mismatch");
static_assert(offsetof(LoopGridViewInitParam, mSnapFinishThreshold) == 0x18, "LoopGridViewInitParam.mSnapFinishThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
