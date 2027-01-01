#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JHGEIEHKPNG_GAKPMJLHJDI_OFFSET UNITYSDK_OFFSET(0xC0B90B0)
#define JHGEIEHKPNG_LNJOBMIGONJ_OFFSET UNITYSDK_OFFSET(0xC0B9260)
#define JHGEIEHKPNG_FLEFHOLLKDK_OFFSET UNITYSDK_OFFSET(0xC0B9470)
#define JHGEIEHKPNG_AINHJANOHAO_OFFSET UNITYSDK_OFFSET(0xC0B9530)

namespace offsets {
struct JHGEIEHKPNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GAKPMJLHJDI = 0xC0B90B0u;
    static constexpr ::std::uintptr_t kRva_LNJOBMIGONJ = 0xC0B9260u;
    static constexpr ::std::uintptr_t kRva_FLEFHOLLKDK = 0xC0B9470u;
    static constexpr ::std::uintptr_t kRva_AINHJANOHAO = 0xC0B9530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHGEIEHKPNG_TypeDefinitionIndex = 51901u;
#pragma pack(push, 1)
class JHGEIEHKPNG : public ::Il2CppObject {
public:
    using EECLEPNKLPH = ::JHGEIEHKPNG__EECLEPNKLPH;
    using EMPPFGPJABO = ::JHGEIEHKPNG__EMPPFGPJABO;
    using OFACCFIGOCB = ::JHGEIEHKPNG__OFACCFIGOCB;
    using OCNOGDCBCAK = ::JHGEIEHKPNG__OCNOGDCBCAK;
    using LMALKNCECNB = ::JHGEIEHKPNG__LMALKNCECNB;
    using PIFPCEEIGMK = ::JHGEIEHKPNG__PIFPCEEIGMK;
    using HGJFLICMEID = ::JHGEIEHKPNG__HGJFLICMEID;
    using u_u_c_u_0_1 = ::JHGEIEHKPNG__u_u_c_u_0_1;
    using u_u_c_u_10_1 = ::JHGEIEHKPNG__u_u_c_u_10_1;
    using u_u_c_u_11_1 = ::JHGEIEHKPNG__u_u_c_u_11_1;
    using u_u_c_u_12_1 = ::JHGEIEHKPNG__u_u_c_u_12_1;
    using u_u_c_u_13_1 = ::JHGEIEHKPNG__u_u_c_u_13_1;
    using u_u_c_u_14_1 = ::JHGEIEHKPNG__u_u_c_u_14_1;
    using u_u_c_u_15_1 = ::JHGEIEHKPNG__u_u_c_u_15_1;
    using u_u_c_u_16_1 = ::JHGEIEHKPNG__u_u_c_u_16_1;
    using u_u_c_u_17_1 = ::JHGEIEHKPNG__u_u_c_u_17_1;
    using u_u_c_u_18_1 = ::JHGEIEHKPNG__u_u_c_u_18_1;
    using u_u_c_u_19_1 = ::JHGEIEHKPNG__u_u_c_u_19_1;
    using u_u_c_u_2_1 = ::JHGEIEHKPNG__u_u_c_u_2_1;
    using u_u_c_u_20_1 = ::JHGEIEHKPNG__u_u_c_u_20_1;
    using u_u_c_u_21_1 = ::JHGEIEHKPNG__u_u_c_u_21_1;
    using u_u_c_u_22_1 = ::JHGEIEHKPNG__u_u_c_u_22_1;
    using u_u_c_u_23_1 = ::JHGEIEHKPNG__u_u_c_u_23_1;
    using u_u_c_u_24_1 = ::JHGEIEHKPNG__u_u_c_u_24_1;
    using u_u_c_u_3_1 = ::JHGEIEHKPNG__u_u_c_u_3_1;
    using u_u_c_u_4_1 = ::JHGEIEHKPNG__u_u_c_u_4_1;
    using u_u_c_u_5_1 = ::JHGEIEHKPNG__u_u_c_u_5_1;
    using u_u_c_u_6_1 = ::JHGEIEHKPNG__u_u_c_u_6_1;
    using u_u_c_u_7_1 = ::JHGEIEHKPNG__u_u_c_u_7_1;
    using u_u_c_u_8_1 = ::JHGEIEHKPNG__u_u_c_u_8_1;
    using u_u_c_u_9_1 = ::JHGEIEHKPNG__u_u_c_u_9_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GAKPMJLHJDI = ::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_GAKPMJLHJDI { static constexpr ::std::uintptr_t rva = 0xC0B90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKPMJLHJDI"; using Fn = Fn_GAKPMJLHJDI; };
    static ::System::Void GAKPMJLHJDI(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::CEEGMMCFCBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_GAKPMJLHJDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_GAKPMJLHJDI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LNJOBMIGONJ = ::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNJOBMIGONJ { static constexpr ::std::uintptr_t rva = 0xC0B9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJOBMIGONJ"; using Fn = Fn_LNJOBMIGONJ; };
    static ::System::Void LNJOBMIGONJ(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::CEEGMMCFCBG* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_LNJOBMIGONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_LNJOBMIGONJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FLEFHOLLKDK = ::RPG::Client::LongPressEvent* (*)(::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLEFHOLLKDK { static constexpr ::std::uintptr_t rva = 0xC0B9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLEFHOLLKDK"; using Fn = Fn_FLEFHOLLKDK; };
    static ::RPG::Client::LongPressEvent* FLEFHOLLKDK(::RPG::Client::AnimatorButton* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_FLEFHOLLKDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LongPressEvent* (*)(::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_FLEFHOLLKDK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AINHJANOHAO = ::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AINHJANOHAO { static constexpr ::std::uintptr_t rva = 0xC0B9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINHJANOHAO"; using Fn = Fn_AINHJANOHAO; };
    static ::System::Void AINHJANOHAO(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_AINHJANOHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_AINHJANOHAO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHGEIEHKPNG) == 0x10, "JHGEIEHKPNG size mismatch");
UNITYSDK_DIAG_POP
