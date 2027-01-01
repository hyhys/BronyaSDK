#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OCMEFIJDGIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8D8C0)
#define OCMEFIJDGIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE8E920)
#define OCMEFIJDGIP_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCE8D8D0)
#define OCMEFIJDGIP_DGPAEMAGGCK_OFFSET UNITYSDK_OFFSET(0xCE8D9D0)
#define OCMEFIJDGIP_LCONKBMHIKE_OFFSET UNITYSDK_OFFSET(0xCE8E3E0)
#define OCMEFIJDGIP_DNHPKJHPJPL_OFFSET UNITYSDK_OFFSET(0xCE8DCA0)
#define OCMEFIJDGIP_NMLJLCFINPE_OFFSET UNITYSDK_OFFSET(0xCE8E490)
#define OCMEFIJDGIP_JCCCLFKEMKE_OFFSET UNITYSDK_OFFSET(0xCE8DDC0)
#define OCMEFIJDGIP_PJDBMNLMJPE_OFFSET UNITYSDK_OFFSET(0xCE8E810)
#define OCMEFIJDGIP_POCJJCKFKCD_OFFSET UNITYSDK_OFFSET(0xCE8E340)

namespace offsets {
struct OCMEFIJDGIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALOAMPOJALJ = 0x10u;
    static constexpr ::std::uint32_t kStatic_OLEEIPHBJKB = 0x56D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8D8C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE8E920u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xCE8D8D0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_DGPAEMAGGCK = 0xCE8D9D0u;
    static constexpr ::std::uintptr_t kRva_LCONKBMHIKE = 0xCE8E3E0u;
    static constexpr ::std::uintptr_t kRva_DNHPKJHPJPL = 0xCE8DCA0u;
    static constexpr ::std::uintptr_t kRva_NMLJLCFINPE = 0xCE8E490u;
    static constexpr ::std::uintptr_t kRva_JCCCLFKEMKE = 0xCE8DDC0u;
    static constexpr ::std::uintptr_t kRva_PJDBMNLMJPE = 0xCE8E810u;
    static constexpr ::std::uintptr_t kRva_POCJJCKFKCD = 0xCE8E340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCMEFIJDGIP_TypeDefinitionIndex = 66510u;
#pragma pack(push, 1)
class OCMEFIJDGIP : public ::Il2CppObject {
public:
    ::HGGNPGNCLAN* ALOAMPOJALJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Random** StaticGet_OLEEIPHBJKB() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(OCMEFIJDGIP_TypeDefinitionIndex, 0x56D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HGGNPGNCLAN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HGGNPGNCLAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGGNPGNCLAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE8E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* (*)(void*, ::RPG::GameCore::ExpeditionBattleNodeContainer*, ::EDKEDOENAKO*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xCE8D8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* KFGJEKJHIMB(::RPG::GameCore::ExpeditionBattleNodeContainer* a1, ::EDKEDOENAKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* (*)(void*, ::RPG::GameCore::ExpeditionBattleNodeContainer*, ::EDKEDOENAKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* CallVirtual_KFGJEKJHIMB(::RPG::GameCore::ExpeditionBattleNodeContainer* a1, ::EDKEDOENAKO* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DGPAEMAGGCK = ::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*);
    struct Hook_DGPAEMAGGCK { static constexpr ::std::uintptr_t rva = 0xCE8D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGPAEMAGGCK"; using Fn = Fn_DGPAEMAGGCK; };
    ::System::Void DGPAEMAGGCK(::RPG::GameCore::BaseExpeditionBattleNode* a1, ::EDKEDOENAKO* a2, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_DGPAEMAGGCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_DGPAEMAGGCK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LCONKBMHIKE = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*);
    struct Hook_LCONKBMHIKE { static constexpr ::std::uintptr_t rva = 0xCE8E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCONKBMHIKE"; using Fn = Fn_LCONKBMHIKE; };
    ::System::Void LCONKBMHIKE(::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>* a1, ::EDKEDOENAKO* a2, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_LCONKBMHIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BaseExpeditionBattleNode*>*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_LCONKBMHIKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DNHPKJHPJPL = ::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*);
    struct Hook_DNHPKJHPJPL { static constexpr ::std::uintptr_t rva = 0xCE8DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHPKJHPJPL"; using Fn = Fn_DNHPKJHPJPL; };
    ::System::Void DNHPKJHPJPL(::RPG::GameCore::ExpeditionBattleSwitchBranchNode* a1, ::EDKEDOENAKO* a2, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_DNHPKJHPJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleSwitchBranchNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_DNHPKJHPJPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMLJLCFINPE = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ExpeditionBattleBranchComparer, const ::MethodInfo*);
    struct Hook_NMLJLCFINPE { static constexpr ::std::uintptr_t rva = 0xCE8E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLJLCFINPE"; using Fn = Fn_NMLJLCFINPE; };
    ::System::Boolean NMLJLCFINPE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::ExpeditionBattleBranchComparer a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_NMLJLCFINPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ExpeditionBattleBranchComparer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_NMLJLCFINPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCCCLFKEMKE = ::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleRandomBranchNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*);
    struct Hook_JCCCLFKEMKE { static constexpr ::std::uintptr_t rva = 0xCE8DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCCLFKEMKE"; using Fn = Fn_JCCCLFKEMKE; };
    ::System::Void JCCCLFKEMKE(::RPG::GameCore::ExpeditionBattleRandomBranchNode* a1, ::EDKEDOENAKO* a2, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_JCCCLFKEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleRandomBranchNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_JCCCLFKEMKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PJDBMNLMJPE = ::System::Double (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PJDBMNLMJPE { static constexpr ::std::uintptr_t rva = 0xCE8E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDBMNLMJPE"; using Fn = Fn_PJDBMNLMJPE; };
    static ::System::Double PJDBMNLMJPE(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_PJDBMNLMJPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_PJDBMNLMJPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_POCJJCKFKCD = ::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleLoopNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*);
    struct Hook_POCJJCKFKCD { static constexpr ::std::uintptr_t rva = 0xCE8E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCJJCKFKCD"; using Fn = Fn_POCJJCKFKCD; };
    ::System::Void POCJJCKFKCD(::RPG::GameCore::ExpeditionBattleLoopNode* a1, ::EDKEDOENAKO* a2, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMEFIJDGIP_POCJJCKFKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleLoopNode*, ::EDKEDOENAKO*, ::Il2CppList<::RPG::GameCore::BaseExpeditionBattleAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMEFIJDGIP_POCJJCKFKCD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCMEFIJDGIP) == 0x18, "OCMEFIJDGIP size mismatch");
static_assert(offsetof(OCMEFIJDGIP, ALOAMPOJALJ) == 0x10, "OCMEFIJDGIP.ALOAMPOJALJ offset mismatch");
UNITYSDK_DIAG_POP
