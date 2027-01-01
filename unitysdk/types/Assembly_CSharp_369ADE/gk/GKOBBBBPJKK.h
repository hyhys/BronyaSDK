#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFHBHCGJMHL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GKOBBBBPJKK_CTOR_OFFSET UNITYSDK_OFFSET(0x17544B20)
#define GKOBBBBPJKK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17546280)
#define GKOBBBBPJKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17544B30)
#define GKOBBBBPJKK_EBDIMKLGANH_OFFSET UNITYSDK_OFFSET(0x17544BD0)
#define GKOBBBBPJKK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17544C50)
#define GKOBBBBPJKK_PKPILICMLIJ_OFFSET UNITYSDK_OFFSET(0x17545630)
#define GKOBBBBPJKK_CCIHHOFGAPF_OFFSET UNITYSDK_OFFSET(0x17545D30)
#define GKOBBBBPJKK_MAABIMKNCOI_OFFSET UNITYSDK_OFFSET(0x17544ED0)
#define GKOBBBBPJKK_ADEFMDFMCPN_OFFSET UNITYSDK_OFFSET(0x17545020)
#define GKOBBBBPJKK_AGGKCBGGPHN_OFFSET UNITYSDK_OFFSET(0x17545480)
#define GKOBBBBPJKK_PGMEGIAGOLL_OFFSET UNITYSDK_OFFSET(0x17545080)
#define GKOBBBBPJKK_DMBNFDKPLCL_OFFSET UNITYSDK_OFFSET(0x17545130)
#define GKOBBBBPJKK_GGFLBGEBJON_OFFSET UNITYSDK_OFFSET(0x17545D80)
#define GKOBBBBPJKK_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x17545F70)
#define GKOBBBBPJKK_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0x17546240)
#define GKOBBBBPJKK_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0x17546250)
#define GKOBBBBPJKK_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17546260)
#define GKOBBBBPJKK_SET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17546270)

