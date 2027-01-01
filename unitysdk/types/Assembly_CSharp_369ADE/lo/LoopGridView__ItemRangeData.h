#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ITEMRANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA0CC0)

namespace SuperScrollView {
namespace offsets {
struct LoopGridView__ItemRangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mMaxRow = 0x10u;
    static constexpr ::std::size_t kField_mMinColumn = 0x14u;
    static constexpr ::std::size_t kField_mCheckedPosition = 0x18u;
    static constexpr ::std::size_t kField_mMinRow = 0x20u;
    static constexpr ::std::size_t kField_mMaxColumn = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEA0CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridView__ItemRangeData_TypeDefinitionIndex = 49532u;
#pragma pack(push, 1)
class LoopGridView__ItemRangeData : public ::Il2CppObject {
public:
    ::System::Int32 mMaxRow; // 0x10
    ::System::Int32 mMinColumn; // 0x14
    ::UnityEngine::Vector2 mCheckedPosition; // 0x18
    ::System::Int32 mMinRow; // 0x20
    ::System::Int32 mMaxColumn; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEA0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ITEMRANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ITEMRANGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridView__ItemRangeData) == 0x28, "LoopGridView__ItemRangeData size mismatch");
static_assert(offsetof(LoopGridView__ItemRangeData, mMaxRow) == 0x10, "LoopGridView__ItemRangeData.mMaxRow offset mismatch");
static_assert(offsetof(LoopGridView__ItemRangeData, mMinColumn) == 0x14, "LoopGridView__ItemRangeData.mMinColumn offset mismatch");
static_assert(offsetof(LoopGridView__ItemRangeData, mCheckedPosition) == 0x18, "LoopGridView__ItemRangeData.mCheckedPosition offset mismatch");
static_assert(offsetof(LoopGridView__ItemRangeData, mMinRow) == 0x20, "LoopGridView__ItemRangeData.mMinRow offset mismatch");
static_assert(offsetof(LoopGridView__ItemRangeData, mMaxColumn) == 0x24, "LoopGridView__ItemRangeData.mMaxColumn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
