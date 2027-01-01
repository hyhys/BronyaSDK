#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED38080)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_0_OFFSET UNITYSDK_OFFSET(0xED38360)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_1_OFFSET UNITYSDK_OFFSET(0xED383F0)

namespace RPG::Client {
namespace offsets {
struct NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_ev = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38080u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_0 = 0xED38360u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_1 = 0xED383F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 72416u;
#pragma pack(push, 1)
class NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NPCPedestrianV2BatchAnimationEvent* u_u_4_u_this; // 0x10
    ::System::String* ev; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED38360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__0"; using Fn = Fn_m_Awake_b_u_0; };
    ::System::Void m_Awake_b_u_0(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimEventObjCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Awake_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_1 { static constexpr ::std::uintptr_t rva = 0xED383F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__1"; using Fn = Fn_m_Awake_b_u_1; };
    ::System::Void m_Awake_b_u_1(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimEventObjCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_U_U_C_U_DISPLAYCLASS4_0_AWAKE_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0) == 0x20, "NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0, ev) == 0x18, "NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0.ev offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
