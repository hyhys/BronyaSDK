#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MCAIEGEMCHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC89AF80)
#define MCAIEGEMCHA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC89AF30)
#define MCAIEGEMCHA_BNGPCLFGKGJ_OFFSET UNITYSDK_OFFSET(0xC89AF90)
#define MCAIEGEMCHA_EFBPPOHMBPA_OFFSET UNITYSDK_OFFSET(0xC89B490)
#define MCAIEGEMCHA_AKMNLCIMBDN_OFFSET UNITYSDK_OFFSET(0xC89B610)
#define MCAIEGEMCHA_JJLGKGLFOCI_OFFSET UNITYSDK_OFFSET(0xC89B8A0)
#define MCAIEGEMCHA_IJCGEPKLDFA_OFFSET UNITYSDK_OFFSET(0xC89BA20)
#define MCAIEGEMCHA_CIHHEMJAFCE_OFFSET UNITYSDK_OFFSET(0xC89BAB0)
#define MCAIEGEMCHA_KFPKFMKJPNB_OFFSET UNITYSDK_OFFSET(0xC89BC10)
#define MCAIEGEMCHA_NFHGCBHBJMM_OFFSET UNITYSDK_OFFSET(0xC89BD40)
#define MCAIEGEMCHA_PHGGIHIIDBI_OFFSET UNITYSDK_OFFSET(0xC89BDB0)
#define MCAIEGEMCHA_LGIEPEKGNKL_OFFSET UNITYSDK_OFFSET(0xC89BF10)
#define MCAIEGEMCHA_LGIEPEKGNKL_OFFSET_2 UNITYSDK_OFFSET(0xC89BF80)
#define MCAIEGEMCHA_HPBCEAJLFKO_OFFSET UNITYSDK_OFFSET(0xC89C040)
#define MCAIEGEMCHA_GET_SNOWBALLCOUNT_OFFSET UNITYSDK_OFFSET(0xC89C0E0)
#define MCAIEGEMCHA_SET_SNOWBALLCOUNT_OFFSET UNITYSDK_OFFSET(0xC89C0F0)

