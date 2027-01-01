#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC0D00)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CLIENTCREATESTILLNPC_B_1_OFFSET UNITYSDK_OFFSET(0xFAE24C0)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass11_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_billboardCmpt = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC0D00u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStillNPC_b_u_1 = 0xFAE24C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass11_1_TypeDefinitionIndex = 60141u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass11_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::BillboardComponent* billboardCmpt; // 0x10
    ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass11_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateStillNPC_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStillNPC_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFAE24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStillNPC>b__1"; using Fn = Fn_m_ClientCreateStillNPC_b_u_1; };
    ::System::Void m_ClientCreateStillNPC_b_u_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CLIENTCREATESTILLNPC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_1_CLIENTCREATESTILLNPC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass11_1) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass11_1 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_1, billboardCmpt) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass11_1.billboardCmpt offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_1, CS_u_8_u_locals1) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass11_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
