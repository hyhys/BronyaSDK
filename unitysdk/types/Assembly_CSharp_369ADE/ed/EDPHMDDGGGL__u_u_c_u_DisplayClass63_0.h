#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0x15D1F6F0)
#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_2_OFFSET UNITYSDK_OFFSET(0x15D35F30)
#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_1_OFFSET UNITYSDK_OFFSET(0x15D35F60)
#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_0_OFFSET UNITYSDK_OFFSET(0x15D35F90)

namespace offsets {
struct EDPHMDDGGGL__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63263u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_character = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D1F6F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStoryCharacter_b_u_2 = 0x15D35F30u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStoryCharacter_b_u_1 = 0x15D35F60u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStoryCharacter_b_u_0 = 0x15D35F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 63263u;
#pragma pack(push, 1)
class EDPHMDDGGGL__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::EDPHMDDGGGL* u_u_4_u_this; // 0x10
    ::EDPHMDDGGGL__OOIBMCEBAPB* character; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D1F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateStoryCharacter_b_u_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateStoryCharacter_b_u_2 { static constexpr ::std::uintptr_t rva = 0x15D35F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStoryCharacter>b__2"; using Fn = Fn_u_u_CreateStoryCharacter_b_u_2; };
    ::System::Void u_u_CreateStoryCharacter_b_u_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateStoryCharacter_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateStoryCharacter_b_u_1 { static constexpr ::std::uintptr_t rva = 0x15D35F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStoryCharacter>b__1"; using Fn = Fn_u_u_CreateStoryCharacter_b_u_1; };
    ::System::Void u_u_CreateStoryCharacter_b_u_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateStoryCharacter_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateStoryCharacter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15D35F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStoryCharacter>b__0"; using Fn = Fn_u_u_CreateStoryCharacter_b_u_0; };
    ::System::Void u_u_CreateStoryCharacter_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS63_0_CREATESTORYCHARACTER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__u_u_c_u_DisplayClass63_0) == 0x20, "EDPHMDDGGGL__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(EDPHMDDGGGL__u_u_c_u_DisplayClass63_0, u_u_4_u_this) == 0x10, "EDPHMDDGGGL__u_u_c_u_DisplayClass63_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__u_u_c_u_DisplayClass63_0, character) == 0x18, "EDPHMDDGGGL__u_u_c_u_DisplayClass63_0.character offset mismatch");
UNITYSDK_DIAG_POP
