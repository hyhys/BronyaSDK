#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PDMFAKCOEHD_CLLBIFCCAME_OFFSET UNITYSDK_OFFSET(0xD1731D0)
#define PDMFAKCOEHD_FKDDNFNBCMB_OFFSET UNITYSDK_OFFSET(0xD173470)
#define PDMFAKCOEHD_LJIMCCMKGJM_OFFSET UNITYSDK_OFFSET(0xD1734D0)
#define PDMFAKCOEHD_DNNKIOBKDLD_OFFSET UNITYSDK_OFFSET(0xD173980)
#define PDMFAKCOEHD_JJNAMEMOPKK_OFFSET UNITYSDK_OFFSET(0xD173CA0)
#define PDMFAKCOEHD_EECIMACNEKD_OFFSET UNITYSDK_OFFSET(0xD173F00)

namespace offsets {
struct PDMFAKCOEHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CLLBIFCCAME = 0xD1731D0u;
    static constexpr ::std::uintptr_t kRva_FKDDNFNBCMB = 0xD173470u;
    static constexpr ::std::uintptr_t kRva_LJIMCCMKGJM = 0xD1734D0u;
    static constexpr ::std::uintptr_t kRva_DNNKIOBKDLD = 0xD173980u;
    static constexpr ::std::uintptr_t kRva_JJNAMEMOPKK = 0xD173CA0u;
    static constexpr ::std::uintptr_t kRva_EECIMACNEKD = 0xD173F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMFAKCOEHD_TypeDefinitionIndex = 80970u;
#pragma pack(push, 1)
class PDMFAKCOEHD : public ::Il2CppObject {
public:
    using m_CastSkillAsync_d_u_1 = ::PDMFAKCOEHD__m_CastSkillAsync_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CLLBIFCCAME = ::Il2CppObject* (*)(::MEFFJMIJPCG*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Threading::CancellationToken, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLLBIFCCAME { static constexpr ::std::uintptr_t rva = 0xD1731D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLBIFCCAME"; using Fn = Fn_CLLBIFCCAME; };
    static ::Il2CppObject* CLLBIFCCAME(::MEFFJMIJPCG* a1, ::OKIBCDEFAAM* a2, ::NAPMNOHFIME* a3, ::RPG::GameCore::DiceyDungeonSkillEffectType a4, ::System::Int32 a5, ::System::Int32 a6, ::Il2CppObject* a7, ::System::Threading::CancellationToken a8, ::OKIBCDEFAAM* a9, ::Il2CppArray<::RPG::GameCore::FixPoint>* a10, ::Il2CppObject* a11, ::Il2CppObject* a12, ::System::Boolean a13, ::Il2CppObject* a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_CLLBIFCCAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MEFFJMIJPCG*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Threading::CancellationToken, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_CLLBIFCCAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_FKDDNFNBCMB = ::System::Boolean (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKDDNFNBCMB { static constexpr ::std::uintptr_t rva = 0xD173470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDDNFNBCMB"; using Fn = Fn_FKDDNFNBCMB; };
    static ::System::Boolean FKDDNFNBCMB(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_FKDDNFNBCMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_FKDDNFNBCMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJIMCCMKGJM = ::OKIBCDEFAAM* (*)(::MEFFJMIJPCG*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJIMCCMKGJM { static constexpr ::std::uintptr_t rva = 0xD1734D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJIMCCMKGJM"; using Fn = Fn_LJIMCCMKGJM; };
    static ::OKIBCDEFAAM* LJIMCCMKGJM(::MEFFJMIJPCG* a1, ::OKIBCDEFAAM* a2, ::NAPMNOHFIME* a3, ::RPG::GameCore::DiceyDungeonSkillEffectType a4, ::System::Int32 a5, ::System::Int32 a6, ::OKIBCDEFAAM* a7, ::Il2CppArray<::RPG::GameCore::FixPoint>* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_LJIMCCMKGJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::MEFFJMIJPCG*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::System::Int32, ::System::Int32, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_LJIMCCMKGJM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DNNKIOBKDLD = ::System::Void (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DNNKIOBKDLD { static constexpr ::std::uintptr_t rva = 0xD173980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNKIOBKDLD"; using Fn = Fn_DNNKIOBKDLD; };
    static ::System::Void DNNKIOBKDLD(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::System::Int32* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_DNNKIOBKDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_DNNKIOBKDLD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_JJNAMEMOPKK = ::System::Void (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_JJNAMEMOPKK { static constexpr ::std::uintptr_t rva = 0xD173CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNAMEMOPKK"; using Fn = Fn_JJNAMEMOPKK; };
    static ::System::Void JJNAMEMOPKK(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_JJNAMEMOPKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_JJNAMEMOPKK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EECIMACNEKD = ::System::Boolean (*)(::OKIBCDEFAAM*, ::LOIMOAAGDGI*, const ::MethodInfo*);
    struct Hook_EECIMACNEKD { static constexpr ::std::uintptr_t rva = 0xD173F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECIMACNEKD"; using Fn = Fn_EECIMACNEKD; };
    static ::System::Boolean EECIMACNEKD(::OKIBCDEFAAM* a1, ::LOIMOAAGDGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_EECIMACNEKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::LOIMOAAGDGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_EECIMACNEKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMFAKCOEHD) == 0x10, "PDMFAKCOEHD size mismatch");
UNITYSDK_DIAG_POP
