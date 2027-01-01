#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_ITEMINDEXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE89470)

namespace SuperScrollView {
namespace offsets {
struct ItemIndexData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49552u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mGroupIndex = 0x10u;
    static constexpr ::std::size_t kField_mIndexInGroup = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE89470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemIndexData_TypeDefinitionIndex = 49552u;
#pragma pack(push, 1)
class ItemIndexData : public ::Il2CppObject {
public:
    ::System::Int32 mGroupIndex; // 0x10
    ::System::Int32 mIndexInGroup; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE89470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMINDEXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMINDEXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemIndexData) == 0x18, "ItemIndexData size mismatch");
static_assert(offsetof(ItemIndexData, mGroupIndex) == 0x10, "ItemIndexData.mGroupIndex offset mismatch");
static_assert(offsetof(ItemIndexData, mIndexInGroup) == 0x14, "ItemIndexData.mIndexInGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
