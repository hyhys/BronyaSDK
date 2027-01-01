#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC60D0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CLIENTCREATEUI3DSERVANTMODELENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xFAE2B00)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60146u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modelCmpt = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC60D0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateUI3DServantModelEntity_b_u_0 = 0xFAE2B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 60146u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterModelComponent* modelCmpt; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateUI3DServantModelEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateUI3DServantModelEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateUI3DServantModelEntity>b__0"; using Fn = Fn_m_ClientCreateUI3DServantModelEntity_b_u_0; };
    ::System::Void m_ClientCreateUI3DServantModelEntity_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CLIENTCREATEUI3DSERVANTMODELENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS31_0_CLIENTCREATEUI3DSERVANTMODELENTITY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass31_0) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass31_0, modelCmpt) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass31_0.modelCmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
