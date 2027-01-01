#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCLPKMIIANI.h"

#define HAJECAONNPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1762ACD0)
#define HAJECAONNPN_GET_AIPROFILESHUFFLESEED_OFFSET UNITYSDK_OFFSET(0x1762ACB0)
#define HAJECAONNPN_SET_AIPROFILESHUFFLESEED_OFFSET UNITYSDK_OFFSET(0x1762ACC0)
#define HAJECAONNPN_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0x1762AD80)
#define HAJECAONNPN_GETSERVICES_OFFSET UNITYSDK_OFFSET(0x1762ADF0)
#define HAJECAONNPN_OEFBEEFDDHH_OFFSET UNITYSDK_OFFSET(0x1762AE40)
#define HAJECAONNPN_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x1762AE90)
#define HAJECAONNPN_ONINIT_OFFSET UNITYSDK_OFFSET(0x1762B220)
#define HAJECAONNPN_ONTICK_OFFSET UNITYSDK_OFFSET(0x1762BA20)
#define HAJECAONNPN_JCCDBGLGBPM_OFFSET UNITYSDK_OFFSET(0x1762B870)
#define HAJECAONNPN_JBNLPLPIDFK_OFFSET UNITYSDK_OFFSET(0x1762BF90)
#define HAJECAONNPN_DKIOFFIHDFB_OFFSET UNITYSDK_OFFSET(0x1762BFE0)
#define HAJECAONNPN_AJMFNOJOBBP_OFFSET UNITYSDK_OFFSET(0x1762B0D0)

