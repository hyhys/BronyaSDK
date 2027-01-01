#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJFHFAJPKJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AFFE0)
#define MJFHFAJPKJG_ENEKFDOBIDA_OFFSET UNITYSDK_OFFSET(0xC9AFFF0)
#define MJFHFAJPKJG_CHCGKHLLPJM_OFFSET UNITYSDK_OFFSET(0xC9B07E0)
#define MJFHFAJPKJG_MDFIMDNGPCF_OFFSET UNITYSDK_OFFSET(0xC9B06F0)

namespace offsets {
struct MJFHFAJPKJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGBEPJDHIM = 0x10u;
    static constexpr ::std::size_t kField_JGDIFAIKIFC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AFFE0u;
    static constexpr ::std::uintptr_t kRva_ENEKFDOBIDA = 0xC9AFFF0u;
    static constexpr int kSlot_ENEKFDOBIDA = 4;
    static constexpr ::std::uintptr_t kRva_CHCGKHLLPJM = 0xC9B07E0u;
    static constexpr int kSlot_CHCGKHLLPJM = 5;
    static constexpr ::std::uintptr_t kRva_MDFIMDNGPCF = 0xC9B06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJFHFAJPKJG_TypeDefinitionIndex = 66497u;
#pragma pack(push, 1)
class MJFHFAJPKJG : public ::Il2CppObject {
public:
    ::IGGPOPCBFNO* BEGBEPJDHIM; // 0x10
    ::EOLPGHDBJNF* JGDIFAIKIFC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOLPGHDBJNF*, ::IGGPOPCBFNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOLPGHDBJNF* a1, ::IGGPOPCBFNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHFAJPKJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOLPGHDBJNF*, ::IGGPOPCBFNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHFAJPKJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENEKFDOBIDA = ::Il2CppObject* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENEKFDOBIDA { static constexpr ::std::uintptr_t rva = 0xC9AFFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ENEKFDOBIDA"; using Fn = Fn_ENEKFDOBIDA; };
    ::Il2CppObject* ENEKFDOBIDA(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHFAJPKJG_ENEKFDOBIDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHFAJPKJG_ENEKFDOBIDA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ENEKFDOBIDA(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CHCGKHLLPJM = ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHCGKHLLPJM { static constexpr ::std::uintptr_t rva = 0xC9B07E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHCGKHLLPJM"; using Fn = Fn_CHCGKHLLPJM; };
    ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* CHCGKHLLPJM(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHFAJPKJG_CHCGKHLLPJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHFAJPKJG_CHCGKHLLPJM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* CallVirtual_CHCGKHLLPJM(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_MDFIMDNGPCF = ::RPG::GameCore::ExpeditionBattleNodeContainer* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*);
    struct Hook_MDFIMDNGPCF { static constexpr ::std::uintptr_t rva = 0xC9B06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFIMDNGPCF"; using Fn = Fn_MDFIMDNGPCF; };
    ::RPG::GameCore::ExpeditionBattleNodeContainer* MDFIMDNGPCF(::RPG::GameCore::ExpeditionBattleFlowStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHFAJPKJG_MDFIMDNGPCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleNodeContainer* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHFAJPKJG_MDFIMDNGPCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJFHFAJPKJG) == 0x20, "MJFHFAJPKJG size mismatch");
static_assert(offsetof(MJFHFAJPKJG, BEGBEPJDHIM) == 0x10, "MJFHFAJPKJG.BEGBEPJDHIM offset mismatch");
static_assert(offsetof(MJFHFAJPKJG, JGDIFAIKIFC) == 0x18, "MJFHFAJPKJG.JGDIFAIKIFC offset mismatch");
UNITYSDK_DIAG_POP
