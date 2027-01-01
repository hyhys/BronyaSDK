#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"

#define GLILNCKKJOE_CTOR_OFFSET UNITYSDK_OFFSET(0x17556DF0)
#define GLILNCKKJOE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17556E90)
#define GLILNCKKJOE_EKHEIAEIKGE_OFFSET UNITYSDK_OFFSET(0x175573A0)
#define GLILNCKKJOE_NDMHDKKJOGE_OFFSET UNITYSDK_OFFSET(0x17558570)
#define GLILNCKKJOE_JLFOGFIHFDA_OFFSET UNITYSDK_OFFSET(0x175582E0)
#define GLILNCKKJOE_JOIKKKJBAFA_OFFSET UNITYSDK_OFFSET(0x17558480)
#define GLILNCKKJOE_IPHJIDFCFLB_OFFSET UNITYSDK_OFFSET(0x175587C0)
#define GLILNCKKJOE_NLFLIOJPNIJ_OFFSET UNITYSDK_OFFSET(0x17558AF0)
#define GLILNCKKJOE_FNNNIGEMIDJ_OFFSET UNITYSDK_OFFSET(0x17558A80)
#define GLILNCKKJOE_BHMNLCKEEIJ_OFFSET UNITYSDK_OFFSET(0x17558290)
#define GLILNCKKJOE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17558C00)

namespace offsets {
struct GLILNCKKJOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57998u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIMFLIACJBE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17556DF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17556E90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EKHEIAEIKGE = 0x175573A0u;
    static constexpr ::std::uintptr_t kRva_NDMHDKKJOGE = 0x17558570u;
    static constexpr ::std::uintptr_t kRva_JLFOGFIHFDA = 0x175582E0u;
    static constexpr ::std::uintptr_t kRva_JOIKKKJBAFA = 0x17558480u;
    static constexpr ::std::uintptr_t kRva_IPHJIDFCFLB = 0x175587C0u;
    static constexpr ::std::uintptr_t kRva_NLFLIOJPNIJ = 0x17558AF0u;
    static constexpr ::std::uintptr_t kRva_FNNNIGEMIDJ = 0x17558A80u;
    static constexpr ::std::uintptr_t kRva_BHMNLCKEEIJ = 0x17558290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17558C00u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLILNCKKJOE_TypeDefinitionIndex = 57998u;
#pragma pack(push, 1)
class GLILNCKKJOE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* FIMFLIACJBE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonMonster*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17556DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SummonMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17556E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EKHEIAEIKGE = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SummonMonsterData*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_EKHEIAEIKGE { static constexpr ::std::uintptr_t rva = 0x175573A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHEIAEIKGE"; using Fn = Fn_EKHEIAEIKGE; };
    ::RPG::GameCore::GameEntity* EKHEIAEIKGE(::RPG::GameCore::SummonMonsterData* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_EKHEIAEIKGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SummonMonsterData*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_EKHEIAEIKGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDMHDKKJOGE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NDMHDKKJOGE { static constexpr ::std::uintptr_t rva = 0x17558570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMHDKKJOGE"; using Fn = Fn_NDMHDKKJOGE; };
    ::System::Void NDMHDKKJOGE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_NDMHDKKJOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_NDMHDKKJOGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLFOGFIHFDA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_JLFOGFIHFDA { static constexpr ::std::uintptr_t rva = 0x175582E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFOGFIHFDA"; using Fn = Fn_JLFOGFIHFDA; };
    ::System::Void JLFOGFIHFDA(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_JLFOGFIHFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_JLFOGFIHFDA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOIKKKJBAFA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_JOIKKKJBAFA { static constexpr ::std::uintptr_t rva = 0x17558480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIKKKJBAFA"; using Fn = Fn_JOIKKKJBAFA; };
    ::System::Void JOIKKKJBAFA(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_JOIKKKJBAFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_JOIKKKJBAFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPHJIDFCFLB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_IPHJIDFCFLB { static constexpr ::std::uintptr_t rva = 0x175587C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHJIDFCFLB"; using Fn = Fn_IPHJIDFCFLB; };
    ::System::Void IPHJIDFCFLB(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::CHMCAGBDPJH a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_IPHJIDFCFLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_IPHJIDFCFLB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLFLIOJPNIJ = ::System::Void (*)(::RPG::GameCore::AbilityProperty, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CHMCAGBDPJH, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NLFLIOJPNIJ { static constexpr ::std::uintptr_t rva = 0x17558AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFLIOJPNIJ"; using Fn = Fn_NLFLIOJPNIJ; };
    static ::System::Void NLFLIOJPNIJ(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::TurnBasedAbilityComponent* a3, ::CHMCAGBDPJH a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_NLFLIOJPNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AbilityProperty, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CHMCAGBDPJH, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_NLFLIOJPNIJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FNNNIGEMIDJ = ::System::Boolean (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_FNNNIGEMIDJ { static constexpr ::std::uintptr_t rva = 0x17558A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNNIGEMIDJ"; using Fn = Fn_FNNNIGEMIDJ; };
    ::System::Boolean FNNNIGEMIDJ(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_FNNNIGEMIDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_FNNNIGEMIDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHMNLCKEEIJ = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BHMNLCKEEIJ { static constexpr ::std::uintptr_t rva = 0x17558290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMNLCKEEIJ"; using Fn = Fn_BHMNLCKEEIJ; };
    ::RPG::GameCore::GameEntity* BHMNLCKEEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_BHMNLCKEEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_BHMNLCKEEIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17558C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLILNCKKJOE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLILNCKKJOE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLILNCKKJOE) == 0x30, "GLILNCKKJOE size mismatch");
static_assert(offsetof(GLILNCKKJOE, FIMFLIACJBE) == 0x28, "GLILNCKKJOE.FIMFLIACJBE offset mismatch");
UNITYSDK_DIAG_POP
