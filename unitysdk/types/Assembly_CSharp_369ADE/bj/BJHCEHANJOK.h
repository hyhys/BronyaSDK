#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BJHCEHANJOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F9B00)
#define BJHCEHANJOK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7F9700)
#define BJHCEHANJOK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC7F98A0)
#define BJHCEHANJOK_DADAIMMMCMP_OFFSET UNITYSDK_OFFSET(0xC7F9910)
#define BJHCEHANJOK_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xC7F9970)
#define BJHCEHANJOK_ONBUTTONCLICK_B_6_0_OFFSET UNITYSDK_OFFSET(0xC7F9B30)

namespace offsets {
struct BJHCEHANJOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75568u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKANELOJKG = 0x68u;
    static constexpr ::std::size_t kField_NHDBMHJLKNF = 0x70u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F9B00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7F9700u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC7F98A0u;
    static constexpr ::std::uintptr_t kRva_DADAIMMMCMP = 0xC7F9910u;
    static constexpr ::std::uintptr_t kRva_AOCANOGJPDC = 0xC7F9970u;
    static constexpr ::std::uintptr_t kRva_u_u_OnButtonClick_b_u_6_0 = 0xC7F9B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHCEHANJOK_TypeDefinitionIndex = 75568u;
#pragma pack(push, 1)
class BJHCEHANJOK : public ::FMPCODLIOLG {
public:
    ::IJIJMJNMIIN* KCKANELOJKG; // 0x68
    ::RPG::GameCore::BattleGridFightTeamTraitData* NHDBMHJLKNF; // 0x70
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7F9700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC7F98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightTeamTraitData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADAIMMMCMP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DADAIMMMCMP { static constexpr ::std::uintptr_t rva = 0xC7F9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADAIMMMCMP"; using Fn = Fn_DADAIMMMCMP; };
    ::System::Void DADAIMMMCMP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_DADAIMMMCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_DADAIMMMCMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOCANOGJPDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOCANOGJPDC { static constexpr ::std::uintptr_t rva = 0xC7F9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCANOGJPDC"; using Fn = Fn_AOCANOGJPDC; };
    ::System::Void AOCANOGJPDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_AOCANOGJPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_AOCANOGJPDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnButtonClick_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnButtonClick_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC7F9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnButtonClick>b__6_0"; using Fn = Fn_u_u_OnButtonClick_b_u_6_0; };
    ::System::Void u_u_OnButtonClick_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCEHANJOK_ONBUTTONCLICK_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCEHANJOK_ONBUTTONCLICK_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHCEHANJOK) == 0x80, "BJHCEHANJOK size mismatch");
static_assert(offsetof(BJHCEHANJOK, KCKANELOJKG) == 0x68, "BJHCEHANJOK.KCKANELOJKG offset mismatch");
static_assert(offsetof(BJHCEHANJOK, NHDBMHJLKNF) == 0x70, "BJHCEHANJOK.NHDBMHJLKNF offset mismatch");
static_assert(offsetof(BJHCEHANJOK, AAFGIHCCPOP) == 0x78, "BJHCEHANJOK.AAFGIHCCPOP offset mismatch");
UNITYSDK_DIAG_POP
