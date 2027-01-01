#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define LLDGGKJLFAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC76BD80)
#define LLDGGKJLFAG_JOGAHKOCPCF_OFFSET UNITYSDK_OFFSET(0xC76A410)
#define LLDGGKJLFAG_KFNNNAHKHAM_OFFSET UNITYSDK_OFFSET(0xC76A4D0)
#define LLDGGKJLFAG_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC76A590)
#define LLDGGKJLFAG_KHJNHDOJDDP_OFFSET_2 UNITYSDK_OFFSET(0xC76ADC0)
#define LLDGGKJLFAG_NPHJGKGMLEL_OFFSET UNITYSDK_OFFSET(0xC76AFE0)
#define LLDGGKJLFAG_KKNMIICFECG_OFFSET UNITYSDK_OFFSET(0xC76AB20)
#define LLDGGKJLFAG_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0xC76B170)
#define LLDGGKJLFAG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC76B610)
#define LLDGGKJLFAG_KLNHHICFNMJ_OFFSET UNITYSDK_OFFSET(0xC76B950)
#define LLDGGKJLFAG_CNAMAFNAEGD_OFFSET UNITYSDK_OFFSET(0xC76BA50)
#define LLDGGKJLFAG_OHKLADEMKCH_OFFSET UNITYSDK_OFFSET(0xC76B080)
#define LLDGGKJLFAG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC76BC00)

namespace offsets {
struct LLDGGKJLFAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53955u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPNEBKDMDEO = 0x10u;
    static constexpr ::std::size_t kField_IHNCJBGEENF = 0x18u;
    static constexpr ::std::size_t kField_NPCJHICINCN = 0x20u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC76BD80u;
    static constexpr ::std::uintptr_t kRva_JOGAHKOCPCF = 0xC76A410u;
    static constexpr ::std::uintptr_t kRva_KFNNNAHKHAM = 0xC76A4D0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC76A590u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP_2 = 0xC76ADC0u;
    static constexpr ::std::uintptr_t kRva_NPHJGKGMLEL = 0xC76AFE0u;
    static constexpr ::std::uintptr_t kRva_KKNMIICFECG = 0xC76AB20u;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0xC76B170u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC76B610u;
    static constexpr ::std::uintptr_t kRva_KLNHHICFNMJ = 0xC76B950u;
    static constexpr ::std::uintptr_t kRva_CNAMAFNAEGD = 0xC76BA50u;
    static constexpr ::std::uintptr_t kRva_OHKLADEMKCH = 0xC76B080u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC76BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLDGGKJLFAG_TypeDefinitionIndex = 53955u;
#pragma pack(push, 1)
class LLDGGKJLFAG : public ::Il2CppObject {
public:
    using PMDJOENHCAO = ::LLDGGKJLFAG__PMDJOENHCAO;
    ::Il2CppDictionary<::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32>* NPNEBKDMDEO; // 0x10
    ::Il2CppDictionary<::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32>* IHNCJBGEENF; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* NPCJHICINCN; // 0x20
    ::Il2CppList<::LLDGGKJLFAG__PMDJOENHCAO>* MEEPDDMNLCH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC76BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOGAHKOCPCF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JOGAHKOCPCF { static constexpr ::std::uintptr_t rva = 0xC76A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGAHKOCPCF"; using Fn = Fn_JOGAHKOCPCF; };
    ::System::Int32 JOGAHKOCPCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_JOGAHKOCPCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_JOGAHKOCPCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFNNNAHKHAM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNNAHKHAM { static constexpr ::std::uintptr_t rva = 0xC76A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNNNAHKHAM"; using Fn = Fn_KFNNNAHKHAM; };
    ::System::Int32 KFNNNAHKHAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_KFNNNAHKHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_KFNNNAHKHAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::System::Int32 (*)(void*, ::RPG::SimpRTX::BakedSimpRTXAsset*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC76A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::System::Int32 KHJNHDOJDDP(::RPG::SimpRTX::BakedSimpRTXAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::SimpRTX::BakedSimpRTXAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP_2 = ::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP_2 { static constexpr ::std::uintptr_t rva = 0xC76ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP_2; };
    ::System::Int32 KHJNHDOJDDP_2(::System::String* a1, ::UnityEngine::Rendering::SimpRTXMeshType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_KHJNHDOJDDP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_KHJNHDOJDDP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPHJGKGMLEL = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode*, const ::MethodInfo*);
    struct Hook_NPHJGKGMLEL { static constexpr ::std::uintptr_t rva = 0xC76AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHJGKGMLEL"; using Fn = Fn_NPHJGKGMLEL; };
    ::System::Boolean NPHJGKGMLEL(::System::Int32 a1, ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_NPHJGKGMLEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_NPHJGKGMLEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKNMIICFECG = ::System::Void (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKNMIICFECG { static constexpr ::std::uintptr_t rva = 0xC76AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNMIICFECG"; using Fn = Fn_KKNMIICFECG; };
    ::System::Void KKNMIICFECG(::UnityEngine::Rendering::SimpRTXTag128 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_KKNMIICFECG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_KKNMIICFECG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIEHMLPBHCG = ::System::Boolean (*)(void*, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0xC76B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Boolean AIEHMLPBHCG(::System::Int32 a1, ::DGMPFAJCGOL* a2, ::DGMPFAJCGOL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_AIEHMLPBHCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_AIEHMLPBHCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC76B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::Int32 a1, ::DGMPFAJCGOL* a2, ::DGMPFAJCGOL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KLNHHICFNMJ = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*);
    struct Hook_KLNHHICFNMJ { static constexpr ::std::uintptr_t rva = 0xC76B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNHHICFNMJ"; using Fn = Fn_KLNHHICFNMJ; };
    ::System::Boolean KLNHHICFNMJ(::System::Int32 a1, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_KLNHHICFNMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_KLNHHICFNMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNAMAFNAEGD = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_CNAMAFNAEGD { static constexpr ::std::uintptr_t rva = 0xC76BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNAMAFNAEGD"; using Fn = Fn_CNAMAFNAEGD; };
    ::System::Boolean CNAMAFNAEGD(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_CNAMAFNAEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_CNAMAFNAEGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHKLADEMKCH = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHKLADEMKCH { static constexpr ::std::uintptr_t rva = 0xC76B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKLADEMKCH"; using Fn = Fn_OHKLADEMKCH; };
    ::System::String* OHKLADEMKCH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_OHKLADEMKCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_OHKLADEMKCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC76BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDGGKJLFAG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDGGKJLFAG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLDGGKJLFAG) == 0x30, "LLDGGKJLFAG size mismatch");
static_assert(offsetof(LLDGGKJLFAG, NPNEBKDMDEO) == 0x10, "LLDGGKJLFAG.NPNEBKDMDEO offset mismatch");
static_assert(offsetof(LLDGGKJLFAG, IHNCJBGEENF) == 0x18, "LLDGGKJLFAG.IHNCJBGEENF offset mismatch");
static_assert(offsetof(LLDGGKJLFAG, NPCJHICINCN) == 0x20, "LLDGGKJLFAG.NPCJHICINCN offset mismatch");
static_assert(offsetof(LLDGGKJLFAG, MEEPDDMNLCH) == 0x28, "LLDGGKJLFAG.MEEPDDMNLCH offset mismatch");
UNITYSDK_DIAG_POP
