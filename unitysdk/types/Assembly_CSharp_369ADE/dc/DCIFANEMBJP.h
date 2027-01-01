#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DCIFANEMBJP_CTOR_OFFSET UNITYSDK_OFFSET(0xF868690)
#define DCIFANEMBJP_DJNHFAAAACB_OFFSET UNITYSDK_OFFSET(0xF867470)
#define DCIFANEMBJP_MMALCKEECFD_OFFSET UNITYSDK_OFFSET(0xF867560)
#define DCIFANEMBJP_HBKFPNPBPCJ_OFFSET UNITYSDK_OFFSET(0xF867900)
#define DCIFANEMBJP_OLJFDLDCMAK_OFFSET UNITYSDK_OFFSET(0xF867E90)
#define DCIFANEMBJP_KEMGBLPJLHK_OFFSET UNITYSDK_OFFSET(0xF867F40)
#define DCIFANEMBJP_CFAONHEBGAF_OFFSET UNITYSDK_OFFSET(0xF867FE0)
#define DCIFANEMBJP_FLOKOOLMBNE_OFFSET UNITYSDK_OFFSET(0xF868130)
#define DCIFANEMBJP_MPGFOLKLGJL_OFFSET UNITYSDK_OFFSET(0xF868280)
#define DCIFANEMBJP_HGDEMOKALPJ_OFFSET UNITYSDK_OFFSET(0xF868300)
#define DCIFANEMBJP_MJGPGAPLAND_OFFSET UNITYSDK_OFFSET(0xF868450)

namespace offsets {
struct DCIFANEMBJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF868690u;
    static constexpr ::std::uintptr_t kRva_DJNHFAAAACB = 0xF867470u;
    static constexpr ::std::uintptr_t kRva_MMALCKEECFD = 0xF867560u;
    static constexpr ::std::uintptr_t kRva_HBKFPNPBPCJ = 0xF867900u;
    static constexpr ::std::uintptr_t kRva_OLJFDLDCMAK = 0xF867E90u;
    static constexpr ::std::uintptr_t kRva_KEMGBLPJLHK = 0xF867F40u;
    static constexpr ::std::uintptr_t kRva_CFAONHEBGAF = 0xF867FE0u;
    static constexpr ::std::uintptr_t kRva_FLOKOOLMBNE = 0xF868130u;
    static constexpr ::std::uintptr_t kRva_MPGFOLKLGJL = 0xF868280u;
    static constexpr ::std::uintptr_t kRva_HGDEMOKALPJ = 0xF868300u;
    static constexpr ::std::uintptr_t kRva_MJGPGAPLAND = 0xF868450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCIFANEMBJP_TypeDefinitionIndex = 56641u;
#pragma pack(push, 1)
class DCIFANEMBJP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::DCIFANEMBJP__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF868690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJNHFAAAACB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ComplexSkillAICombineType, const ::MethodInfo*);
    struct Hook_DJNHFAAAACB { static constexpr ::std::uintptr_t rva = 0xF867470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNHFAAAACB"; using Fn = Fn_DJNHFAAAACB; };
    static ::RPG::GameCore::FixPoint DJNHFAAAACB(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::ComplexSkillAICombineType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_DJNHFAAAACB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ComplexSkillAICombineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_DJNHFAAAACB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MMALCKEECFD = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ComplexSkillAIValueCompareType, const ::MethodInfo*);
    struct Hook_MMALCKEECFD { static constexpr ::std::uintptr_t rva = 0xF867560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMALCKEECFD"; using Fn = Fn_MMALCKEECFD; };
    static ::System::Boolean MMALCKEECFD(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::ComplexSkillAIValueCompareType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_MMALCKEECFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ComplexSkillAIValueCompareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_MMALCKEECFD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HBKFPNPBPCJ = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComplexSkillAIValueInTeamType, const ::MethodInfo*);
    struct Hook_HBKFPNPBPCJ { static constexpr ::std::uintptr_t rva = 0xF867900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKFPNPBPCJ"; using Fn = Fn_HBKFPNPBPCJ; };
    static ::RPG::GameCore::FixPoint HBKFPNPBPCJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ComplexSkillAIValueInTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_HBKFPNPBPCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComplexSkillAIValueInTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_HBKFPNPBPCJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OLJFDLDCMAK = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_OLJFDLDCMAK { static constexpr ::std::uintptr_t rva = 0xF867E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLJFDLDCMAK"; using Fn = Fn_OLJFDLDCMAK; };
    static ::RPG::GameCore::FixPoint OLJFDLDCMAK(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_OLJFDLDCMAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_OLJFDLDCMAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEMGBLPJLHK = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_KEMGBLPJLHK { static constexpr ::std::uintptr_t rva = 0xF867F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMGBLPJLHK"; using Fn = Fn_KEMGBLPJLHK; };
    static ::RPG::GameCore::FixPoint KEMGBLPJLHK(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_KEMGBLPJLHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_KEMGBLPJLHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFAONHEBGAF = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_CFAONHEBGAF { static constexpr ::std::uintptr_t rva = 0xF867FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFAONHEBGAF"; using Fn = Fn_CFAONHEBGAF; };
    static ::RPG::GameCore::FixPoint CFAONHEBGAF(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_CFAONHEBGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_CFAONHEBGAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLOKOOLMBNE = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_FLOKOOLMBNE { static constexpr ::std::uintptr_t rva = 0xF868130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOKOOLMBNE"; using Fn = Fn_FLOKOOLMBNE; };
    static ::RPG::GameCore::FixPoint FLOKOOLMBNE(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_FLOKOOLMBNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_FLOKOOLMBNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPGFOLKLGJL = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_MPGFOLKLGJL { static constexpr ::std::uintptr_t rva = 0xF868280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPGFOLKLGJL"; using Fn = Fn_MPGFOLKLGJL; };
    static ::RPG::GameCore::FixPoint MPGFOLKLGJL(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_MPGFOLKLGJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_MPGFOLKLGJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGDEMOKALPJ = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::ComplexSkillAIListCombineType, const ::MethodInfo*);
    struct Hook_HGDEMOKALPJ { static constexpr ::std::uintptr_t rva = 0xF868300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGDEMOKALPJ"; using Fn = Fn_HGDEMOKALPJ; };
    static ::RPG::GameCore::FixPoint HGDEMOKALPJ(::Il2CppList<::RPG::GameCore::FixPoint>* a1, ::RPG::GameCore::ComplexSkillAIListCombineType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_HGDEMOKALPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::ComplexSkillAIListCombineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_HGDEMOKALPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MJGPGAPLAND = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MJGPGAPLAND { static constexpr ::std::uintptr_t rva = 0xF868450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGPGAPLAND"; using Fn = Fn_MJGPGAPLAND; };
    static ::RPG::GameCore::FixPoint MJGPGAPLAND(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_MJGPGAPLAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_MJGPGAPLAND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCIFANEMBJP) == 0x10, "DCIFANEMBJP size mismatch");
UNITYSDK_DIAG_POP
