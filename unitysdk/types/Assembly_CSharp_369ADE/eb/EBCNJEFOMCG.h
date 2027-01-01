#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define EBCNJEFOMCG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25070)
#define EBCNJEFOMCG_ONBIND_OFFSET UNITYSDK_OFFSET(0x14B23AB0)
#define EBCNJEFOMCG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x14B24030)
#define EBCNJEFOMCG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x14B240C0)
#define EBCNJEFOMCG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x14B242A0)
#define EBCNJEFOMCG_JINBNAIKBKK_OFFSET UNITYSDK_OFFSET(0x14B24350)
#define EBCNJEFOMCG_FACCLOOBKPP_OFFSET UNITYSDK_OFFSET(0x14B243F0)
#define EBCNJEFOMCG_ODKDBHMADCD_OFFSET UNITYSDK_OFFSET(0x14B24D30)

namespace offsets {
struct EBCNJEFOMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74469u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLGICMFOPMB = 0x68u;
    static constexpr ::std::size_t kField_ACINICIHNBP = 0x70u;
    static constexpr ::std::size_t kField_FFGCALGHHEI = 0x78u;
    static constexpr ::std::size_t kField_NNOFBCONNJB = 0x80u;
    static constexpr ::std::size_t kField_NJFPFGJBLMK = 0x88u;
    static constexpr ::std::size_t kField_GDEKNJJAIDF = 0x90u;
    static constexpr ::std::size_t kField_OEDDILBGNBF = 0x98u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0xA0u;
    static constexpr ::std::size_t kField_ADEHCLGMPJN = 0xA8u;
    static constexpr ::std::size_t kField_PCLBOPLDNDI = 0xB0u;
    static constexpr ::std::size_t kField_OCJAAFKJCNL = 0xB8u;
    static constexpr ::std::size_t kField_JEPJPCFCNED = 0xC0u;
    static constexpr ::std::size_t kField_EMIPBGCMPIA = 0xC8u;
    static constexpr ::std::size_t kField_LCOCMEGDCJP = 0xD0u;
    static constexpr ::std::size_t kField_ACGAIFJHJOO = 0xD8u;
    static constexpr ::std::size_t kField_DAOFNJALEOL = 0xE0u;
    static constexpr ::std::size_t kField_DPLDFNFHAJL = 0xF0u;
    static constexpr ::std::size_t kField_ABMKBPJEJDC = 0xF4u;
    static constexpr ::std::size_t kField_JIEJLKLFJOL = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B25070u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x14B23AB0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x14B24030u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x14B240C0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x14B242A0u;
    static constexpr ::std::uintptr_t kRva_JINBNAIKBKK = 0x14B24350u;
    static constexpr ::std::uintptr_t kRva_FACCLOOBKPP = 0x14B243F0u;
    static constexpr ::std::uintptr_t kRva_ODKDBHMADCD = 0x14B24D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCNJEFOMCG_TypeDefinitionIndex = 74469u;
#pragma pack(push, 1)
class EBCNJEFOMCG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* KLGICMFOPMB; // 0x68
    ::UnityEngine::Transform* ACINICIHNBP; // 0x70
    ::UnityEngine::Transform* FFGCALGHHEI; // 0x78
    ::UnityEngine::UI::Image* NNOFBCONNJB; // 0x80
    ::UnityEngine::Transform* NJFPFGJBLMK; // 0x88
    ::UnityEngine::Animation* GDEKNJJAIDF; // 0x90
    ::UnityEngine::UI::Text* OEDDILBGNBF; // 0x98
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0xA0
    ::UnityEngine::Transform* ADEHCLGMPJN; // 0xA8
    ::UnityEngine::UI::Text* PCLBOPLDNDI; // 0xB0
    ::UnityEngine::Transform* OCJAAFKJCNL; // 0xB8
    ::UnityEngine::Animation* JEPJPCFCNED; // 0xC0
    ::UnityEngine::Transform* EMIPBGCMPIA; // 0xC8
    ::UnityEngine::Transform* LCOCMEGDCJP; // 0xD0
    ::UnityEngine::UI::Image* ACGAIFJHJOO; // 0xD8
    ::UnityEngine::Color DAOFNJALEOL; // 0xE0
    ::System::Single DPLDFNFHAJL; // 0xF0
    ::UnityEngine::Color ABMKBPJEJDC; // 0xF4
    ::System::Boolean JIEJLKLFJOL; // 0x104
    ::std::uint8_t _tail_pad_0x105[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B25070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x14B23AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x14B24030u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x14B240C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x14B242A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JINBNAIKBKK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JINBNAIKBKK { static constexpr ::std::uintptr_t rva = 0x14B24350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINBNAIKBKK"; using Fn = Fn_JINBNAIKBKK; };
    ::System::Void JINBNAIKBKK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_JINBNAIKBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_JINBNAIKBKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FACCLOOBKPP = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_FACCLOOBKPP { static constexpr ::std::uintptr_t rva = 0x14B243F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACCLOOBKPP"; using Fn = Fn_FACCLOOBKPP; };
    ::System::Void FACCLOOBKPP(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_FACCLOOBKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_FACCLOOBKPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODKDBHMADCD = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ODKDBHMADCD { static constexpr ::std::uintptr_t rva = 0x14B24D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKDBHMADCD"; using Fn = Fn_ODKDBHMADCD; };
    ::System::Void ODKDBHMADCD(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCNJEFOMCG_ODKDBHMADCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCNJEFOMCG_ODKDBHMADCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCNJEFOMCG) == 0x108, "EBCNJEFOMCG size mismatch");
static_assert(offsetof(EBCNJEFOMCG, KLGICMFOPMB) == 0x68, "EBCNJEFOMCG.KLGICMFOPMB offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, ACINICIHNBP) == 0x70, "EBCNJEFOMCG.ACINICIHNBP offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, FFGCALGHHEI) == 0x78, "EBCNJEFOMCG.FFGCALGHHEI offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, NNOFBCONNJB) == 0x80, "EBCNJEFOMCG.NNOFBCONNJB offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, NJFPFGJBLMK) == 0x88, "EBCNJEFOMCG.NJFPFGJBLMK offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, GDEKNJJAIDF) == 0x90, "EBCNJEFOMCG.GDEKNJJAIDF offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, OEDDILBGNBF) == 0x98, "EBCNJEFOMCG.OEDDILBGNBF offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, PKIGHMIMJLF) == 0xA0, "EBCNJEFOMCG.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, ADEHCLGMPJN) == 0xA8, "EBCNJEFOMCG.ADEHCLGMPJN offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, PCLBOPLDNDI) == 0xB0, "EBCNJEFOMCG.PCLBOPLDNDI offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, OCJAAFKJCNL) == 0xB8, "EBCNJEFOMCG.OCJAAFKJCNL offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, JEPJPCFCNED) == 0xC0, "EBCNJEFOMCG.JEPJPCFCNED offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, EMIPBGCMPIA) == 0xC8, "EBCNJEFOMCG.EMIPBGCMPIA offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, LCOCMEGDCJP) == 0xD0, "EBCNJEFOMCG.LCOCMEGDCJP offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, ACGAIFJHJOO) == 0xD8, "EBCNJEFOMCG.ACGAIFJHJOO offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, DAOFNJALEOL) == 0xE0, "EBCNJEFOMCG.DAOFNJALEOL offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, DPLDFNFHAJL) == 0xF0, "EBCNJEFOMCG.DPLDFNFHAJL offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, ABMKBPJEJDC) == 0xF4, "EBCNJEFOMCG.ABMKBPJEJDC offset mismatch");
static_assert(offsetof(EBCNJEFOMCG, JIEJLKLFJOL) == 0x104, "EBCNJEFOMCG.JIEJLKLFJOL offset mismatch");
UNITYSDK_DIAG_POP
