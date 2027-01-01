#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GIOEJLBCJIE_CTOR_OFFSET UNITYSDK_OFFSET(0x174E0EB0)
#define GIOEJLBCJIE_PEMLPLGBPCL_OFFSET UNITYSDK_OFFSET(0x174E0F10)
#define GIOEJLBCJIE_JJCMLFADNMA_OFFSET UNITYSDK_OFFSET(0x174E1290)
#define GIOEJLBCJIE_HFGFGHJLKPE_OFFSET UNITYSDK_OFFSET(0x174E12E0)
#define GIOEJLBCJIE_AJCFBEEKBLC_OFFSET UNITYSDK_OFFSET(0x174E1330)
#define GIOEJLBCJIE_LPMNDPIBLFB_OFFSET UNITYSDK_OFFSET(0x174E1210)
#define GIOEJLBCJIE_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x174E1380)
#define GIOEJLBCJIE_JHOFAJPNGJK_OFFSET UNITYSDK_OFFSET(0x174E1410)
#define GIOEJLBCJIE_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0x174E1490)
#define GIOEJLBCJIE_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0x174E14A0)
#define GIOEJLBCJIE_GET_UNITYGO_OFFSET UNITYSDK_OFFSET(0x174E14B0)
#define GIOEJLBCJIE_SET_UNITYGO_OFFSET UNITYSDK_OFFSET(0x174E14C0)

namespace offsets {
struct GIOEJLBCJIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83087u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNHOHADJEPE = 0x10u;
    static constexpr ::std::size_t kField_MIDIOOAFHDM = 0x18u;
    static constexpr ::std::size_t kField_NOBIHPOEJIM = 0x20u;
    static constexpr ::std::size_t kField_OAGDNIBLMAC = 0x28u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x30u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x38u;
    static constexpr ::std::size_t kField_m_UnityGO_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E0EB0u;
    static constexpr ::std::uintptr_t kRva_PEMLPLGBPCL = 0x174E0F10u;
    static constexpr ::std::uintptr_t kRva_JJCMLFADNMA = 0x174E1290u;
    static constexpr ::std::uintptr_t kRva_HFGFGHJLKPE = 0x174E12E0u;
    static constexpr ::std::uintptr_t kRva_AJCFBEEKBLC = 0x174E1330u;
    static constexpr ::std::uintptr_t kRva_LPMNDPIBLFB = 0x174E1210u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x174E1380u;
    static constexpr ::std::uintptr_t kRva_JHOFAJPNGJK = 0x174E1410u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0x174E1490u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0x174E14A0u;
    static constexpr ::std::uintptr_t kRva_get_UnityGO = 0x174E14B0u;
    static constexpr ::std::uintptr_t kRva_set_UnityGO = 0x174E14C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIOEJLBCJIE_TypeDefinitionIndex = 83087u;
#pragma pack(push, 1)
class GIOEJLBCJIE : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* FNHOHADJEPE; // 0x10
    ::UnityEngine::GameObject* MIDIOOAFHDM; // 0x18
    ::UnityEngine::Transform* NOBIHPOEJIM; // 0x20
    ::UnityEngine::Transform* OAGDNIBLMAC; // 0x28
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* LIOJKFIGGIJ; // 0x30
    ::RPG::Client::Prop::ChimeraEvaluationMockAnimator* APPGGMLEPLN; // 0x38
    ::UnityEngine::GameObject* m_UnityGO_k_u_BackingField; // 0x40
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEMLPLGBPCL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEMLPLGBPCL { static constexpr ::std::uintptr_t rva = 0x174E0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMLPLGBPCL"; using Fn = Fn_PEMLPLGBPCL; };
    ::System::Void PEMLPLGBPCL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_PEMLPLGBPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_PEMLPLGBPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJCMLFADNMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJCMLFADNMA { static constexpr ::std::uintptr_t rva = 0x174E1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCMLFADNMA"; using Fn = Fn_JJCMLFADNMA; };
    ::System::Void JJCMLFADNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_JJCMLFADNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_JJCMLFADNMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFGFGHJLKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFGFGHJLKPE { static constexpr ::std::uintptr_t rva = 0x174E12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGFGHJLKPE"; using Fn = Fn_HFGFGHJLKPE; };
    ::System::Void HFGFGHJLKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_HFGFGHJLKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_HFGFGHJLKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJCFBEEKBLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJCFBEEKBLC { static constexpr ::std::uintptr_t rva = 0x174E1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCFBEEKBLC"; using Fn = Fn_AJCFBEEKBLC; };
    ::System::Void AJCFBEEKBLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_AJCFBEEKBLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_AJCFBEEKBLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPMNDPIBLFB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPMNDPIBLFB { static constexpr ::std::uintptr_t rva = 0x174E1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMNDPIBLFB"; using Fn = Fn_LPMNDPIBLFB; };
    ::System::Void LPMNDPIBLFB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_LPMNDPIBLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_LPMNDPIBLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x174E1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOFAJPNGJK = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JHOFAJPNGJK { static constexpr ::std::uintptr_t rva = 0x174E1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFAJPNGJK"; using Fn = Fn_JHOFAJPNGJK; };
    ::System::Void JHOFAJPNGJK(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_JHOFAJPNGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_JHOFAJPNGJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0x174E1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0x174E14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnityGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnityGO { static constexpr ::std::uintptr_t rva = 0x174E14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityGO"; using Fn = Fn_get_UnityGO; };
    ::UnityEngine::GameObject* get_UnityGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_GET_UNITYGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_GET_UNITYGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnityGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_UnityGO { static constexpr ::std::uintptr_t rva = 0x174E14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityGO"; using Fn = Fn_set_UnityGO; };
    ::System::Void set_UnityGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIOEJLBCJIE_SET_UNITYGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIOEJLBCJIE_SET_UNITYGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIOEJLBCJIE) == 0x50, "GIOEJLBCJIE size mismatch");
static_assert(offsetof(GIOEJLBCJIE, FNHOHADJEPE) == 0x10, "GIOEJLBCJIE.FNHOHADJEPE offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, MIDIOOAFHDM) == 0x18, "GIOEJLBCJIE.MIDIOOAFHDM offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, NOBIHPOEJIM) == 0x20, "GIOEJLBCJIE.NOBIHPOEJIM offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, OAGDNIBLMAC) == 0x28, "GIOEJLBCJIE.OAGDNIBLMAC offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, LIOJKFIGGIJ) == 0x30, "GIOEJLBCJIE.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, APPGGMLEPLN) == 0x38, "GIOEJLBCJIE.APPGGMLEPLN offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, m_UnityGO_k_u_BackingField) == 0x40, "GIOEJLBCJIE.m_UnityGO_k_u_BackingField offset mismatch");
static_assert(offsetof(GIOEJLBCJIE, m_ChimeraID_k_u_BackingField) == 0x48, "GIOEJLBCJIE.m_ChimeraID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
