#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONSTERAVATARPROPERTYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC1BD0)

namespace RPG::Client {
namespace offsets {
struct MonsterAvatarPropertyUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64811u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Num = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_AddNum = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC1BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterAvatarPropertyUIData_TypeDefinitionIndex = 64811u;
#pragma pack(push, 1)
class MonsterAvatarPropertyUIData : public ::Il2CppObject {
public:
    ::System::String* Num; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* AddNum; // 0x20
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERAVATARPROPERTYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERAVATARPROPERTYUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterAvatarPropertyUIData) == 0x38, "MonsterAvatarPropertyUIData size mismatch");
static_assert(offsetof(MonsterAvatarPropertyUIData, Num) == 0x10, "MonsterAvatarPropertyUIData.Num offset mismatch");
static_assert(offsetof(MonsterAvatarPropertyUIData, IconPath) == 0x18, "MonsterAvatarPropertyUIData.IconPath offset mismatch");
static_assert(offsetof(MonsterAvatarPropertyUIData, AddNum) == 0x20, "MonsterAvatarPropertyUIData.AddNum offset mismatch");
static_assert(offsetof(MonsterAvatarPropertyUIData, Title) == 0x28, "MonsterAvatarPropertyUIData.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
