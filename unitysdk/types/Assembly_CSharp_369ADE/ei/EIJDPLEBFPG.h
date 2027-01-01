#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvancedFollowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FollowSideType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EIJDPLEBFPG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC64C0)
#define EIJDPLEBFPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EC7990)
#define EIJDPLEBFPG_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16EC6560)
#define EIJDPLEBFPG_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x16EC66B0)
#define EIJDPLEBFPG_JMGJGPDHBHL_OFFSET UNITYSDK_OFFSET(0x16EC6720)
#define EIJDPLEBFPG_CNCEDLPFCCL_OFFSET UNITYSDK_OFFSET(0x16EC6770)
#define EIJDPLEBFPG_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0x16EC65D0)
#define EIJDPLEBFPG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x16EC6840)
#define EIJDPLEBFPG_NMMBEDMPHCG_OFFSET UNITYSDK_OFFSET(0x16EC6AE0)
#define EIJDPLEBFPG_CNGMGHIKLPC_OFFSET UNITYSDK_OFFSET(0x16EC69E0)
#define EIJDPLEBFPG_DNNHKALFKHK_OFFSET UNITYSDK_OFFSET(0x16EC7690)

namespace offsets {
struct EIJDPLEBFPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54635u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLGPNMHAHPB = 0x10u;
    static constexpr ::std::size_t kField_JCHMONHBIFJ = 0x18u;
    static constexpr ::std::size_t kField_DPPIHOCPIFH = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_BHNGELGFGHI = 0x30u;
    static constexpr ::std::size_t kField_BCCAEHCKGEI = 0x38u;
    static constexpr ::std::size_t kField_AHLEHJFOMCF = 0x40u;
    static constexpr ::std::size_t kField_FJDPAKGGEBK = 0x48u;
    static constexpr ::std::size_t kField_POBLMPLBDKC = 0x4Cu;
    static constexpr ::std::size_t kField_LHABGBJIPMK = 0x50u;
    static constexpr ::std::size_t kField_MJPENADFCNM = 0x54u;
    static constexpr ::std::size_t kField_FKOGIANLJPP = 0x58u;
    static constexpr ::std::size_t kField_LCJDAMMJLEI = 0x5Cu;
    static constexpr ::std::size_t kField_INNBNACKGGH = 0x60u;
    static constexpr ::std::size_t kField_GKBKMPGIAFK = 0x64u;
    static constexpr ::std::uint32_t kStatic_EPBICICIEJF = 0x16710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC64C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EC7990u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16EC6560u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x16EC66B0u;
    static constexpr ::std::uintptr_t kRva_JMGJGPDHBHL = 0x16EC6720u;
    static constexpr ::std::uintptr_t kRva_CNCEDLPFCCL = 0x16EC6770u;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0x16EC65D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x16EC6840u;
    static constexpr ::std::uintptr_t kRva_NMMBEDMPHCG = 0x16EC6AE0u;
    static constexpr ::std::uintptr_t kRva_CNGMGHIKLPC = 0x16EC69E0u;
    static constexpr ::std::uintptr_t kRva_DNNHKALFKHK = 0x16EC7690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIJDPLEBFPG_TypeDefinitionIndex = 54635u;
#pragma pack(push, 1)
class EIJDPLEBFPG : public ::Il2CppObject {
public:
    using u_u_c = ::EIJDPLEBFPG__u_u_c;
    ::ACIOKIEAOGE* BLGPNMHAHPB; // 0x10
    ::FOOIINCDBFA* JCHMONHBIFJ; // 0x18
    ::RPG::GameCore::TransformComponent* DPPIHOCPIFH; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::Il2CppArray<::System::Int32>* BHNGELGFGHI; // 0x30
    ::RPG::GameCore::GameEntity* BCCAEHCKGEI; // 0x38
    ::RPG::GameCore::TransformComponent* AHLEHJFOMCF; // 0x40
    ::RPG::GameCore::FollowSideType FJDPAKGGEBK; // 0x48
    ::RPG::GameCore::FollowSideType POBLMPLBDKC; // 0x4C
    ::System::Single LHABGBJIPMK; // 0x50
    ::System::Single MJPENADFCNM; // 0x54
    ::RPG::GameCore::AdvancedFollowType FKOGIANLJPP; // 0x58
    ::System::Int32 LCJDAMMJLEI; // 0x5C
    ::System::Single INNBNACKGGH; // 0x60
    ::System::Single GKBKMPGIAFK; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_EPBICICIEJF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EIJDPLEBFPG_TypeDefinitionIndex, 0x16710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdvancedFollowType, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdvancedFollowType a2, ::Il2CppArray<::System::Int32>* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdvancedFollowType, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EC7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16EC6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x16EC66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMGJGPDHBHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMGJGPDHBHL { static constexpr ::std::uintptr_t rva = 0x16EC6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGJGPDHBHL"; using Fn = Fn_JMGJGPDHBHL; };
    ::System::Boolean JMGJGPDHBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_JMGJGPDHBHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_JMGJGPDHBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNCEDLPFCCL = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNCEDLPFCCL { static constexpr ::std::uintptr_t rva = 0x16EC6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCEDLPFCCL"; using Fn = Fn_CNCEDLPFCCL; };
    ::UnityEngine::Vector3 CNCEDLPFCCL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_CNCEDLPFCCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_CNCEDLPFCCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKFJFGPFEJJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0x16EC65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::System::Void LKFJFGPFEJJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_LKFJFGPFEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_LKFJFGPFEJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x16EC6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMMBEDMPHCG = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMMBEDMPHCG { static constexpr ::std::uintptr_t rva = 0x16EC6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMBEDMPHCG"; using Fn = Fn_NMMBEDMPHCG; };
    ::System::Void NMMBEDMPHCG(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_NMMBEDMPHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_NMMBEDMPHCG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNGMGHIKLPC = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CNGMGHIKLPC { static constexpr ::std::uintptr_t rva = 0x16EC69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGMGHIKLPC"; using Fn = Fn_CNGMGHIKLPC; };
    ::System::Boolean CNGMGHIKLPC(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_CNGMGHIKLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_CNGMGHIKLPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNNHKALFKHK = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_DNNHKALFKHK { static constexpr ::std::uintptr_t rva = 0x16EC7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNHKALFKHK"; using Fn = Fn_DNNHKALFKHK; };
    ::System::Boolean DNNHKALFKHK(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJDPLEBFPG_DNNHKALFKHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJDPLEBFPG_DNNHKALFKHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIJDPLEBFPG) == 0x68, "EIJDPLEBFPG size mismatch");
static_assert(offsetof(EIJDPLEBFPG, BLGPNMHAHPB) == 0x10, "EIJDPLEBFPG.BLGPNMHAHPB offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, JCHMONHBIFJ) == 0x18, "EIJDPLEBFPG.JCHMONHBIFJ offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, DPPIHOCPIFH) == 0x20, "EIJDPLEBFPG.DPPIHOCPIFH offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, OJAHLJGABMJ) == 0x28, "EIJDPLEBFPG.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, BHNGELGFGHI) == 0x30, "EIJDPLEBFPG.BHNGELGFGHI offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, BCCAEHCKGEI) == 0x38, "EIJDPLEBFPG.BCCAEHCKGEI offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, AHLEHJFOMCF) == 0x40, "EIJDPLEBFPG.AHLEHJFOMCF offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, FJDPAKGGEBK) == 0x48, "EIJDPLEBFPG.FJDPAKGGEBK offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, POBLMPLBDKC) == 0x4C, "EIJDPLEBFPG.POBLMPLBDKC offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, LHABGBJIPMK) == 0x50, "EIJDPLEBFPG.LHABGBJIPMK offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, MJPENADFCNM) == 0x54, "EIJDPLEBFPG.MJPENADFCNM offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, FKOGIANLJPP) == 0x58, "EIJDPLEBFPG.FKOGIANLJPP offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, LCJDAMMJLEI) == 0x5C, "EIJDPLEBFPG.LCJDAMMJLEI offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, INNBNACKGGH) == 0x60, "EIJDPLEBFPG.INNBNACKGGH offset mismatch");
static_assert(offsetof(EIJDPLEBFPG, GKBKMPGIAFK) == 0x64, "EIJDPLEBFPG.GKBKMPGIAFK offset mismatch");
UNITYSDK_DIAG_POP
