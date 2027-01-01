#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A6520)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_INITIALIZEVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xE8A6BE0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contexts = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A6520u;
    static constexpr ::std::uintptr_t kRva_m_InitializeView_b_u_0 = 0xE8A6BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 80186u;
#pragma pack(push, 1)
class MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* contexts; // 0x10
    ::RPG::Client::LittleGame::MovieGameFullScreenTranslateEffect* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeView_b_u_0 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_InitializeView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE8A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeView>b__0"; using Fn = Fn_m_InitializeView_b_u_0; };
    ::System::Void m_InitializeView_b_u_0(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_INITIALIZEVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_U_U_C_U_DISPLAYCLASS1_0_INITIALIZEVIEW_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0) == 0x20, "MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0, contexts) == 0x10, "MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0.contexts offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
