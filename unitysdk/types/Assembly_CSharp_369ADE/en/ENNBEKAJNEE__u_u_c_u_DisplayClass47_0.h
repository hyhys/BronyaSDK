#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/op/OPPEGLOCAGH__OKEJEAEMPGM.h"

#define ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8DE60)
#define ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_GETEFFECTPARAMS_B_0_OFFSET UNITYSDK_OFFSET(0x16F8DE70)

namespace offsets {
struct ENNBEKAJNEE__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_names = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8DE60u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectParams_b_u_0 = 0x16F8DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENNBEKAJNEE__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 84803u;
#pragma pack(push, 1)
class ENNBEKAJNEE__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* names; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEffectParams_b_u_0 = ::System::Boolean (*)(void*, ::OPPEGLOCAGH__OKEJEAEMPGM, const ::MethodInfo*);
    struct Hook_m_GetEffectParams_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F8DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEffectParams>b__0"; using Fn = Fn_m_GetEffectParams_b_u_0; };
    ::System::Boolean m_GetEffectParams_b_u_0(::OPPEGLOCAGH__OKEJEAEMPGM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_GETEFFECTPARAMS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OPPEGLOCAGH__OKEJEAEMPGM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_U_U_C_U_DISPLAYCLASS47_0_GETEFFECTPARAMS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENNBEKAJNEE__u_u_c_u_DisplayClass47_0) == 0x18, "ENNBEKAJNEE__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(ENNBEKAJNEE__u_u_c_u_DisplayClass47_0, names) == 0x10, "ENNBEKAJNEE__u_u_c_u_DisplayClass47_0.names offset mismatch");
UNITYSDK_DIAG_POP
