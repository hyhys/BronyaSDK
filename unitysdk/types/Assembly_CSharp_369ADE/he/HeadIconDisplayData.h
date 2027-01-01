#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ic/IconType.h"

#define RPG_CLIENT_HEADICONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DD780)

namespace RPG::Client {
namespace offsets {
struct HeadIconDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68762u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_IsNew = 0x1Cu;
    static constexpr ::std::size_t kField_IsVisible = 0x1Du;
    static constexpr ::std::size_t kField_SortType = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_ReleaseTime = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DD780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadIconDisplayData_TypeDefinitionIndex = 68762u;
#pragma pack(push, 1)
class HeadIconDisplayData : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::System::Boolean IsNew; // 0x1C
    ::System::Boolean IsVisible; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::UInt32 SortType; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 ReleaseTime; // 0x28
    ::RPG::GameCore::IconType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadIconDisplayData) == 0x30, "HeadIconDisplayData size mismatch");
static_assert(offsetof(HeadIconDisplayData, ImagePath) == 0x10, "HeadIconDisplayData.ImagePath offset mismatch");
static_assert(offsetof(HeadIconDisplayData, AvatarID) == 0x18, "HeadIconDisplayData.AvatarID offset mismatch");
static_assert(offsetof(HeadIconDisplayData, IsNew) == 0x1C, "HeadIconDisplayData.IsNew offset mismatch");
static_assert(offsetof(HeadIconDisplayData, IsVisible) == 0x1D, "HeadIconDisplayData.IsVisible offset mismatch");
static_assert(offsetof(HeadIconDisplayData, SortType) == 0x20, "HeadIconDisplayData.SortType offset mismatch");
static_assert(offsetof(HeadIconDisplayData, ID) == 0x24, "HeadIconDisplayData.ID offset mismatch");
static_assert(offsetof(HeadIconDisplayData, ReleaseTime) == 0x28, "HeadIconDisplayData.ReleaseTime offset mismatch");
static_assert(offsetof(HeadIconDisplayData, Type) == 0x2C, "HeadIconDisplayData.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
