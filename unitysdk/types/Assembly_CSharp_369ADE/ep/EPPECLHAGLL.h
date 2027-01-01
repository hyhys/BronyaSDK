#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPPECLHAGLL_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC74D0)
#define EPPECLHAGLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FC78E0)
#define EPPECLHAGLL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FC6B70)
#define EPPECLHAGLL_FFOFCCNIAIB_OFFSET UNITYSDK_OFFSET(0x16FC6C50)
#define EPPECLHAGLL_PNMCLEKKJKB_OFFSET UNITYSDK_OFFSET(0x16FC74E0)
#define EPPECLHAGLL_CCHBIBHIACF_OFFSET UNITYSDK_OFFSET(0x16FC75E0)
#define EPPECLHAGLL_FPDICBGPCDE_OFFSET UNITYSDK_OFFSET(0x16FC7170)
#define EPPECLHAGLL_HIHGIIBLMON_OFFSET UNITYSDK_OFFSET(0x16FC7300)
#define EPPECLHAGLL_GMEKIMKHNLF_OFFSET UNITYSDK_OFFSET(0x16FC76F0)
#define EPPECLHAGLL_MONBOOMKINM_OFFSET UNITYSDK_OFFSET(0x16FC7810)
#define EPPECLHAGLL_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x16FC7860)

namespace offsets {
struct EPPECLHAGLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74898u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x10u;
    static constexpr ::std::size_t kField_DDDAKMPHEEJ = 0x18u;
    static constexpr ::std::size_t kField_NPFHEANBOLE = 0x20u;
    static constexpr ::std::size_t kField_GEPAHMFFAOF = 0x28u;
    static constexpr ::std::size_t kField_MMOCIIJHFHL = 0x30u;
    static constexpr ::std::uint32_t kStatic_LHNBJBCOOHH = 0xE950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC74D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FC78E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FC6B70u;
    static constexpr ::std::uintptr_t kRva_FFOFCCNIAIB = 0x16FC6C50u;
    static constexpr ::std::uintptr_t kRva_PNMCLEKKJKB = 0x16FC74E0u;
    static constexpr ::std::uintptr_t kRva_CCHBIBHIACF = 0x16FC75E0u;
    static constexpr ::std::uintptr_t kRva_FPDICBGPCDE = 0x16FC7170u;
    static constexpr ::std::uintptr_t kRva_HIHGIIBLMON = 0x16FC7300u;
    static constexpr ::std::uintptr_t kRva_GMEKIMKHNLF = 0x16FC76F0u;
    static constexpr ::std::uintptr_t kRva_MONBOOMKINM = 0x16FC7810u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x16FC7860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPECLHAGLL_TypeDefinitionIndex = 74898u;
#pragma pack(push, 1)
class EPPECLHAGLL : public ::Il2CppObject {
public:
    ::System::String* GEJIJFFILEB; // 0x10
    ::System::String* DDDAKMPHEEJ; // 0x18
    ::Il2CppList<::RPG::Client::BattleShowUIPageTextParam*>* NPFHEANBOLE; // 0x20
    ::System::String* GEPAHMFFAOF; // 0x28
    ::System::Single MMOCIIJHFHL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KELONCAICPO** StaticGet_LHNBJBCOOHH() noexcept {
        return reinterpret_cast<::KELONCAICPO**>(::Il2CppClass::GetStaticFieldFromIndex(EPPECLHAGLL_TypeDefinitionIndex, 0xE950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FC78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EPPECLHAGLL* (*)(::BNCHFPFHIJL*, ::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FC6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EPPECLHAGLL* BPLPBPMEODA(::BNCHFPFHIJL* a1, ::GBCGKOIEMKF* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPPECLHAGLL* (*)(::BNCHFPFHIJL*, ::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFOFCCNIAIB = ::EPPECLHAGLL* (*)(::KAKCDBGNJKN*, ::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FFOFCCNIAIB { static constexpr ::std::uintptr_t rva = 0x16FC6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOFCCNIAIB"; using Fn = Fn_FFOFCCNIAIB; };
    static ::EPPECLHAGLL* FFOFCCNIAIB(::KAKCDBGNJKN* a1, ::GBCGKOIEMKF* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_FFOFCCNIAIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPPECLHAGLL* (*)(::KAKCDBGNJKN*, ::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_FFOFCCNIAIB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PNMCLEKKJKB = ::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PNMCLEKKJKB { static constexpr ::std::uintptr_t rva = 0x16FC74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMCLEKKJKB"; using Fn = Fn_PNMCLEKKJKB; };
    static ::System::String* PNMCLEKKJKB(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_PNMCLEKKJKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_PNMCLEKKJKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCHBIBHIACF = ::System::String* (*)(::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CCHBIBHIACF { static constexpr ::std::uintptr_t rva = 0x16FC75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHBIBHIACF"; using Fn = Fn_CCHBIBHIACF; };
    static ::System::String* CCHBIBHIACF(::RPG::GameCore::TargetEvaluator* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_CCHBIBHIACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_CCHBIBHIACF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FPDICBGPCDE = ::Il2CppList<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::DynamicFloat*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FPDICBGPCDE { static constexpr ::std::uintptr_t rva = 0x16FC7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDICBGPCDE"; using Fn = Fn_FPDICBGPCDE; };
    static ::Il2CppList<::Il2CppObject*>* FPDICBGPCDE(::Il2CppArray<::RPG::GameCore::DynamicFloat*>* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_FPDICBGPCDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::DynamicFloat*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_FPDICBGPCDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HIHGIIBLMON = ::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_HIHGIIBLMON { static constexpr ::std::uintptr_t rva = 0x16FC7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHGIIBLMON"; using Fn = Fn_HIHGIIBLMON; };
    static ::System::String* HIHGIIBLMON(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_HIHGIIBLMON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_HIHGIIBLMON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMEKIMKHNLF = ::System::Single (*)(::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GMEKIMKHNLF { static constexpr ::std::uintptr_t rva = 0x16FC76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEKIMKHNLF"; using Fn = Fn_GMEKIMKHNLF; };
    static ::System::Single GMEKIMKHNLF(::GBCGKOIEMKF* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_GMEKIMKHNLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GBCGKOIEMKF*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_GMEKIMKHNLF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MONBOOMKINM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MONBOOMKINM { static constexpr ::std::uintptr_t rva = 0x16FC7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONBOOMKINM"; using Fn = Fn_MONBOOMKINM; };
    ::System::Single MONBOOMKINM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_MONBOOMKINM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_MONBOOMKINM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x16FC7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::RPG::Client::BattleShowUIPageParam* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPECLHAGLL_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPECLHAGLL_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPECLHAGLL) == 0x38, "EPPECLHAGLL size mismatch");
static_assert(offsetof(EPPECLHAGLL, GEJIJFFILEB) == 0x10, "EPPECLHAGLL.GEJIJFFILEB offset mismatch");
static_assert(offsetof(EPPECLHAGLL, DDDAKMPHEEJ) == 0x18, "EPPECLHAGLL.DDDAKMPHEEJ offset mismatch");
static_assert(offsetof(EPPECLHAGLL, NPFHEANBOLE) == 0x20, "EPPECLHAGLL.NPFHEANBOLE offset mismatch");
static_assert(offsetof(EPPECLHAGLL, GEPAHMFFAOF) == 0x28, "EPPECLHAGLL.GEPAHMFFAOF offset mismatch");
static_assert(offsetof(EPPECLHAGLL, MMOCIIJHFHL) == 0x30, "EPPECLHAGLL.MMOCIIJHFHL offset mismatch");
UNITYSDK_DIAG_POP
