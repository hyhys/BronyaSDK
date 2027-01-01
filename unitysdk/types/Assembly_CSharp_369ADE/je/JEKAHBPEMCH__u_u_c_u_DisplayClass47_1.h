#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC061E80)
#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_FIREEFFECTLIST_B_0_OFFSET UNITYSDK_OFFSET(0xC0648D0)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass47_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80287u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_effectItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC061E80u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectList_b_u_0 = 0xC0648D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass47_1_TypeDefinitionIndex = 80287u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass47_1 : public ::Il2CppObject {
public:
    ::JEKAHBPEMCH__u_u_c_u_DisplayClass47_0* CS_u_8_u_locals1; // 0x10
    ::RPG::GameCore::FiveDimEffectItem* effectItem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC061E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FireEffectList_b_u_0 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_FireEffectList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FireEffectList>b__0"; using Fn = Fn_m_FireEffectList_b_u_0; };
    ::System::Void m_FireEffectList_b_u_0(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_FIREEFFECTLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_1_FIREEFFECTLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_1) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_1 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_1, CS_u_8_u_locals1) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_1, effectItem) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_1.effectItem offset mismatch");
UNITYSDK_DIAG_POP
