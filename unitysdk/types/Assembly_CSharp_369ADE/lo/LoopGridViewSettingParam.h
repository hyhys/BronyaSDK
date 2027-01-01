#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEWSETTINGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA2850)

namespace SuperScrollView {
namespace offsets {
struct LoopGridViewSettingParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49529u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mGridFixedType = 0x10u;
    static constexpr ::std::size_t kField_mItemPadding = 0x18u;
    static constexpr ::std::size_t kField_mItemSize = 0x20u;
    static constexpr ::std::size_t kField_mFixedRowOrColumnCount = 0x28u;
    static constexpr ::std::size_t kField_mPadding = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEA2850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridViewSettingParam_TypeDefinitionIndex = 49529u;
#pragma pack(push, 1)
class LoopGridViewSettingParam : public ::Il2CppObject {
public:
    ::Il2CppObject* mGridFixedType; // 0x10
    ::Il2CppObject* mItemPadding; // 0x18
    ::Il2CppObject* mItemSize; // 0x20
    ::Il2CppObject* mFixedRowOrColumnCount; // 0x28
    ::Il2CppObject* mPadding; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEA2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEWSETTINGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEWSETTINGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridViewSettingParam) == 0x38, "LoopGridViewSettingParam size mismatch");
static_assert(offsetof(LoopGridViewSettingParam, mGridFixedType) == 0x10, "LoopGridViewSettingParam.mGridFixedType offset mismatch");
static_assert(offsetof(LoopGridViewSettingParam, mItemPadding) == 0x18, "LoopGridViewSettingParam.mItemPadding offset mismatch");
static_assert(offsetof(LoopGridViewSettingParam, mItemSize) == 0x20, "LoopGridViewSettingParam.mItemSize offset mismatch");
static_assert(offsetof(LoopGridViewSettingParam, mFixedRowOrColumnCount) == 0x28, "LoopGridViewSettingParam.mFixedRowOrColumnCount offset mismatch");
static_assert(offsetof(LoopGridViewSettingParam, mPadding) == 0x30, "LoopGridViewSettingParam.mPadding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
