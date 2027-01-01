#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHIEFPKGLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84850)
#define EHIEFPKGLAN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA847A0)

namespace offsets {
struct EHIEFPKGLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43606u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKMIDNJKMBO = 0x10u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x18u;
    static constexpr ::std::size_t kField_OGOCEHKOEGP = 0x20u;
    static constexpr ::std::size_t kField_FMFPFOJNGIH = 0x28u;
    static constexpr ::std::size_t kField_JFKJFLLFEPJ = 0x30u;
    static constexpr ::std::size_t kField_ILOHGDCGKFA = 0x38u;
    static constexpr ::std::size_t kField_LFKOCKPILLI = 0x3Cu;
    static constexpr ::std::size_t kField_CCEGPIGBPKC = 0x40u;
    static constexpr ::std::size_t kField_LAMLAOOJAPO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84850u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA847A0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHIEFPKGLAN_TypeDefinitionIndex = 43606u;
#pragma pack(push, 1)
class EHIEFPKGLAN : public ::Il2CppObject {
public:
    ::KDKHADGLIPJ* BKMIDNJKMBO; // 0x10
    ::RPG::GameCore::ChimeraBattleConditionEvaluator* EKIJFPIPCKF; // 0x18
    ::System::String* OGOCEHKOEGP; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::ChimeraAbilityModifier*, ::Il2CppList<::System::Int32>*>* FMFPFOJNGIH; // 0x28
    ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator* JFKJFLLFEPJ; // 0x30
    ::System::UInt32 ILOHGDCGKFA; // 0x38
    ::System::UInt32 LFKOCKPILLI; // 0x3C
    ::System::Int32 CCEGPIGBPKC; // 0x40
    ::System::Int32 LAMLAOOJAPO; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIEFPKGLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIEFPKGLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA847A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIEFPKGLAN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIEFPKGLAN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHIEFPKGLAN) == 0x48, "EHIEFPKGLAN size mismatch");
static_assert(offsetof(EHIEFPKGLAN, BKMIDNJKMBO) == 0x10, "EHIEFPKGLAN.BKMIDNJKMBO offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, EKIJFPIPCKF) == 0x18, "EHIEFPKGLAN.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, OGOCEHKOEGP) == 0x20, "EHIEFPKGLAN.OGOCEHKOEGP offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, FMFPFOJNGIH) == 0x28, "EHIEFPKGLAN.FMFPFOJNGIH offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, JFKJFLLFEPJ) == 0x30, "EHIEFPKGLAN.JFKJFLLFEPJ offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, ILOHGDCGKFA) == 0x38, "EHIEFPKGLAN.ILOHGDCGKFA offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, LFKOCKPILLI) == 0x3C, "EHIEFPKGLAN.LFKOCKPILLI offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, CCEGPIGBPKC) == 0x40, "EHIEFPKGLAN.CCEGPIGBPKC offset mismatch");
static_assert(offsetof(EHIEFPKGLAN, LAMLAOOJAPO) == 0x44, "EHIEFPKGLAN.LAMLAOOJAPO offset mismatch");
UNITYSDK_DIAG_POP
