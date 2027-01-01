#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMDISPLAYDATAEXTRAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE761CF0)

namespace RPG::Client {
namespace offsets {
struct ItemDisplayDataExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68829u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFromMultipleDrop = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE761CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemDisplayDataExtraInfo_TypeDefinitionIndex = 68829u;
#pragma pack(push, 1)
class ItemDisplayDataExtraInfo : public ::Il2CppObject {
public:
    ::System::Boolean IsFromMultipleDrop; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE761CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATAEXTRAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATAEXTRAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemDisplayDataExtraInfo) == 0x18, "ItemDisplayDataExtraInfo size mismatch");
static_assert(offsetof(ItemDisplayDataExtraInfo, IsFromMultipleDrop) == 0x10, "ItemDisplayDataExtraInfo.IsFromMultipleDrop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
