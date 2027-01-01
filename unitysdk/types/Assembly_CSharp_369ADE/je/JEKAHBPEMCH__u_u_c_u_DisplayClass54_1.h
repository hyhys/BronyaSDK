#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC063490)
#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_FIREPLAYEREFFECTWITHGLOBALEFFECTNAME_B_0_OFFSET UNITYSDK_OFFSET(0xC064A60)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass54_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectItem = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC063490u;
    static constexpr ::std::uintptr_t kRva_u_u_FirePlayerEffectWithGlobalEffectName_b_u_0 = 0xC064A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass54_1_TypeDefinitionIndex = 80291u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass54_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimEffectItem* effectItem; // 0x10
    ::JEKAHBPEMCH__u_u_c_u_DisplayClass54_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC063490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FirePlayerEffectWithGlobalEffectName_b_u_0 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_FirePlayerEffectWithGlobalEffectName_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC064A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FirePlayerEffectWithGlobalEffectName>b__0"; using Fn = Fn_u_u_FirePlayerEffectWithGlobalEffectName_b_u_0; };
    ::System::Void u_u_FirePlayerEffectWithGlobalEffectName_b_u_0(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_FIREPLAYEREFFECTWITHGLOBALEFFECTNAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS54_1_FIREPLAYEREFFECTWITHGLOBALEFFECTNAME_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass54_1) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass54_1 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass54_1, effectItem) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass54_1.effectItem offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass54_1, CS_u_8_u_locals1) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass54_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