namespace offsets {
struct HAJECAONNPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79479u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x80u;
    static constexpr ::std::size_t kField_FHEMCAFOIKG = 0x88u;
    static constexpr ::std::size_t kField_MCMEKPNOFKP = 0x90u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x98u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0xA0u;
    static constexpr ::std::size_t kField_BIGHCPKCOAA = 0xA8u;
    static constexpr ::std::uint32_t kStatic_m_AIProfileShuffleSeed_k_u_BackingField = 0x5300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1762ACD0u;
    static constexpr ::std::uintptr_t kRva_get_AIProfileShuffleSeed = 0x1762ACB0u;
    static constexpr ::std::uintptr_t kRva_set_AIProfileShuffleSeed = 0x1762ACC0u;
    static constexpr ::std::uintptr_t kRva_GetEntityName = 0x1762AD80u;
    static constexpr int kSlot_GetEntityName = 19;
    static constexpr ::std::uintptr_t kRva_GetServices = 0x1762ADF0u;
    static constexpr int kSlot_GetServices = 20;
    static constexpr ::std::uintptr_t kRva_OEFBEEFDDHH = 0x1762AE40u;
    static constexpr ::std::uintptr_t kRva_m_OnClear = 0x1762AE90u;
    static constexpr int kSlot_m_OnClear = 43;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0x1762B220u;
    static constexpr int kSlot_m_OnInit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x1762BA20u;
    static constexpr int kSlot_m_OnTick = 35;
    static constexpr ::std::uintptr_t kRva_JCCDBGLGBPM = 0x1762B870u;
    static constexpr ::std::uintptr_t kRva_JBNLPLPIDFK = 0x1762BF90u;
    static constexpr ::std::uintptr_t kRva_DKIOFFIHDFB = 0x1762BFE0u;
    static constexpr ::std::uintptr_t kRva_AJMFNOJOBBP = 0x1762B0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAJECAONNPN_TypeDefinitionIndex = 79479u;
#pragma pack(push, 1)
class HAJECAONNPN : public ::HCLPKMIIANI {
public:
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x80
    ::LBJLBMOOJGM* FHEMCAFOIKG; // 0x88
    ::HGBELHFMMAC* MCMEKPNOFKP; // 0x90
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x98
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0xA0
    ::System::Boolean BIGHCPKCOAA; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_AIProfileShuffleSeed_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HAJECAONNPN_TypeDefinitionIndex, 0x5300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1762ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AIProfileShuffleSeed = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_AIProfileShuffleSeed { static constexpr ::std::uintptr_t rva = 0x1762ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIProfileShuffleSeed"; using Fn = Fn_get_AIProfileShuffleSeed; };
    static ::System::Int32 get_AIProfileShuffleSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_GET_AIPROFILESHUFFLESEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_GET_AIPROFILESHUFFLESEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_AIProfileShuffleSeed = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_AIProfileShuffleSeed { static constexpr ::std::uintptr_t rva = 0x1762ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIProfileShuffleSeed"; using Fn = Fn_set_AIProfileShuffleSeed; };
    static ::System::Void set_AIProfileShuffleSeed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_SET_AIPROFILESHUFFLESEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_SET_AIPROFILESHUFFLESEED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityName { static constexpr ::std::uintptr_t rva = 0x1762AD80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetEntityName"; using Fn = Fn_GetEntityName; };
    ::System::String* GetEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_GETENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_GETENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEntityName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetServices = ::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServices { static constexpr ::std::uintptr_t rva = 0x1762ADF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetServices"; using Fn = Fn_GetServices; };
    ::EMJIDLCDFMI* GetServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_GETSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_GETSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMJIDLCDFMI* CallVirtual_GetServices() {
        return ::unitysdk::invoke_virtual<::EMJIDLCDFMI*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OEFBEEFDDHH = ::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*);
    struct Hook_OEFBEEFDDHH { static constexpr ::std::uintptr_t rva = 0x1762AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFBEEFDDHH"; using Fn = Fn_OEFBEEFDDHH; };
    ::LBJLBMOOJGM* OEFBEEFDDHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_OEFBEEFDDHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_OEFBEEFDDHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClear { static constexpr ::std::uintptr_t rva = 0x1762AE90u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnClear"; using Fn = Fn_m_OnClear; };
    ::System::Void m_OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0x1762B220u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::IAJLHKIHBFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::IAJLHKIHBFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x1762BA20u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_JCCDBGLGBPM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCCDBGLGBPM { static constexpr ::std::uintptr_t rva = 0x1762B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCDBGLGBPM"; using Fn = Fn_JCCDBGLGBPM; };
    ::System::Void JCCDBGLGBPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_JCCDBGLGBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_JCCDBGLGBPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBNLPLPIDFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBNLPLPIDFK { static constexpr ::std::uintptr_t rva = 0x1762BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNLPLPIDFK"; using Fn = Fn_JBNLPLPIDFK; };
    ::System::Void JBNLPLPIDFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_JBNLPLPIDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_JBNLPLPIDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKIOFFIHDFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKIOFFIHDFB { static constexpr ::std::uintptr_t rva = 0x1762BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKIOFFIHDFB"; using Fn = Fn_DKIOFFIHDFB; };
    ::System::Void DKIOFFIHDFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_DKIOFFIHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_DKIOFFIHDFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMFNOJOBBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJMFNOJOBBP { static constexpr ::std::uintptr_t rva = 0x1762B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMFNOJOBBP"; using Fn = Fn_AJMFNOJOBBP; };
    ::System::Void AJMFNOJOBBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAJECAONNPN_AJMFNOJOBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAJECAONNPN_AJMFNOJOBBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAJECAONNPN) == 0xB0, "HAJECAONNPN size mismatch");
static_assert(offsetof(HAJECAONNPN, EEFMDEHLLFI) == 0x80, "HAJECAONNPN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HAJECAONNPN, FHEMCAFOIKG) == 0x88, "HAJECAONNPN.FHEMCAFOIKG offset mismatch");
static_assert(offsetof(HAJECAONNPN, MCMEKPNOFKP) == 0x90, "HAJECAONNPN.MCMEKPNOFKP offset mismatch");
static_assert(offsetof(HAJECAONNPN, PDENFEFCAGN) == 0x98, "HAJECAONNPN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HAJECAONNPN, GKNBCPMJHMN) == 0xA0, "HAJECAONNPN.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(HAJECAONNPN, BIGHCPKCOAA) == 0xA8, "HAJECAONNPN.BIGHCPKCOAA offset mismatch");
UNITYSDK_DIAG_POP
