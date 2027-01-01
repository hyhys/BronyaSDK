#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNIJALGPGDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CBA80)
#define JNIJALGPGDD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E6CBA90)
#define JNIJALGPGDD_PLHJPEDHDBH_OFFSET UNITYSDK_OFFSET(0x1E6CBAD0)
#define JNIJALGPGDD_OHJDGIBJGLO_OFFSET UNITYSDK_OFFSET(0x1E6CBE20)
#define JNIJALGPGDD_DILHFOECNEI_OFFSET UNITYSDK_OFFSET(0x1E6CC300)
#define JNIJALGPGDD_IKNLCINPPGD_OFFSET UNITYSDK_OFFSET(0x1E6CC7E0)
#define JNIJALGPGDD_BLDNFOIOLFB_OFFSET UNITYSDK_OFFSET(0x1E6CCA80)
#define JNIJALGPGDD_FGANFFIEMCG_OFFSET UNITYSDK_OFFSET(0x1E6CCF80)
#define JNIJALGPGDD_IIEIOLGIFDB_OFFSET UNITYSDK_OFFSET(0x1E6CD560)

namespace offsets {
struct JNIJALGPGDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CBA80u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E6CBA90u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_PLHJPEDHDBH = 0x1E6CBAD0u;
    static constexpr ::std::uintptr_t kRva_OHJDGIBJGLO = 0x1E6CBE20u;
    static constexpr ::std::uintptr_t kRva_DILHFOECNEI = 0x1E6CC300u;
    static constexpr ::std::uintptr_t kRva_IKNLCINPPGD = 0x1E6CC7E0u;
    static constexpr ::std::uintptr_t kRva_BLDNFOIOLFB = 0x1E6CCA80u;
    static constexpr ::std::uintptr_t kRva_FGANFFIEMCG = 0x1E6CCF80u;
    static constexpr ::std::uintptr_t kRva_IIEIOLGIFDB = 0x1E6CD560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNIJALGPGDD_TypeDefinitionIndex = 38008u;
#pragma pack(push, 1)
class JNIJALGPGDD : public ::Il2CppObject {
public:
    using u_u_c = ::JNIJALGPGDD__u_u_c;
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E6CBA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLHJPEDHDBH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PLHJPEDHDBH { static constexpr ::std::uintptr_t rva = 0x1E6CBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHJPEDHDBH"; using Fn = Fn_PLHJPEDHDBH; };
    ::System::Boolean PLHJPEDHDBH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_PLHJPEDHDBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_PLHJPEDHDBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHJDGIBJGLO = ::RPG::GameCore::DiceCombatColorfulDiceSkillConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHJDGIBJGLO { static constexpr ::std::uintptr_t rva = 0x1E6CBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHJDGIBJGLO"; using Fn = Fn_OHJDGIBJGLO; };
    ::RPG::GameCore::DiceCombatColorfulDiceSkillConfig* OHJDGIBJGLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_OHJDGIBJGLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatColorfulDiceSkillConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_OHJDGIBJGLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILHFOECNEI = ::RPG::GameCore::DiceCombatColorfulDiceSkillConditionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DILHFOECNEI { static constexpr ::std::uintptr_t rva = 0x1E6CC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILHFOECNEI"; using Fn = Fn_DILHFOECNEI; };
    ::RPG::GameCore::DiceCombatColorfulDiceSkillConditionConfig* DILHFOECNEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_DILHFOECNEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatColorfulDiceSkillConditionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_DILHFOECNEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKNLCINPPGD = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKNLCINPPGD { static constexpr ::std::uintptr_t rva = 0x1E6CC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNLCINPPGD"; using Fn = Fn_IKNLCINPPGD; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* IKNLCINPPGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_IKNLCINPPGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_IKNLCINPPGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLDNFOIOLFB = ::System::Boolean (*)(void*, ::System::UInt32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_BLDNFOIOLFB { static constexpr ::std::uintptr_t rva = 0x1E6CCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDNFOIOLFB"; using Fn = Fn_BLDNFOIOLFB; };
    ::System::Boolean BLDNFOIOLFB(::System::UInt32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_BLDNFOIOLFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_BLDNFOIOLFB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGANFFIEMCG = ::System::Boolean (*)(void*, ::System::UInt32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_FGANFFIEMCG { static constexpr ::std::uintptr_t rva = 0x1E6CCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGANFFIEMCG"; using Fn = Fn_FGANFFIEMCG; };
    ::System::Boolean FGANFFIEMCG(::System::UInt32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_FGANFFIEMCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_FGANFFIEMCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIEIOLGIFDB = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_IIEIOLGIFDB { static constexpr ::std::uintptr_t rva = 0x1E6CD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEIOLGIFDB"; using Fn = Fn_IIEIOLGIFDB; };
    ::System::Boolean IIEIOLGIFDB(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIJALGPGDD_IIEIOLGIFDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIJALGPGDD_IIEIOLGIFDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNIJALGPGDD) == 0x20, "JNIJALGPGDD size mismatch");
static_assert(offsetof(JNIJALGPGDD, EEFMDEHLLFI) == 0x10, "JNIJALGPGDD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JNIJALGPGDD, FLMODBLFAGD) == 0x18, "JNIJALGPGDD.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
