#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA79010)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_LOADSUBUNITYGO_B_0_OFFSET UNITYSDK_OFFSET(0xFA7A460)

namespace RPG::GameCore {
namespace offsets {
struct CharacterModelComponent__u_u_c_u_DisplayClass458_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_childPath = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA79010u;
    static constexpr ::std::uintptr_t kRva_m_LoadSubUnityGO_b_u_0 = 0xFA7A460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterModelComponent__u_u_c_u_DisplayClass458_0_TypeDefinitionIndex = 59541u;
#pragma pack(push, 1)
class CharacterModelComponent__u_u_c_u_DisplayClass458_0 : public ::Il2CppObject {
public:
    ::System::String* childPath; // 0x10
    ::RPG::GameCore::CharacterModelComponent* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA79010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadSubUnityGO_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_LoadSubUnityGO_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadSubUnityGO>b__0"; using Fn = Fn_m_LoadSubUnityGO_b_u_0; };
    ::System::Void m_LoadSubUnityGO_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_LOADSUBUNITYGO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_U_U_C_U_DISPLAYCLASS458_0_LOADSUBUNITYGO_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterModelComponent__u_u_c_u_DisplayClass458_0) == 0x20, "CharacterModelComponent__u_u_c_u_DisplayClass458_0 size mismatch");
static_assert(offsetof(CharacterModelComponent__u_u_c_u_DisplayClass458_0, childPath) == 0x10, "CharacterModelComponent__u_u_c_u_DisplayClass458_0.childPath offset mismatch");
static_assert(offsetof(CharacterModelComponent__u_u_c_u_DisplayClass458_0, u_u_4_u_this) == 0x18, "CharacterModelComponent__u_u_c_u_DisplayClass458_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