namespace offsets {
struct GKOBBBBPJKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83337u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x30u;
    static constexpr ::std::size_t kField_EHOCJEBKJJB = 0x38u;
    static constexpr ::std::size_t kField_m_EnableAnimatorMoveCallback_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_LFJHKGPGMKN = 0x49u;
    static constexpr ::std::size_t kField_NFJPJEHHPEG = 0x4Cu;
    static constexpr ::std::size_t kField_KKKEEGKCINC = 0x50u;
    static constexpr ::std::uint32_t kStatic_LKAEFBPDAOK = 0x15340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17544B20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17546280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17544B30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EBDIMKLGANH = 0x17544BD0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17544C50u;
    static constexpr ::std::uintptr_t kRva_PKPILICMLIJ = 0x17545630u;
    static constexpr ::std::uintptr_t kRva_CCIHHOFGAPF = 0x17545D30u;
    static constexpr ::std::uintptr_t kRva_MAABIMKNCOI = 0x17544ED0u;
    static constexpr ::std::uintptr_t kRva_ADEFMDFMCPN = 0x17545020u;
    static constexpr ::std::uintptr_t kRva_AGGKCBGGPHN = 0x17545480u;
    static constexpr ::std::uintptr_t kRva_PGMEGIAGOLL = 0x17545080u;
    static constexpr ::std::uintptr_t kRva_DMBNFDKPLCL = 0x17545130u;
    static constexpr ::std::uintptr_t kRva_GGFLBGEBJON = 0x17545D80u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0x17545F70u;
    static constexpr int kSlot_OnAnimatorMove = 7;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0x17546240u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorMoveCallbackOrder = 0x17546250u;
    static constexpr int kSlot_get_AnimatorMoveCallbackOrder = 5;
    static constexpr ::std::uintptr_t kRva_get_EnableAnimatorMoveCallback = 0x17546260u;
    static constexpr int kSlot_get_EnableAnimatorMoveCallback = 6;
    static constexpr ::std::uintptr_t kRva_set_EnableAnimatorMoveCallback = 0x17546270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKOBBBBPJKK_TypeDefinitionIndex = 83337u;
#pragma pack(push, 1)
class GKOBBBBPJKK : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x10
    ::Il2CppList<::HHPKNCPMPOJ*>* OINCGJJMAEF; // 0x18
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* MIPPNCGOJNM; // 0x28
    ::OHOGLCBLOHP* BJLJAHMLKIO; // 0x30
    ::FFHBHCGJMHL EHOCJEBKJJB; // 0x38
    ::System::Boolean m_EnableAnimatorMoveCallback_k_u_BackingField; // 0x48
    ::System::Boolean LFJHKGPGMKN; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 NFJPJEHHPEG; // 0x4C
    ::UnityEngine::Vector3 KKKEEGKCINC; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_LKAEFBPDAOK() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GKOBBBBPJKK_TypeDefinitionIndex, 0x15340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17544B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17546280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17544B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EBDIMKLGANH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EBDIMKLGANH { static constexpr ::std::uintptr_t rva = 0x17544BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDIMKLGANH"; using Fn = Fn_EBDIMKLGANH; };
    ::System::Void EBDIMKLGANH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_EBDIMKLGANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_EBDIMKLGANH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17544C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKPILICMLIJ = ::System::Boolean (*)(void*, ::Il2CppList<::HHPKNCPMPOJ*>*, ::OHOGLCBLOHP*, const ::MethodInfo*);
    struct Hook_PKPILICMLIJ { static constexpr ::std::uintptr_t rva = 0x17545630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPILICMLIJ"; using Fn = Fn_PKPILICMLIJ; };
    ::System::Boolean PKPILICMLIJ(::Il2CppList<::HHPKNCPMPOJ*>* a1, ::OHOGLCBLOHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_PKPILICMLIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::HHPKNCPMPOJ*>*, ::OHOGLCBLOHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_PKPILICMLIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCIHHOFGAPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCIHHOFGAPF { static constexpr ::std::uintptr_t rva = 0x17545D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIHHOFGAPF"; using Fn = Fn_CCIHHOFGAPF; };
    ::System::Void CCIHHOFGAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_CCIHHOFGAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_CCIHHOFGAPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAABIMKNCOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAABIMKNCOI { static constexpr ::std::uintptr_t rva = 0x17544ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAABIMKNCOI"; using Fn = Fn_MAABIMKNCOI; };
    ::System::Boolean MAABIMKNCOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_MAABIMKNCOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_MAABIMKNCOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADEFMDFMCPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADEFMDFMCPN { static constexpr ::std::uintptr_t rva = 0x17545020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADEFMDFMCPN"; using Fn = Fn_ADEFMDFMCPN; };
    ::System::Boolean ADEFMDFMCPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_ADEFMDFMCPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_ADEFMDFMCPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGGKCBGGPHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGGKCBGGPHN { static constexpr ::std::uintptr_t rva = 0x17545480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGKCBGGPHN"; using Fn = Fn_AGGKCBGGPHN; };
    ::System::Void AGGKCBGGPHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_AGGKCBGGPHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_AGGKCBGGPHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGMEGIAGOLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGMEGIAGOLL { static constexpr ::std::uintptr_t rva = 0x17545080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMEGIAGOLL"; using Fn = Fn_PGMEGIAGOLL; };
    ::System::Void PGMEGIAGOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_PGMEGIAGOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_PGMEGIAGOLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMBNFDKPLCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMBNFDKPLCL { static constexpr ::std::uintptr_t rva = 0x17545130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBNFDKPLCL"; using Fn = Fn_DMBNFDKPLCL; };
    ::System::Void DMBNFDKPLCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_DMBNFDKPLCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_DMBNFDKPLCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGFLBGEBJON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGFLBGEBJON { static constexpr ::std::uintptr_t rva = 0x17545D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFLBGEBJON"; using Fn = Fn_GGFLBGEBJON; };
    ::System::Void GGFLBGEBJON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_GGFLBGEBJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_GGFLBGEBJON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0x17545F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0x17546240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatorMoveCallbackOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorMoveCallbackOrder { static constexpr ::std::uintptr_t rva = 0x17546250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AnimatorMoveCallbackOrder"; using Fn = Fn_get_AnimatorMoveCallbackOrder; };
    ::System::Int32 get_AnimatorMoveCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_GET_ANIMATORMOVECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_GET_ANIMATORMOVECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AnimatorMoveCallbackOrder() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EnableAnimatorMoveCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAnimatorMoveCallback { static constexpr ::std::uintptr_t rva = 0x17546260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EnableAnimatorMoveCallback"; using Fn = Fn_get_EnableAnimatorMoveCallback; };
    ::System::Boolean get_EnableAnimatorMoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_GET_ENABLEANIMATORMOVECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_GET_ENABLEANIMATORMOVECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableAnimatorMoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EnableAnimatorMoveCallback = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableAnimatorMoveCallback { static constexpr ::std::uintptr_t rva = 0x17546270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableAnimatorMoveCallback"; using Fn = Fn_set_EnableAnimatorMoveCallback; };
    ::System::Void set_EnableAnimatorMoveCallback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOBBBBPJKK_SET_ENABLEANIMATORMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOBBBBPJKK_SET_ENABLEANIMATORMOVECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKOBBBBPJKK) == 0x60, "GKOBBBBPJKK size mismatch");
static_assert(offsetof(GKOBBBBPJKK, CPIIOIPAAKK) == 0x10, "GKOBBBBPJKK.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, OINCGJJMAEF) == 0x18, "GKOBBBBPJKK.OINCGJJMAEF offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, KAKEIDJDNHJ) == 0x20, "GKOBBBBPJKK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, MIPPNCGOJNM) == 0x28, "GKOBBBBPJKK.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, BJLJAHMLKIO) == 0x30, "GKOBBBBPJKK.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, EHOCJEBKJJB) == 0x38, "GKOBBBBPJKK.EHOCJEBKJJB offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, m_EnableAnimatorMoveCallback_k_u_BackingField) == 0x48, "GKOBBBBPJKK.m_EnableAnimatorMoveCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, LFJHKGPGMKN) == 0x49, "GKOBBBBPJKK.LFJHKGPGMKN offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, NFJPJEHHPEG) == 0x4C, "GKOBBBBPJKK.NFJPJEHHPEG offset mismatch");
static_assert(offsetof(GKOBBBBPJKK, KKKEEGKCINC) == 0x50, "GKOBBBBPJKK.KKKEEGKCINC offset mismatch");
UNITYSDK_DIAG_POP
