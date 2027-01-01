#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"

#define RPG_CLIENT_AVATARGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD93E540)

namespace RPG::Client {
namespace offsets {
struct AvatarGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68654u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReportMarkString = 0x20u;
    static constexpr ::std::size_t kField_GetGuideDesc = 0x28u;
    static constexpr ::std::size_t kField_IsAllDone = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93E540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGrowthGuideItem_TypeDefinitionIndex = 68654u;
#pragma pack(push, 1)
class AvatarGrowthGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::System::String* ReportMarkString; // 0x20
    ::Il2CppObject* GetGuideDesc; // 0x28
    ::System::Boolean IsAllDone; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGrowthGuideItem) == 0x38, "AvatarGrowthGuideItem size mismatch");
static_assert(offsetof(AvatarGrowthGuideItem, ReportMarkString) == 0x20, "AvatarGrowthGuideItem.ReportMarkString offset mismatch");
static_assert(offsetof(AvatarGrowthGuideItem, GetGuideDesc) == 0x28, "AvatarGrowthGuideItem.GetGuideDesc offset mismatch");
static_assert(offsetof(AvatarGrowthGuideItem, IsAllDone) == 0x30, "AvatarGrowthGuideItem.IsAllDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
