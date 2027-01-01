#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKPCOFKFLC_CTOR_OFFSET UNITYSDK_OFFSET(0xD161350)
#define BPKPCOFKFLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1614F0)
#define BPKPCOFKFLC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD1616F0)
#define BPKPCOFKFLC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD161770)
#define BPKPCOFKFLC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD161A20)
#define BPKPCOFKFLC_FOKAPDFNOHL_OFFSET UNITYSDK_OFFSET(0xD161BF0)
#define BPKPCOFKFLC_MHMFNGGAHPC_OFFSET UNITYSDK_OFFSET(0xD161960)
#define BPKPCOFKFLC_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xD161C40)

namespace offsets {
struct BPKPCOFKFLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82179u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFCCNBIENBL = 0x10u;
    static constexpr ::std::size_t kField_FOMHLLCANPB = 0x18u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x20u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD161350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD1614F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD1616F0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD161770u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD161A20u;
    static constexpr ::std::uintptr_t kRva_FOKAPDFNOHL = 0xD161BF0u;
    static constexpr ::std::uintptr_t kRva_MHMFNGGAHPC = 0xD161960u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xD161C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKPCOFKFLC_TypeDefinitionIndex = 82179u;
#pragma pack(push, 1)
class BPKPCOFKFLC : public ::Il2CppObject {
public:
    ::Il2CppList<::JNALBIEDNLH*>* MFCCNBIENBL; // 0x10
    ::System::String* FOMHLLCANPB; // 0x18
    ::System::Action* CIFOILLJFNF; // 0x20
    ::System::Boolean OELBLBCINNB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>*, ::CIIKBJFOKHL*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD161350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* a1, ::CIIKBJFOKHL* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>*, ::CIIKBJFOKHL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD1614F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD1616F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD161770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD161A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKAPDFNOHL = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FOKAPDFNOHL { static constexpr ::std::uintptr_t rva = 0xD161BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKAPDFNOHL"; using Fn = Fn_FOKAPDFNOHL; };
    ::System::Void FOKAPDFNOHL(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_FOKAPDFNOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_FOKAPDFNOHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHMFNGGAHPC = ::JNALBIEDNLH* (*)(void*, const ::MethodInfo*);
    struct Hook_MHMFNGGAHPC { static constexpr ::std::uintptr_t rva = 0xD161960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMFNGGAHPC"; using Fn = Fn_MHMFNGGAHPC; };
    ::JNALBIEDNLH* MHMFNGGAHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_MHMFNGGAHPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNALBIEDNLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_MHMFNGGAHPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xD161C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKPCOFKFLC_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKPCOFKFLC_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKPCOFKFLC) == 0x30, "BPKPCOFKFLC size mismatch");
static_assert(offsetof(BPKPCOFKFLC, MFCCNBIENBL) == 0x10, "BPKPCOFKFLC.MFCCNBIENBL offset mismatch");
static_assert(offsetof(BPKPCOFKFLC, FOMHLLCANPB) == 0x18, "BPKPCOFKFLC.FOMHLLCANPB offset mismatch");
static_assert(offsetof(BPKPCOFKFLC, CIFOILLJFNF) == 0x20, "BPKPCOFKFLC.CIFOILLJFNF offset mismatch");
static_assert(offsetof(BPKPCOFKFLC, OELBLBCINNB) == 0x28, "BPKPCOFKFLC.OELBLBCINNB offset mismatch");
UNITYSDK_DIAG_POP
