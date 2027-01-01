#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGNEHCLFCNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC964A30)
#define MGNEHCLFCNA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC964230)
#define MGNEHCLFCNA_GOHGPMPLEAH_OFFSET UNITYSDK_OFFSET(0xC9643A0)
#define MGNEHCLFCNA_LEJILCHMJBK_OFFSET UNITYSDK_OFFSET(0xC964280)
#define MGNEHCLFCNA_TRIGGERRADIALBLUREFFECT_B_1_0_OFFSET UNITYSDK_OFFSET(0xC964A40)

namespace offsets {
struct MGNEHCLFCNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC964A30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC964230u;
    static constexpr ::std::uintptr_t kRva_GOHGPMPLEAH = 0xC9643A0u;
    static constexpr ::std::uintptr_t kRva_LEJILCHMJBK = 0xC964280u;
    static constexpr ::std::uintptr_t kRva_m_TriggerRadialBlurEffect_b_u_1_0 = 0xC964A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGNEHCLFCNA_TypeDefinitionIndex = 82132u;
#pragma pack(push, 1)
class MGNEHCLFCNA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC964A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNEHCLFCNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNEHCLFCNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC964230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNEHCLFCNA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNEHCLFCNA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHGPMPLEAH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GOHGPMPLEAH { static constexpr ::std::uintptr_t rva = 0xC9643A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHGPMPLEAH"; using Fn = Fn_GOHGPMPLEAH; };
    ::System::Void GOHGPMPLEAH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNEHCLFCNA_GOHGPMPLEAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNEHCLFCNA_GOHGPMPLEAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEJILCHMJBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEJILCHMJBK { static constexpr ::std::uintptr_t rva = 0xC964280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJILCHMJBK"; using Fn = Fn_LEJILCHMJBK; };
    ::System::Void LEJILCHMJBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNEHCLFCNA_LEJILCHMJBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNEHCLFCNA_LEJILCHMJBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerRadialBlurEffect_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerRadialBlurEffect_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC964A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerRadialBlurEffect>b__1_0"; using Fn = Fn_m_TriggerRadialBlurEffect_b_u_1_0; };
    ::System::Void m_TriggerRadialBlurEffect_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNEHCLFCNA_TRIGGERRADIALBLUREFFECT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNEHCLFCNA_TRIGGERRADIALBLUREFFECT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGNEHCLFCNA) == 0x10, "MGNEHCLFCNA size mismatch");
UNITYSDK_DIAG_POP
