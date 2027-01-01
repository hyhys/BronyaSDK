#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC5AE0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CLIENTCREATESTORYPROPENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xFAE2AB0)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60145u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_artPrefabIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC5AE0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryPropEntity_b_u_0 = 0xFAE2AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 60145u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::System::Int32 artPrefabIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryPropEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryPropEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryPropEntity>b__0"; using Fn = Fn_m_ClientCreateStoryPropEntity_b_u_0; };
    ::System::Void m_ClientCreateStoryPropEntity_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CLIENTCREATESTORYPROPENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS29_0_CLIENTCREATESTORYPROPENTITY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass29_0) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass29_0, artPrefabIndex) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass29_0.artPrefabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