namespace offsets {
struct MCAIEGEMCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83545u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBMEPHLHHHK = 0x10u;
    static constexpr ::std::size_t kField_CKOPHCLJMJB = 0x18u;
    static constexpr ::std::size_t kField_HHGBDMEDCLL = 0x20u;
    static constexpr ::std::size_t kField_NLIFGOAGCCG = 0x24u;
    static constexpr ::std::size_t kField_DCBJLCHENHJ = 0x28u;
    static constexpr ::std::size_t kField_m_SnowballCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89AF80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC89AF30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BNGPCLFGKGJ = 0xC89AF90u;
    static constexpr ::std::uintptr_t kRva_EFBPPOHMBPA = 0xC89B490u;
    static constexpr ::std::uintptr_t kRva_AKMNLCIMBDN = 0xC89B610u;
    static constexpr ::std::uintptr_t kRva_JJLGKGLFOCI = 0xC89B8A0u;
    static constexpr ::std::uintptr_t kRva_IJCGEPKLDFA = 0xC89BA20u;
    static constexpr ::std::uintptr_t kRva_CIHHEMJAFCE = 0xC89BAB0u;
    static constexpr ::std::uintptr_t kRva_KFPKFMKJPNB = 0xC89BC10u;
    static constexpr ::std::uintptr_t kRva_NFHGCBHBJMM = 0xC89BD40u;
    static constexpr ::std::uintptr_t kRva_PHGGIHIIDBI = 0xC89BDB0u;
    static constexpr ::std::uintptr_t kRva_LGIEPEKGNKL = 0xC89BF10u;
    static constexpr ::std::uintptr_t kRva_LGIEPEKGNKL_2 = 0xC89BF80u;
    static constexpr ::std::uintptr_t kRva_HPBCEAJLFKO = 0xC89C040u;
    static constexpr ::std::uintptr_t kRva_get_SnowballCount = 0xC89C0E0u;
    static constexpr ::std::uintptr_t kRva_set_SnowballCount = 0xC89C0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCAIEGEMCHA_TypeDefinitionIndex = 83545u;
#pragma pack(push, 1)
class MCAIEGEMCHA : public ::Il2CppObject {
public:
    ::Il2CppArray<::ELEADPAIDJP>* FBMEPHLHHHK; // 0x10
    ::Il2CppArray<::OONLCFAHBFP>* CKOPHCLJMJB; // 0x18
    ::System::Int32 HHGBDMEDCLL; // 0x20
    ::System::Int32 NLIFGOAGCCG; // 0x24
    ::System::Int32 DCBJLCHENHJ; // 0x28
    ::System::Int32 m_SnowballCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC89AF30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNGPCLFGKGJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::SnowballPuzzleBlockItem*>*, const ::MethodInfo*);
    struct Hook_BNGPCLFGKGJ { static constexpr ::std::uintptr_t rva = 0xC89AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGPCLFGKGJ"; using Fn = Fn_BNGPCLFGKGJ; };
    ::System::Void BNGPCLFGKGJ(::Il2CppArray<::RPG::Client::Prop::SnowballPuzzleBlockItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_BNGPCLFGKGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::SnowballPuzzleBlockItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_BNGPCLFGKGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBPPOHMBPA = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*);
    struct Hook_EFBPPOHMBPA { static constexpr ::std::uintptr_t rva = 0xC89B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBPPOHMBPA"; using Fn = Fn_EFBPPOHMBPA; };
    ::System::Boolean EFBPPOHMBPA(::UnityEngine::Vector2Int a1, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_EFBPPOHMBPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_EFBPPOHMBPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKMNLCIMBDN = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*);
    struct Hook_AKMNLCIMBDN { static constexpr ::std::uintptr_t rva = 0xC89B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMNLCIMBDN"; using Fn = Fn_AKMNLCIMBDN; };
    ::System::Int32 AKMNLCIMBDN(::UnityEngine::Vector2Int a1, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_AKMNLCIMBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_AKMNLCIMBDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJLGKGLFOCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJLGKGLFOCI { static constexpr ::std::uintptr_t rva = 0xC89B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLGKGLFOCI"; using Fn = Fn_JJLGKGLFOCI; };
    ::System::Boolean JJLGKGLFOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_JJLGKGLFOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_JJLGKGLFOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCGEPKLDFA = ::RPG::Client::Prop::SnowballPuzzleBlockType (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_IJCGEPKLDFA { static constexpr ::std::uintptr_t rva = 0xC89BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCGEPKLDFA"; using Fn = Fn_IJCGEPKLDFA; };
    ::RPG::Client::Prop::SnowballPuzzleBlockType IJCGEPKLDFA(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_IJCGEPKLDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::SnowballPuzzleBlockType (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_IJCGEPKLDFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHHEMJAFCE = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_CIHHEMJAFCE { static constexpr ::std::uintptr_t rva = 0xC89BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHHEMJAFCE"; using Fn = Fn_CIHHEMJAFCE; };
    ::System::Boolean CIHHEMJAFCE(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_CIHHEMJAFCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_CIHHEMJAFCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFPKFMKJPNB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFPKFMKJPNB { static constexpr ::std::uintptr_t rva = 0xC89BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPKFMKJPNB"; using Fn = Fn_KFPKFMKJPNB; };
    ::System::Boolean KFPKFMKJPNB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_KFPKFMKJPNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_KFPKFMKJPNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFHGCBHBJMM = ::UnityEngine::Vector2Int (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFHGCBHBJMM { static constexpr ::std::uintptr_t rva = 0xC89BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHGCBHBJMM"; using Fn = Fn_NFHGCBHBJMM; };
    ::UnityEngine::Vector2Int NFHGCBHBJMM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_NFHGCBHBJMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_NFHGCBHBJMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHGGIHIIDBI = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_PHGGIHIIDBI { static constexpr ::std::uintptr_t rva = 0xC89BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGGIHIIDBI"; using Fn = Fn_PHGGIHIIDBI; };
    ::System::Boolean PHGGIHIIDBI(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_PHGGIHIIDBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_PHGGIHIIDBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGIEPEKGNKL = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGIEPEKGNKL { static constexpr ::std::uintptr_t rva = 0xC89BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIEPEKGNKL"; using Fn = Fn_LGIEPEKGNKL; };
    ::System::Int32 LGIEPEKGNKL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_LGIEPEKGNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_LGIEPEKGNKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGIEPEKGNKL_2 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_LGIEPEKGNKL_2 { static constexpr ::std::uintptr_t rva = 0xC89BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIEPEKGNKL"; using Fn = Fn_LGIEPEKGNKL_2; };
    ::System::Int32 LGIEPEKGNKL_2(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_LGIEPEKGNKL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_LGIEPEKGNKL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPBCEAJLFKO = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_HPBCEAJLFKO { static constexpr ::std::uintptr_t rva = 0xC89C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBCEAJLFKO"; using Fn = Fn_HPBCEAJLFKO; };
    ::System::Int32 HPBCEAJLFKO(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_HPBCEAJLFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_HPBCEAJLFKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnowballCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnowballCount { static constexpr ::std::uintptr_t rva = 0xC89C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnowballCount"; using Fn = Fn_get_SnowballCount; };
    ::System::Int32 get_SnowballCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_GET_SNOWBALLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_GET_SNOWBALLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnowballCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SnowballCount { static constexpr ::std::uintptr_t rva = 0xC89C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnowballCount"; using Fn = Fn_set_SnowballCount; };
    ::System::Void set_SnowballCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCAIEGEMCHA_SET_SNOWBALLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCAIEGEMCHA_SET_SNOWBALLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCAIEGEMCHA) == 0x30, "MCAIEGEMCHA size mismatch");
static_assert(offsetof(MCAIEGEMCHA, FBMEPHLHHHK) == 0x10, "MCAIEGEMCHA.FBMEPHLHHHK offset mismatch");
static_assert(offsetof(MCAIEGEMCHA, CKOPHCLJMJB) == 0x18, "MCAIEGEMCHA.CKOPHCLJMJB offset mismatch");
static_assert(offsetof(MCAIEGEMCHA, HHGBDMEDCLL) == 0x20, "MCAIEGEMCHA.HHGBDMEDCLL offset mismatch");
static_assert(offsetof(MCAIEGEMCHA, NLIFGOAGCCG) == 0x24, "MCAIEGEMCHA.NLIFGOAGCCG offset mismatch");
static_assert(offsetof(MCAIEGEMCHA, DCBJLCHENHJ) == 0x28, "MCAIEGEMCHA.DCBJLCHENHJ offset mismatch");
static_assert(offsetof(MCAIEGEMCHA, m_SnowballCount_k_u_BackingField) == 0x2C, "MCAIEGEMCHA.m_SnowballCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
