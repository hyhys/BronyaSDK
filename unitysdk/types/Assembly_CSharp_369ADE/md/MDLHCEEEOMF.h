#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MDLHCEEEOMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E1170)
#define MDLHCEEEOMF_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC8E11C0)

namespace offsets {
struct MDLHCEEEOMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82694u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x10u;
    static constexpr ::std::size_t kField_FMJJJJABPIK = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_AJGMMDIMAJD = 0x78u;
    static constexpr ::std::size_t kField_CDOLCLMGEBO = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E1170u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC8E11C0u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDLHCEEEOMF_TypeDefinitionIndex = 82694u;
#pragma pack(push, 1)
class MDLHCEEEOMF : public ::NAJJJACIAHJ {
public:
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x10
    ::RPG::GameCore::BangbooVsChenlingSpawnerConfig* FMJJJJABPIK; // 0x18
    ::HKFPKFFNFLK EEFMDEHLLFI; // 0x20
    ::System::Int32 AJGMMDIMAJD; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint CDOLCLMGEBO; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFAJNBEALGP*, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*, ::HKFPKFFNFLK, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFAJNBEALGP* a1, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a2, ::HKFPKFFNFLK a3, ::System::Int32 a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLHCEEEOMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFAJNBEALGP*, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*, ::HKFPKFFNFLK, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLHCEEEOMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC8E11C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLHCEEEOMF_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLHCEEEOMF_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDLHCEEEOMF) == 0x88, "MDLHCEEEOMF size mismatch");
static_assert(offsetof(MDLHCEEEOMF, IAHINAFBKEE) == 0x10, "MDLHCEEEOMF.IAHINAFBKEE offset mismatch");
static_assert(offsetof(MDLHCEEEOMF, FMJJJJABPIK) == 0x18, "MDLHCEEEOMF.FMJJJJABPIK offset mismatch");
static_assert(offsetof(MDLHCEEEOMF, EEFMDEHLLFI) == 0x20, "MDLHCEEEOMF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MDLHCEEEOMF, AJGMMDIMAJD) == 0x78, "MDLHCEEEOMF.AJGMMDIMAJD offset mismatch");
static_assert(offsetof(MDLHCEEEOMF, CDOLCLMGEBO) == 0x80, "MDLHCEEEOMF.CDOLCLMGEBO offset mismatch");
UNITYSDK_DIAG_POP
