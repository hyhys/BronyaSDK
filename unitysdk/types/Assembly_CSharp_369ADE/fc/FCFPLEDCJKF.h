#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICOHAPENNHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCFPLEDCJKF_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0C30)
#define FCFPLEDCJKF_GET_INTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0x170F0BE0)
#define FCFPLEDCJKF_GET_INTERACTIONRADIUS_OFFSET UNITYSDK_OFFSET(0x170F0C00)
#define FCFPLEDCJKF_OELCGEJKKLC_OFFSET UNITYSDK_OFFSET(0x170F0C10)
#define FCFPLEDCJKF_FCMKHIPNDPG_OFFSET UNITYSDK_OFFSET(0x170F0C20)
#define FCFPLEDCJKF_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x170F1040)
#define FCFPLEDCJKF_HFJONIGFLKL_OFFSET UNITYSDK_OFFSET(0x170F13C0)
#define FCFPLEDCJKF_FLCNIHINHCK_OFFSET UNITYSDK_OFFSET(0x170F1460)
#define FCFPLEDCJKF_AAFCBDKOBKJ_OFFSET UNITYSDK_OFFSET(0x170F1A60)
#define FCFPLEDCJKF_AFDOPBOHGJL_OFFSET UNITYSDK_OFFSET(0x170F1BD0)
#define FCFPLEDCJKF_DCDNCGFKKNE_OFFSET UNITYSDK_OFFSET(0x170F1CA0)

