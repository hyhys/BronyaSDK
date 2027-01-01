#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD76920)
#define CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_ONACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0xDD76950)

namespace offsets {
struct CFCKJENMNJL__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rot = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD76920u;
    static constexpr ::std::uintptr_t kRva_m_OnActive_b_u_0 = 0xDD76950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCKJENMNJL__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 71853u;
#pragma pack(push, 1)
class CFCKJENMNJL__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion rot; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD76920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActive_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_OnActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD76950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnActive>b__0"; using Fn = Fn_m_OnActive_b_u_0; };
    ::System::Void m_OnActive_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_ONACTIVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKJENMNJL_U_U_C_U_DISPLAYCLASS0_0_ONACTIVE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCKJENMNJL__u_u_c_u_DisplayClass0_0) == 0x20, "CFCKJENMNJL__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(CFCKJENMNJL__u_u_c_u_DisplayClass0_0, rot) == 0x10, "CFCKJENMNJL__u_u_c_u_DisplayClass0_0.rot offset mismatch");
UNITYSDK_DIAG_POP
