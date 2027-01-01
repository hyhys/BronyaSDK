#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/in/InsertAbilityState.h"

#define GKIENEOOMBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E609100)
#define GKIENEOOMBC_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1E6090B0)
#define GKIENEOOMBC_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x1E6090D0)
#define GKIENEOOMBC_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1E6090F0)
#define GKIENEOOMBC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E609180)
#define GKIENEOOMBC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E609210)
#define GKIENEOOMBC_IIKGCECHMKC_OFFSET UNITYSDK_OFFSET(0x1E6092A0)

namespace offsets {
struct GKIENEOOMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_INJAFKILCKC = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E609100u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1E6090B0u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x1E6090D0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1E6090F0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E609180u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E609210u;
    static constexpr ::std::uintptr_t kRva_IIKGCECHMKC = 0x1E6092A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKIENEOOMBC_TypeDefinitionIndex = 38015u;
#pragma pack(push, 1)
class GKIENEOOMBC : public ::Il2CppObject {
public:
    ::RPG::GameCore::DiceCombatInsertAbilityConfig* IGHAHBNLIJA; // 0x10
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x18
    ::ENPEGNGIAEI* INJAFKILCKC; // 0x20
    ::RPG::LittleGameShare::DiceCombatCore::InsertAbilityState DLNIGFGLPLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatInsertAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E609100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHMBINMCDGN* a1, ::RPG::GameCore::DiceCombatInsertAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatInsertAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1E6090B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::RPG::GameCore::DiceCombatInsertAbilityPriority (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x1E6090D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::RPG::GameCore::DiceCombatInsertAbilityPriority PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatInsertAbilityPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::LittleGameShare::DiceCombatCore::InsertAbilityState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1E6090F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::LittleGameShare::DiceCombatCore::InsertAbilityState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::InsertAbilityState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E609180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E609210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIKGCECHMKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIKGCECHMKC { static constexpr ::std::uintptr_t rva = 0x1E6092A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKGCECHMKC"; using Fn = Fn_IIKGCECHMKC; };
    ::System::Boolean IIKGCECHMKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIENEOOMBC_IIKGCECHMKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIENEOOMBC_IIKGCECHMKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKIENEOOMBC) == 0x30, "GKIENEOOMBC size mismatch");
static_assert(offsetof(GKIENEOOMBC, IGHAHBNLIJA) == 0x10, "GKIENEOOMBC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GKIENEOOMBC, EEFMDEHLLFI) == 0x18, "GKIENEOOMBC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GKIENEOOMBC, INJAFKILCKC) == 0x20, "GKIENEOOMBC.INJAFKILCKC offset mismatch");
static_assert(offsetof(GKIENEOOMBC, DLNIGFGLPLJ) == 0x28, "GKIENEOOMBC.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
