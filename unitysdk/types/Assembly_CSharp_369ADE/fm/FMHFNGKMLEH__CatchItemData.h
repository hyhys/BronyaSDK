#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMHFNGKMLEH_CATCHITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x172BEED0)

namespace offsets {
struct FMHFNGKMLEH__CatchItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62733u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_GroupEntityID = 0x14u;
    static constexpr ::std::size_t kField_ItemPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_WaitSeconds = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BEED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMHFNGKMLEH__CatchItemData_TypeDefinitionIndex = 62733u;
#pragma pack(push, 1)
class FMHFNGKMLEH__CatchItemData : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 GroupEntityID; // 0x14
    ::System::String* ItemPrefabPath; // 0x18
    ::System::Single WaitSeconds; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHFNGKMLEH_CATCHITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHFNGKMLEH_CATCHITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMHFNGKMLEH__CatchItemData) == 0x28, "FMHFNGKMLEH__CatchItemData size mismatch");
static_assert(offsetof(FMHFNGKMLEH__CatchItemData, GroupID) == 0x10, "FMHFNGKMLEH__CatchItemData.GroupID offset mismatch");
static_assert(offsetof(FMHFNGKMLEH__CatchItemData, GroupEntityID) == 0x14, "FMHFNGKMLEH__CatchItemData.GroupEntityID offset mismatch");
static_assert(offsetof(FMHFNGKMLEH__CatchItemData, ItemPrefabPath) == 0x18, "FMHFNGKMLEH__CatchItemData.ItemPrefabPath offset mismatch");
static_assert(offsetof(FMHFNGKMLEH__CatchItemData, WaitSeconds) == 0x20, "FMHFNGKMLEH__CatchItemData.WaitSeconds offset mismatch");
UNITYSDK_DIAG_POP
