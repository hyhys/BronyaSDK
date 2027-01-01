#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1760E2F0)
#define GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_0_OFFSET UNITYSDK_OFFSET(0x1760EB40)
#define GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_2_OFFSET UNITYSDK_OFFSET(0x1760EB90)

namespace offsets {
struct GPLMEFBGGGM__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onSwitchFinish = 0x18u;
    static constexpr ::std::size_t kField_playerRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760E2F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStoryPlayer_b_u_0 = 0x1760EB40u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStoryPlayer_b_u_2 = 0x1760EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLMEFBGGGM__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 63300u;
#pragma pack(push, 1)
class GPLMEFBGGGM__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::GPLMEFBGGGM* u_u_4_u_this; // 0x10
    ::System::Action* onSwitchFinish; // 0x18
    ::RPG::GameCore::StoryCharacterRow* playerRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateStoryPlayer_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateStoryPlayer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1760EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStoryPlayer>b__0"; using Fn = Fn_u_u_CreateStoryPlayer_b_u_0; };
    ::System::Void u_u_CreateStoryPlayer_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateStoryPlayer_b_u_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_CreateStoryPlayer_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1760EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStoryPlayer>b__2"; using Fn = Fn_u_u_CreateStoryPlayer_b_u_2; };
    ::System::Void u_u_CreateStoryPlayer_b_u_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_U_U_C_U_DISPLAYCLASS4_0_CREATESTORYPLAYER_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLMEFBGGGM__u_u_c_u_DisplayClass4_0) == 0x28, "GPLMEFBGGGM__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GPLMEFBGGGM__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "GPLMEFBGGGM__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GPLMEFBGGGM__u_u_c_u_DisplayClass4_0, onSwitchFinish) == 0x18, "GPLMEFBGGGM__u_u_c_u_DisplayClass4_0.onSwitchFinish offset mismatch");
static_assert(offsetof(GPLMEFBGGGM__u_u_c_u_DisplayClass4_0, playerRow) == 0x20, "GPLMEFBGGGM__u_u_c_u_DisplayClass4_0.playerRow offset mismatch");
UNITYSDK_DIAG_POP