namespace offsets {
struct FCFPLEDCJKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72466u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEPKGAALNLN = 0x80u;
    static constexpr ::std::size_t kField_FHPFKPGCCBA = 0x88u;
    static constexpr ::std::size_t kField_MFHNOKFDJBE = 0x90u;
    static constexpr ::std::size_t kField_m_InteractionPoint_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_InteractionRadius_k_u_BackingField = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F0C30u;
    static constexpr ::std::uintptr_t kRva_get_InteractionPoint = 0x170F0BE0u;
    static constexpr ::std::uintptr_t kRva_get_InteractionRadius = 0x170F0C00u;
    static constexpr ::std::uintptr_t kRva_OELCGEJKKLC = 0x170F0C10u;
    static constexpr int kSlot_OELCGEJKKLC = 12;
    static constexpr ::std::uintptr_t kRva_FCMKHIPNDPG = 0x170F0C20u;
    static constexpr int kSlot_FCMKHIPNDPG = 9;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x170F1040u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_HFJONIGFLKL = 0x170F13C0u;
    static constexpr int kSlot_HFJONIGFLKL = 10;
    static constexpr ::std::uintptr_t kRva_FLCNIHINHCK = 0x170F1460u;
    static constexpr int kSlot_FLCNIHINHCK = 11;
    static constexpr ::std::uintptr_t kRva_AAFCBDKOBKJ = 0x170F1A60u;
    static constexpr ::std::uintptr_t kRva_AFDOPBOHGJL = 0x170F1BD0u;
    static constexpr ::std::uintptr_t kRva_DCDNCGFKKNE = 0x170F1CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFPLEDCJKF_TypeDefinitionIndex = 72466u;
#pragma pack(push, 1)
class FCFPLEDCJKF : public ::ICOHAPENNHF {
public:
    using DDCNDOLOCLD = ::FCFPLEDCJKF__DDCNDOLOCLD;
    using POPADOJHPCC = ::FCFPLEDCJKF__POPADOJHPCC;
    using FCMCFCOAADK = ::FCFPLEDCJKF__FCMCFCOAADK;
    using NLHAOLEEEBK = ::FCFPLEDCJKF__NLHAOLEEEBK;
    ::FCFPLEDCJKF__DDCNDOLOCLD* AEPKGAALNLN; // 0x80
    ::Il2CppList<::LAJCPEFEOPN*>* FHPFKPGCCBA; // 0x88
    ::FCFPLEDCJKF__POPADOJHPCC* MFHNOKFDJBE; // 0x90
    ::UnityEngine::Vector3 m_InteractionPoint_k_u_BackingField; // 0x98
    ::System::Single m_InteractionRadius_k_u_BackingField; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHHBDDMJOII* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo* a2, ::System::Int32 a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InteractionPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionPoint { static constexpr ::std::uintptr_t rva = 0x170F0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionPoint"; using Fn = Fn_get_InteractionPoint; };
    ::UnityEngine::Vector3 get_InteractionPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_GET_INTERACTIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_GET_INTERACTIONPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractionRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionRadius { static constexpr ::std::uintptr_t rva = 0x170F0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionRadius"; using Fn = Fn_get_InteractionRadius; };
    ::System::Single get_InteractionRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_GET_INTERACTIONRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_GET_INTERACTIONRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OELCGEJKKLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OELCGEJKKLC { static constexpr ::std::uintptr_t rva = 0x170F0C10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OELCGEJKKLC"; using Fn = Fn_OELCGEJKKLC; };
    ::System::Boolean OELCGEJKKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_OELCGEJKKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_OELCGEJKKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OELCGEJKKLC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FCMKHIPNDPG = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_FCMKHIPNDPG { static constexpr ::std::uintptr_t rva = 0x170F0C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FCMKHIPNDPG"; using Fn = Fn_FCMKHIPNDPG; };
    ::RPG::Client::EPedestrianV2MotionState FCMKHIPNDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FCMKHIPNDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FCMKHIPNDPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_FCMKHIPNDPG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x170F1040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HFJONIGFLKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFJONIGFLKL { static constexpr ::std::uintptr_t rva = 0x170F13C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HFJONIGFLKL"; using Fn = Fn_HFJONIGFLKL; };
    ::System::Boolean HFJONIGFLKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_HFJONIGFLKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_HFJONIGFLKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HFJONIGFLKL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FLCNIHINHCK = ::LAJCPEFEOPN* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FLCNIHINHCK { static constexpr ::std::uintptr_t rva = 0x170F1460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FLCNIHINHCK"; using Fn = Fn_FLCNIHINHCK; };
    ::LAJCPEFEOPN* FLCNIHINHCK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FLCNIHINHCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAJCPEFEOPN* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FLCNIHINHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LAJCPEFEOPN* CallVirtual_FLCNIHINHCK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::LAJCPEFEOPN*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AAFCBDKOBKJ = ::System::Void (*)(void*, ::LAJCPEFEOPN*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_AAFCBDKOBKJ { static constexpr ::std::uintptr_t rva = 0x170F1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFCBDKOBKJ"; using Fn = Fn_AAFCBDKOBKJ; };
    ::System::Void AAFCBDKOBKJ(::LAJCPEFEOPN* a1, ::BMDDCGIDIBB__FFPPNPOGDPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_AAFCBDKOBKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_AAFCBDKOBKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFDOPBOHGJL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AFDOPBOHGJL { static constexpr ::std::uintptr_t rva = 0x170F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDOPBOHGJL"; using Fn = Fn_AFDOPBOHGJL; };
    ::System::Boolean AFDOPBOHGJL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_AFDOPBOHGJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_AFDOPBOHGJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDNCGFKKNE = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_DCDNCGFKKNE { static constexpr ::std::uintptr_t rva = 0x170F1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDNCGFKKNE"; using Fn = Fn_DCDNCGFKKNE; };
    ::System::Void DCDNCGFKKNE(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DCDNCGFKKNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DCDNCGFKKNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFPLEDCJKF) == 0xA8, "FCFPLEDCJKF size mismatch");
static_assert(offsetof(FCFPLEDCJKF, AEPKGAALNLN) == 0x80, "FCFPLEDCJKF.AEPKGAALNLN offset mismatch");
static_assert(offsetof(FCFPLEDCJKF, FHPFKPGCCBA) == 0x88, "FCFPLEDCJKF.FHPFKPGCCBA offset mismatch");
static_assert(offsetof(FCFPLEDCJKF, MFHNOKFDJBE) == 0x90, "FCFPLEDCJKF.MFHNOKFDJBE offset mismatch");
static_assert(offsetof(FCFPLEDCJKF, m_InteractionPoint_k_u_BackingField) == 0x98, "FCFPLEDCJKF.m_InteractionPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(FCFPLEDCJKF, m_InteractionRadius_k_u_BackingField) == 0xA4, "FCFPLEDCJKF.m_InteractionRadius_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
