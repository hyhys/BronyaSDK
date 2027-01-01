#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARACTERSKILLITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC739B0)

namespace RPG::Client {
namespace offsets {
struct CharacterSkillItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillLevelInput = 0x10u;
    static constexpr ::std::size_t kField_SkillItemNameText = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_SkillItemRootGO = 0x28u;
    static constexpr ::std::size_t kField_SkillLevel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC739B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSkillItemData_TypeDefinitionIndex = 76058u;
#pragma pack(push, 1)
class CharacterSkillItemData : public ::Il2CppObject {
public:
    ::UnityEngine::UI::InputField* SkillLevelInput; // 0x10
    ::UnityEngine::UI::Text* SkillItemNameText; // 0x18
    ::System::String* SkillName; // 0x20
    ::UnityEngine::GameObject* SkillItemRootGO; // 0x28
    ::System::Int32 SkillLevel; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSKILLITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSKILLITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSkillItemData) == 0x38, "CharacterSkillItemData size mismatch");
static_assert(offsetof(CharacterSkillItemData, SkillLevelInput) == 0x10, "CharacterSkillItemData.SkillLevelInput offset mismatch");
static_assert(offsetof(CharacterSkillItemData, SkillItemNameText) == 0x18, "CharacterSkillItemData.SkillItemNameText offset mismatch");
static_assert(offsetof(CharacterSkillItemData, SkillName) == 0x20, "CharacterSkillItemData.SkillName offset mismatch");
static_assert(offsetof(CharacterSkillItemData, SkillItemRootGO) == 0x28, "CharacterSkillItemData.SkillItemRootGO offset mismatch");
static_assert(offsetof(CharacterSkillItemData, SkillLevel) == 0x30, "CharacterSkillItemData.SkillLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
