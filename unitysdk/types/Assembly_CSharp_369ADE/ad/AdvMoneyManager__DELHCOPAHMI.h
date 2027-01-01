#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_CTOR_OFFSET UNITYSDK_OFFSET(0xF069710)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_BNEPHIHMELG_OFFSET UNITYSDK_OFFSET(0xF069DD0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_JLPOMHNGJEP_OFFSET UNITYSDK_OFFSET(0xF06B210)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_ECPPFHICNGC_OFFSET UNITYSDK_OFFSET(0xF06DB90)

namespace RPG::Client::Prop {
namespace offsets {
struct AdvMoneyManager__DELHCOPAHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82831u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFDMPGPMMAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF069710u;
    static constexpr ::std::uintptr_t kRva_BNEPHIHMELG = 0xF069DD0u;
    static constexpr ::std::uintptr_t kRva_JLPOMHNGJEP = 0xF06B210u;
    static constexpr ::std::uintptr_t kRva_ECPPFHICNGC = 0xF06DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvMoneyManager__DELHCOPAHMI_TypeDefinitionIndex = 82831u;
#pragma pack(push, 1)
class AdvMoneyManager__DELHCOPAHMI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::AdvMoneyManager*>* AFDMPGPMMAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF069710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNEPHIHMELG = ::System::Void (*)(void*, ::RPG::Client::Prop::AdvMoneyManager*, const ::MethodInfo*);
    struct Hook_BNEPHIHMELG { static constexpr ::std::uintptr_t rva = 0xF069DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEPHIHMELG"; using Fn = Fn_BNEPHIHMELG; };
    ::System::Void BNEPHIHMELG(::RPG::Client::Prop::AdvMoneyManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_BNEPHIHMELG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AdvMoneyManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_BNEPHIHMELG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLPOMHNGJEP = ::System::Void (*)(void*, ::RPG::Client::Prop::AdvMoneyManager*, const ::MethodInfo*);
    struct Hook_JLPOMHNGJEP { static constexpr ::std::uintptr_t rva = 0xF06B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPOMHNGJEP"; using Fn = Fn_JLPOMHNGJEP; };
    ::System::Void JLPOMHNGJEP(::RPG::Client::Prop::AdvMoneyManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_JLPOMHNGJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AdvMoneyManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_JLPOMHNGJEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECPPFHICNGC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_ECPPFHICNGC { static constexpr ::std::uintptr_t rva = 0xF06DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPPFHICNGC"; using Fn = Fn_ECPPFHICNGC; };
    ::System::Void ECPPFHICNGC(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_ECPPFHICNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_DELHCOPAHMI_ECPPFHICNGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvMoneyManager__DELHCOPAHMI) == 0x18, "AdvMoneyManager__DELHCOPAHMI size mismatch");
static_assert(offsetof(AdvMoneyManager__DELHCOPAHMI, AFDMPGPMMAB) == 0x10, "AdvMoneyManager__DELHCOPAHMI.AFDMPGPMMAB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
