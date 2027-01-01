#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILLSTYLEREMARKITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE606270)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillStyleRemarkItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67635u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TitleText = 0x10u;
    static constexpr ::std::size_t kField_Text = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE606270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillStyleRemarkItem_TypeDefinitionIndex = 67635u;
#pragma pack(push, 1)
class GridFightRoleSkillStyleRemarkItem : public ::Il2CppObject {
public:
    ::System::String* TitleText; // 0x10
    ::System::String* Text; // 0x18
    ::System::Boolean IsActive; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE606270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLSTYLEREMARKITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLSTYLEREMARKITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillStyleRemarkItem) == 0x28, "GridFightRoleSkillStyleRemarkItem size mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkItem, TitleText) == 0x10, "GridFightRoleSkillStyleRemarkItem.TitleText offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkItem, Text) == 0x18, "GridFightRoleSkillStyleRemarkItem.Text offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkItem, IsActive) == 0x20, "GridFightRoleSkillStyleRemarkItem.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
