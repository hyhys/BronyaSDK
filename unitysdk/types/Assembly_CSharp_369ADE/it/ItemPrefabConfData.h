#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_ITEMPREFABCONFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE8BD90)

namespace SuperScrollView {
namespace offsets {
struct ItemPrefabConfData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49538u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemPrefab = 0x10u;
    static constexpr ::std::size_t kField_mPadding = 0x18u;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x1Cu;
    static constexpr ::std::size_t kField_mStartPosOffset = 0x20u;
    static constexpr ::std::size_t kField_RedefineHeight = 0x24u;
    static constexpr ::std::size_t kField_RedefineWidth = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE8BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemPrefabConfData_TypeDefinitionIndex = 49538u;
#pragma pack(push, 1)
class ItemPrefabConfData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* mItemPrefab; // 0x10
    ::System::Single mPadding; // 0x18
    ::System::Int32 mInitCreateCount; // 0x1C
    ::System::Single mStartPosOffset; // 0x20
    ::System::Single RedefineHeight; // 0x24
    ::System::Single RedefineWidth; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE8BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPREFABCONFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPREFABCONFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemPrefabConfData) == 0x30, "ItemPrefabConfData size mismatch");
static_assert(offsetof(ItemPrefabConfData, mItemPrefab) == 0x10, "ItemPrefabConfData.mItemPrefab offset mismatch");
static_assert(offsetof(ItemPrefabConfData, mPadding) == 0x18, "ItemPrefabConfData.mPadding offset mismatch");
static_assert(offsetof(ItemPrefabConfData, mInitCreateCount) == 0x1C, "ItemPrefabConfData.mInitCreateCount offset mismatch");
static_assert(offsetof(ItemPrefabConfData, mStartPosOffset) == 0x20, "ItemPrefabConfData.mStartPosOffset offset mismatch");
static_assert(offsetof(ItemPrefabConfData, RedefineHeight) == 0x24, "ItemPrefabConfData.RedefineHeight offset mismatch");
static_assert(offsetof(ItemPrefabConfData, RedefineWidth) == 0x28, "ItemPrefabConfData.RedefineWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
