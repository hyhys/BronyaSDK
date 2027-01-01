#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define BAICKCNKJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1794D530)
#define BAICKCNKJGB_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1794D5C0)
#define BAICKCNKJGB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1794DA40)
#define BAICKCNKJGB_CKFMKCOAAPC_OFFSET UNITYSDK_OFFSET(0x1794D650)
#define BAICKCNKJGB_HPGOFKAEHHO_OFFSET UNITYSDK_OFFSET(0x1794D780)
#define BAICKCNKJGB_JMPLDGBMBJJ_OFFSET UNITYSDK_OFFSET(0x1794DAA0)
#define BAICKCNKJGB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1794DD10)
#define BAICKCNKJGB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1794DD60)

namespace offsets {
struct BAICKCNKJGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82233u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJKHFIGFIID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794D530u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1794D5C0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1794DA40u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_CKFMKCOAAPC = 0x1794D650u;
    static constexpr ::std::uintptr_t kRva_HPGOFKAEHHO = 0x1794D780u;
    static constexpr ::std::uintptr_t kRva_JMPLDGBMBJJ = 0x1794DAA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1794DD10u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1794DD60u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAICKCNKJGB_TypeDefinitionIndex = 82233u;
#pragma pack(push, 1)
class BAICKCNKJGB : public ::JNALBIEDNLH {
public:
    ::RPG::GameCore::ChenLingBattleAbility_Teleport* LJKHFIGFIID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1794D5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1794DA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CKFMKCOAAPC = ::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::BaseChenLingBattleTargetEvaluator*, const ::MethodInfo*);
    struct Hook_CKFMKCOAAPC { static constexpr ::std::uintptr_t rva = 0x1794D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFMKCOAAPC"; using Fn = Fn_CKFMKCOAAPC; };
    ::Il2CppList<::System::Int32>* CKFMKCOAAPC(::RPG::GameCore::BaseChenLingBattleTargetEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_CKFMKCOAAPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::BaseChenLingBattleTargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_CKFMKCOAAPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPGOFKAEHHO = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_HPGOFKAEHHO { static constexpr ::std::uintptr_t rva = 0x1794D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGOFKAEHHO"; using Fn = Fn_HPGOFKAEHHO; };
    ::System::Void HPGOFKAEHHO(::Il2CppList<::System::Int32>* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_HPGOFKAEHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_HPGOFKAEHHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMPLDGBMBJJ = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_JMPLDGBMBJJ { static constexpr ::std::uintptr_t rva = 0x1794DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPLDGBMBJJ"; using Fn = Fn_JMPLDGBMBJJ; };
    ::System::Void JMPLDGBMBJJ(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_JMPLDGBMBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_JMPLDGBMBJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1794DD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1794DD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAICKCNKJGB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAICKCNKJGB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAICKCNKJGB) == 0x30, "BAICKCNKJGB size mismatch");
static_assert(offsetof(BAICKCNKJGB, LJKHFIGFIID) == 0x28, "BAICKCNKJGB.LJKHFIGFIID offset mismatch");
UNITYSDK_DIAG_POP
