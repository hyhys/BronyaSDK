#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFECE280)
#define SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET UNITYSDK_OFFSET(0xFECE200)

namespace SuperScrollView {
namespace offsets {
struct StaggeredGridViewInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49551u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mDistanceForRecycle1 = 0x10u;
    static constexpr ::std::size_t kField_mDistanceForNew0 = 0x14u;
    static constexpr ::std::size_t kField_mItemDefaultWithPaddingSize = 0x18u;
    static constexpr ::std::size_t kField_mDistanceForRecycle0 = 0x1Cu;
    static constexpr ::std::size_t kField_mDistanceForNew1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECE280u;
    static constexpr ::std::uintptr_t kRva_CopyDefaultInitParam = 0xFECE200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaggeredGridViewInitParam_TypeDefinitionIndex = 49551u;
#pragma pack(push, 1)
class StaggeredGridViewInitParam : public ::Il2CppObject {
public:
    ::System::Single mDistanceForRecycle1; // 0x10
    ::System::Single mDistanceForNew0; // 0x14
    ::System::Single mItemDefaultWithPaddingSize; // 0x18
    ::System::Single mDistanceForRecycle0; // 0x1C
    ::System::Single mDistanceForNew1; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyDefaultInitParam = ::SuperScrollView::StaggeredGridViewInitParam* (*)(const ::MethodInfo*);
    struct Hook_CopyDefaultInitParam { static constexpr ::std::uintptr_t rva = 0xFECE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDefaultInitParam"; using Fn = Fn_CopyDefaultInitParam; };
    static ::SuperScrollView::StaggeredGridViewInitParam* CopyDefaultInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::StaggeredGridViewInitParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDVIEWINITPARAM_COPYDEFAULTINITPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaggeredGridViewInitParam) == 0x28, "StaggeredGridViewInitParam size mismatch");
static_assert(offsetof(StaggeredGridViewInitParam, mDistanceForRecycle1) == 0x10, "StaggeredGridViewInitParam.mDistanceForRecycle1 offset mismatch");
static_assert(offsetof(StaggeredGridViewInitParam, mDistanceForNew0) == 0x14, "StaggeredGridViewInitParam.mDistanceForNew0 offset mismatch");
static_assert(offsetof(StaggeredGridViewInitParam, mItemDefaultWithPaddingSize) == 0x18, "StaggeredGridViewInitParam.mItemDefaultWithPaddingSize offset mismatch");
static_assert(offsetof(StaggeredGridViewInitParam, mDistanceForRecycle0) == 0x1C, "StaggeredGridViewInitParam.mDistanceForRecycle0 offset mismatch");
static_assert(offsetof(StaggeredGridViewInitParam, mDistanceForNew1) == 0x20, "StaggeredGridViewInitParam.mDistanceForNew1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
