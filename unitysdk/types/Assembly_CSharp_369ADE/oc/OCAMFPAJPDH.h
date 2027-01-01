#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DronesPuzzleAreaConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OCAMFPAJPDH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE72FE0)
#define OCAMFPAJPDH_JFCKIDHCEIH_OFFSET UNITYSDK_OFFSET(0xCE728A0)
#define OCAMFPAJPDH_NIDHKMLDNOJ_OFFSET UNITYSDK_OFFSET(0xCE72A30)
#define OCAMFPAJPDH_JPBGKJHINBC_OFFSET UNITYSDK_OFFSET(0xCE72970)
#define OCAMFPAJPDH_GET_ISENTERED_OFFSET UNITYSDK_OFFSET(0xCE72B00)
#define OCAMFPAJPDH_SET_ISENTERED_OFFSET UNITYSDK_OFFSET(0xCE72B10)
#define OCAMFPAJPDH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE72B20)
#define OCAMFPAJPDH_AGCGPIKMDJP_OFFSET UNITYSDK_OFFSET(0xCE72C40)
#define OCAMFPAJPDH_CNPGFLLNLNK_OFFSET UNITYSDK_OFFSET(0xCE72D80)

namespace offsets {
struct OCAMFPAJPDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83210u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x38u;
    static constexpr ::std::size_t kField_m_IsEntered_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE72FE0u;
    static constexpr ::std::uintptr_t kRva_JFCKIDHCEIH = 0xCE728A0u;
    static constexpr ::std::uintptr_t kRva_NIDHKMLDNOJ = 0xCE72A30u;
    static constexpr ::std::uintptr_t kRva_JPBGKJHINBC = 0xCE72970u;
    static constexpr ::std::uintptr_t kRva_get_IsEntered = 0xCE72B00u;
    static constexpr ::std::uintptr_t kRva_set_IsEntered = 0xCE72B10u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE72B20u;
    static constexpr ::std::uintptr_t kRva_AGCGPIKMDJP = 0xCE72C40u;
    static constexpr int kSlot_AGCGPIKMDJP = 4;
    static constexpr ::std::uintptr_t kRva_CNPGFLLNLNK = 0xCE72D80u;
    static constexpr int kSlot_CNPGFLLNLNK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCAMFPAJPDH_TypeDefinitionIndex = 83210u;
#pragma pack(push, 1)
class OCAMFPAJPDH : public ::Il2CppObject {
public:
    ::System::Action* AHEEAFKFALM; // 0x10
    ::RPG::Client::Prop::DronesPuzzleAreaConfig EABKOHGCHFP; // 0x18
    ::System::Action* CLJEBKODGHK; // 0x38
    ::System::Boolean m_IsEntered_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE72FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFCKIDHCEIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JFCKIDHCEIH { static constexpr ::std::uintptr_t rva = 0xCE728A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCKIDHCEIH"; using Fn = Fn_JFCKIDHCEIH; };
    ::System::Single JFCKIDHCEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_JFCKIDHCEIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_JFCKIDHCEIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIDHKMLDNOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NIDHKMLDNOJ { static constexpr ::std::uintptr_t rva = 0xCE72A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDHKMLDNOJ"; using Fn = Fn_NIDHKMLDNOJ; };
    ::System::Single NIDHKMLDNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_NIDHKMLDNOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_NIDHKMLDNOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPBGKJHINBC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JPBGKJHINBC { static constexpr ::std::uintptr_t rva = 0xCE72970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBGKJHINBC"; using Fn = Fn_JPBGKJHINBC; };
    ::UnityEngine::Vector3 JPBGKJHINBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_JPBGKJHINBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_JPBGKJHINBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEntered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEntered { static constexpr ::std::uintptr_t rva = 0xCE72B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEntered"; using Fn = Fn_get_IsEntered; };
    ::System::Boolean get_IsEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_GET_ISENTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_GET_ISENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEntered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEntered { static constexpr ::std::uintptr_t rva = 0xCE72B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEntered"; using Fn = Fn_set_IsEntered; };
    ::System::Void set_IsEntered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_SET_ISENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_SET_ISENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE72B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGCGPIKMDJP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AGCGPIKMDJP { static constexpr ::std::uintptr_t rva = 0xCE72C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGCGPIKMDJP"; using Fn = Fn_AGCGPIKMDJP; };
    ::System::Boolean AGCGPIKMDJP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_AGCGPIKMDJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_AGCGPIKMDJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AGCGPIKMDJP(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CNPGFLLNLNK = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_CNPGFLLNLNK { static constexpr ::std::uintptr_t rva = 0xCE72D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNPGFLLNLNK"; using Fn = Fn_CNPGFLLNLNK; };
    ::System::Void CNPGFLLNLNK(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAMFPAJPDH_CNPGFLLNLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAMFPAJPDH_CNPGFLLNLNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CNPGFLLNLNK(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCAMFPAJPDH) == 0x48, "OCAMFPAJPDH size mismatch");
static_assert(offsetof(OCAMFPAJPDH, AHEEAFKFALM) == 0x10, "OCAMFPAJPDH.AHEEAFKFALM offset mismatch");
static_assert(offsetof(OCAMFPAJPDH, EABKOHGCHFP) == 0x18, "OCAMFPAJPDH.EABKOHGCHFP offset mismatch");
static_assert(offsetof(OCAMFPAJPDH, CLJEBKODGHK) == 0x38, "OCAMFPAJPDH.CLJEBKODGHK offset mismatch");
static_assert(offsetof(OCAMFPAJPDH, m_IsEntered_k_u_BackingField) == 0x40, "OCAMFPAJPDH.m_IsEntered_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
