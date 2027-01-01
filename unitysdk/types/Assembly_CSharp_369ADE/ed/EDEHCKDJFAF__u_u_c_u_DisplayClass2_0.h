#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x152460A0)
#define EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_0_OFFSET UNITYSDK_OFFSET(0x152464A0)
#define EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_1_OFFSET UNITYSDK_OFFSET(0x152465E0)

namespace offsets {
struct EDEHCKDJFAF__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68703u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillData = 0x10u;
    static constexpr ::std::size_t kField_skillTreeRow = 0x18u;
    static constexpr ::std::size_t kField_item = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152460A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateItem_b_u_0 = 0x152464A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateItem_b_u_1 = 0x152465E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDEHCKDJFAF__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 68703u;
#pragma pack(push, 1)
class EDEHCKDJFAF__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ICharacterSkillRowData* skillData; // 0x10
    ::RPG::GameCore::AvatarSkillTreeRow* skillTreeRow; // 0x18
    ::RPG::Client::SkillTreeGrowthGuideItem* item; // 0x20
    ::EDEHCKDJFAF* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItem_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0x152464A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItem>b__0"; using Fn = Fn_m_CreateItem_b_u_0; };
    ::System::String* m_CreateItem_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItem_b_u_1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateItem_b_u_1 { static constexpr ::std::uintptr_t rva = 0x152465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItem>b__1"; using Fn = Fn_m_CreateItem_b_u_1; };
    ::System::String* m_CreateItem_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_U_U_C_U_DISPLAYCLASS2_0_CREATEITEM_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDEHCKDJFAF__u_u_c_u_DisplayClass2_0) == 0x30, "EDEHCKDJFAF__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(EDEHCKDJFAF__u_u_c_u_DisplayClass2_0, skillData) == 0x10, "EDEHCKDJFAF__u_u_c_u_DisplayClass2_0.skillData offset mismatch");
static_assert(offsetof(EDEHCKDJFAF__u_u_c_u_DisplayClass2_0, skillTreeRow) == 0x18, "EDEHCKDJFAF__u_u_c_u_DisplayClass2_0.skillTreeRow offset mismatch");
static_assert(offsetof(EDEHCKDJFAF__u_u_c_u_DisplayClass2_0, item) == 0x20, "EDEHCKDJFAF__u_u_c_u_DisplayClass2_0.item offset mismatch");
static_assert(offsetof(EDEHCKDJFAF__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x28, "EDEHCKDJFAF__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
