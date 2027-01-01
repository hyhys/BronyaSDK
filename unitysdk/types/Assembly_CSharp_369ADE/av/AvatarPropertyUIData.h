#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARPROPERTYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD95B630)

namespace RPG::Client {
namespace offsets {
struct AvatarPropertyUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65054u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Num = 0x18u;
    static constexpr ::std::size_t kField_AddNum = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_NumOverrideAsSecret = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPropertyUIData_TypeDefinitionIndex = 65054u;
#pragma pack(push, 1)
class AvatarPropertyUIData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* Num; // 0x18
    ::System::String* AddNum; // 0x20
    ::RPG::Client::TextID Title; // 0x28
    ::System::Boolean NumOverrideAsSecret; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROPERTYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROPERTYUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPropertyUIData) == 0x40, "AvatarPropertyUIData size mismatch");
static_assert(offsetof(AvatarPropertyUIData, IconPath) == 0x10, "AvatarPropertyUIData.IconPath offset mismatch");
static_assert(offsetof(AvatarPropertyUIData, Num) == 0x18, "AvatarPropertyUIData.Num offset mismatch");
static_assert(offsetof(AvatarPropertyUIData, AddNum) == 0x20, "AvatarPropertyUIData.AddNum offset mismatch");
static_assert(offsetof(AvatarPropertyUIData, Title) == 0x28, "AvatarPropertyUIData.Title offset mismatch");
static_assert(offsetof(AvatarPropertyUIData, NumOverrideAsSecret) == 0x38, "AvatarPropertyUIData.NumOverrideAsSecret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
