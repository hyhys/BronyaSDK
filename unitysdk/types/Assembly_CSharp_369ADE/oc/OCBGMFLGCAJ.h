#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define OCBGMFLGCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE74600)
#define OCBGMFLGCAJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCE74690)
#define OCBGMFLGCAJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE74930)
#define OCBGMFLGCAJ_CKFMKCOAAPC_OFFSET UNITYSDK_OFFSET(0xCE74700)
#define OCBGMFLGCAJ_NHPEMPJIJDN_OFFSET UNITYSDK_OFFSET(0xCE74840)
#define OCBGMFLGCAJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCE74990)
#define OCBGMFLGCAJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCE749E0)

namespace offsets {
struct OCBGMFLGCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82225u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMNKALMLGFP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE74600u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCE74690u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE74930u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_CKFMKCOAAPC = 0xCE74700u;
    static constexpr ::std::uintptr_t kRva_NHPEMPJIJDN = 0xCE74840u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCE74990u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCE749E0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCBGMFLGCAJ_TypeDefinitionIndex = 82225u;
#pragma pack(push, 1)
class OCBGMFLGCAJ : public ::JNALBIEDNLH {
public:
    ::RPG::GameCore::ChenLingBattleAbilityModifierApplier* BMNKALMLGFP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE74600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCE74690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE74930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CKFMKCOAAPC = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CKFMKCOAAPC { static constexpr ::std::uintptr_t rva = 0xCE74700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFMKCOAAPC"; using Fn = Fn_CKFMKCOAAPC; };
    ::Il2CppList<::System::Int32>* CKFMKCOAAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_CKFMKCOAAPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_CKFMKCOAAPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPEMPJIJDN = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_NHPEMPJIJDN { static constexpr ::std::uintptr_t rva = 0xCE74840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPEMPJIJDN"; using Fn = Fn_NHPEMPJIJDN; };
    ::System::Void NHPEMPJIJDN(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_NHPEMPJIJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_NHPEMPJIJDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCE74990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCE749E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCBGMFLGCAJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCBGMFLGCAJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCBGMFLGCAJ) == 0x30, "OCBGMFLGCAJ size mismatch");
static_assert(offsetof(OCBGMFLGCAJ, BMNKALMLGFP) == 0x28, "OCBGMFLGCAJ.BMNKALMLGFP offset mismatch");
UNITYSDK_DIAG_POP
