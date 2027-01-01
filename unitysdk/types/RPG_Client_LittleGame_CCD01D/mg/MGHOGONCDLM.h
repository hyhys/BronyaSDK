#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cr/CrystalState.h"

#define MGHOGONCDLM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x3ECCAD0)
#define MGHOGONCDLM_KOLDOPHICAF_OFFSET UNITYSDK_OFFSET(0x3ECCAE0)

namespace offsets {
struct MGHOGONCDLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45154u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x0u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x4u;
    static constexpr ::std::size_t kField_NGMNLMKOIID = 0x8u;
    static constexpr ::std::size_t kField_CKBOEGJFOLL = 0x10u;
    static constexpr ::std::size_t kField_AMDLCBJOEDG = 0x18u;
    static constexpr ::std::size_t kField_OIFAPNBDGLA = 0x20u;
    static constexpr ::std::size_t kField_IGKIAABIANL = 0x28u;
    static constexpr ::std::size_t kField_BCJIEOJAPLM = 0x2Cu;
    static constexpr ::std::size_t kField_MINGACDOIAO = 0x30u;
    static constexpr ::std::size_t kField_HGOJNFKDIMA = 0x38u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x3ECCAD0u;
    static constexpr ::std::uintptr_t kRva_KOLDOPHICAF = 0x3ECCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHOGONCDLM_TypeDefinitionIndex = 45154u;
#pragma pack(push, 1)
struct MGHOGONCDLM {
    ::System::Boolean NOOJOFHAIAA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::Client::LittleGame::FiveDim::CrystalState MEPFOEEGBEA; // 0x4
    ::Il2CppObject* NGMNLMKOIID; // 0x8
    ::Il2CppObject* CKBOEGJFOLL; // 0x10
    ::System::Int32 AMDLCBJOEDG; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppObject* OIFAPNBDGLA; // 0x20
    ::System::Single IGKIAABIANL; // 0x28
    ::RPG::Client::LittleGame::FiveDim::CrystalState BCJIEOJAPLM; // 0x2C
    ::System::Boolean MINGACDOIAO; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::std::uint8_t HGOJNFKDIMA[0x10]; // 0x38 (opaque: RPG.GCFreeClosure.ClosureEvent<HIOEAKHGILF, RPG.Client.LittleGame.FiveDim.CrystalState, System.Boolean>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x3ECCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHOGONCDLM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHOGONCDLM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOLDOPHICAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOLDOPHICAF { static constexpr ::std::uintptr_t rva = 0x3ECCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOLDOPHICAF"; using Fn = Fn_KOLDOPHICAF; };
    ::System::Void KOLDOPHICAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHOGONCDLM_KOLDOPHICAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHOGONCDLM_KOLDOPHICAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHOGONCDLM) == 0x48, "MGHOGONCDLM size mismatch");
static_assert(offsetof(MGHOGONCDLM, NOOJOFHAIAA) == 0x0, "MGHOGONCDLM.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(MGHOGONCDLM, MEPFOEEGBEA) == 0x4, "MGHOGONCDLM.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(MGHOGONCDLM, NGMNLMKOIID) == 0x8, "MGHOGONCDLM.NGMNLMKOIID offset mismatch");
static_assert(offsetof(MGHOGONCDLM, CKBOEGJFOLL) == 0x10, "MGHOGONCDLM.CKBOEGJFOLL offset mismatch");
static_assert(offsetof(MGHOGONCDLM, AMDLCBJOEDG) == 0x18, "MGHOGONCDLM.AMDLCBJOEDG offset mismatch");
static_assert(offsetof(MGHOGONCDLM, OIFAPNBDGLA) == 0x20, "MGHOGONCDLM.OIFAPNBDGLA offset mismatch");
static_assert(offsetof(MGHOGONCDLM, IGKIAABIANL) == 0x28, "MGHOGONCDLM.IGKIAABIANL offset mismatch");
static_assert(offsetof(MGHOGONCDLM, BCJIEOJAPLM) == 0x2C, "MGHOGONCDLM.BCJIEOJAPLM offset mismatch");
static_assert(offsetof(MGHOGONCDLM, MINGACDOIAO) == 0x30, "MGHOGONCDLM.MINGACDOIAO offset mismatch");
static_assert(offsetof(MGHOGONCDLM, HGOJNFKDIMA) == 0x38, "MGHOGONCDLM.HGOJNFKDIMA offset mismatch");
UNITYSDK_DIAG_POP
