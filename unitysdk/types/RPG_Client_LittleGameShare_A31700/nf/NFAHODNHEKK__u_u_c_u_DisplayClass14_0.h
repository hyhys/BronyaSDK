#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E753DD0)
#define NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_0_OFFSET UNITYSDK_OFFSET(0x1E758170)
#define NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_1_OFFSET UNITYSDK_OFFSET(0x1E7581D0)

namespace offsets {
struct NFAHODNHEKK__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38906u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regionTagSet = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E753DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckEffectValid_b_u_0 = 0x1E758170u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckEffectValid_b_u_1 = 0x1E7581D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFAHODNHEKK__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 38906u;
#pragma pack(push, 1)
class NFAHODNHEKK__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* regionTagSet; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E753DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckEffectValid_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*);
    struct Hook_u_u_CheckEffectValid_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E758170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckEffectValid>b__0"; using Fn = Fn_u_u_CheckEffectValid_b_u_0; };
    ::System::Boolean u_u_CheckEffectValid_b_u_0(::RPG::GameCore::CakeRaceRegionTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckEffectValid_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*);
    struct Hook_u_u_CheckEffectValid_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E7581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckEffectValid>b__1"; using Fn = Fn_u_u_CheckEffectValid_b_u_1; };
    ::System::Boolean u_u_CheckEffectValid_b_u_1(::RPG::GameCore::CakeRaceRegionTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceRegionTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_U_DISPLAYCLASS14_0_CHECKEFFECTVALID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFAHODNHEKK__u_u_c_u_DisplayClass14_0) == 0x18, "NFAHODNHEKK__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(NFAHODNHEKK__u_u_c_u_DisplayClass14_0, regionTagSet) == 0x10, "NFAHODNHEKK__u_u_c_u_DisplayClass14_0.regionTagSet offset mismatch");
UNITYSDK_DIAG_POP
