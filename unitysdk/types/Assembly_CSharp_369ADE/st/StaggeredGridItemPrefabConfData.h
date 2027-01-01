#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPREFABCONFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFECE1F0)

namespace SuperScrollView {
namespace offsets {
struct StaggeredGridItemPrefabConfData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemPrefab = 0x10u;
    static constexpr ::std::size_t kField_mPadding = 0x18u;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECE1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaggeredGridItemPrefabConfData_TypeDefinitionIndex = 49550u;
#pragma pack(push, 1)
class StaggeredGridItemPrefabConfData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* mItemPrefab; // 0x10
    ::System::Single mPadding; // 0x18
    ::System::Int32 mInitCreateCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPREFABCONFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPREFABCONFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaggeredGridItemPrefabConfData) == 0x20, "StaggeredGridItemPrefabConfData size mismatch");
static_assert(offsetof(StaggeredGridItemPrefabConfData, mItemPrefab) == 0x10, "StaggeredGridItemPrefabConfData.mItemPrefab offset mismatch");
static_assert(offsetof(StaggeredGridItemPrefabConfData, mPadding) == 0x18, "StaggeredGridItemPrefabConfData.mPadding offset mismatch");
static_assert(offsetof(StaggeredGridItemPrefabConfData, mInitCreateCount) == 0x1C, "StaggeredGridItemPrefabConfData.mInitCreateCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
