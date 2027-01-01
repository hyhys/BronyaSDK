#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCardinalDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDPIHJEBAEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C6F90)
#define PDPIHJEBAEC_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E9C2D90)
#define PDPIHJEBAEC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E9C2E20)
#define PDPIHJEBAEC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9C2E60)
#define PDPIHJEBAEC_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x1E9C2EC0)
#define PDPIHJEBAEC_LBDJFNDMMOA_OFFSET_2 UNITYSDK_OFFSET(0x1E9C4670)
#define PDPIHJEBAEC_GGJJGAMDNED_OFFSET UNITYSDK_OFFSET(0x1E9C3630)
#define PDPIHJEBAEC_EBHEODMGGCE_OFFSET UNITYSDK_OFFSET(0x1E9C66B0)
#define PDPIHJEBAEC_KLIBNNLCKIH_OFFSET UNITYSDK_OFFSET(0x1E9C5760)
#define PDPIHJEBAEC_OFFNNJDGFDI_OFFSET UNITYSDK_OFFSET(0x1E9C6D20)
#define PDPIHJEBAEC_HKEGFBPLCDH_OFFSET UNITYSDK_OFFSET(0x1E9C6CB0)
#define PDPIHJEBAEC_CEOECDIAGEC_OFFSET UNITYSDK_OFFSET(0x1E9C3520)
#define PDPIHJEBAEC_OHPDOPCLFAD_OFFSET UNITYSDK_OFFSET(0x1E9C35A0)
#define PDPIHJEBAEC_HJINJINMBNB_OFFSET UNITYSDK_OFFSET(0x1E9C6D80)
#define PDPIHJEBAEC_LLCPNBBGABJ_OFFSET UNITYSDK_OFFSET(0x1E9C6E80)

namespace offsets {
struct PDPIHJEBAEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45008u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOAILILJED = 0x10u;
    static constexpr ::std::size_t kField_EHEPFGAHPBK = 0x18u;
    static constexpr ::std::size_t kField_GIBGFBIAPBI = 0x80u;
    static constexpr ::std::size_t kField_CDFCOICCPJN = 0xE8u;
    static constexpr ::std::size_t kField_EEBCOLBIPBC = 0xECu;
    static constexpr ::std::size_t kField_PELJACANAFH = 0xEDu;
    static constexpr ::std::size_t kField_LIBNCDAIOPK = 0xF0u;
    static constexpr ::std::size_t kField_HBCLOFAJDMH = 0xF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C6F90u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E9C2D90u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E9C2E20u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9C2E60u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x1E9C2EC0u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA_2 = 0x1E9C4670u;
    static constexpr ::std::uintptr_t kRva_GGJJGAMDNED = 0x1E9C3630u;
    static constexpr ::std::uintptr_t kRva_EBHEODMGGCE = 0x1E9C66B0u;
    static constexpr ::std::uintptr_t kRva_KLIBNNLCKIH = 0x1E9C5760u;
    static constexpr ::std::uintptr_t kRva_OFFNNJDGFDI = 0x1E9C6D20u;
    static constexpr ::std::uintptr_t kRva_HKEGFBPLCDH = 0x1E9C6CB0u;
    static constexpr ::std::uintptr_t kRva_CEOECDIAGEC = 0x1E9C3520u;
    static constexpr ::std::uintptr_t kRva_OHPDOPCLFAD = 0x1E9C35A0u;
    static constexpr ::std::uintptr_t kRva_HJINJINMBNB = 0x1E9C6D80u;
    static constexpr ::std::uintptr_t kRva_LLCPNBBGABJ = 0x1E9C6E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPIHJEBAEC_TypeDefinitionIndex = 45008u;
#pragma pack(push, 1)
class PDPIHJEBAEC : public ::Il2CppObject {
public:
    using u_u_c = ::PDPIHJEBAEC__u_u_c;
    ::Il2CppObject* AMOAILILJED; // 0x10
    ::KLNKLOMDIIC EHEPFGAHPBK; // 0x18
    ::KLNKLOMDIIC GIBGFBIAPBI; // 0x80
    ::RPG::GameCore::FiveDimCardinalDirection CDFCOICCPJN; // 0xE8
    ::System::Boolean EEBCOLBIPBC; // 0xEC
    ::System::Boolean PELJACANAFH; // 0xED
    ::std::uint8_t _pad_0xEE[0x2];
    ::System::Single LIBNCDAIOPK; // 0xF0
    ::UnityEngine::Vector3 HBCLOFAJDMH; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E9C2D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E9C2E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9C2E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LBDJFNDMMOA = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x1E9C2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::Il2CppObject* LBDJFNDMMOA(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_LBDJFNDMMOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA_2 = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA_2 { static constexpr ::std::uintptr_t rva = 0x1E9C4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA_2; };
    ::Il2CppObject* LBDJFNDMMOA_2(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_LBDJFNDMMOA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_LBDJFNDMMOA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GGJJGAMDNED = ::KLNKLOMDIIC (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single*, const ::MethodInfo*);
    struct Hook_GGJJGAMDNED { static constexpr ::std::uintptr_t rva = 0x1E9C3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJJGAMDNED"; using Fn = Fn_GGJJGAMDNED; };
    static ::KLNKLOMDIIC GGJJGAMDNED(::KLNKLOMDIIC a1, ::KLNKLOMDIIC a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_GGJJGAMDNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_GGJJGAMDNED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EBHEODMGGCE = ::System::Single (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, const ::MethodInfo*);
    struct Hook_EBHEODMGGCE { static constexpr ::std::uintptr_t rva = 0x1E9C66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHEODMGGCE"; using Fn = Fn_EBHEODMGGCE; };
    static ::System::Single EBHEODMGGCE(::KLNKLOMDIIC a1, ::KLNKLOMDIIC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_EBHEODMGGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_EBHEODMGGCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLIBNNLCKIH = ::KLNKLOMDIIC (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KLIBNNLCKIH { static constexpr ::std::uintptr_t rva = 0x1E9C5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIBNNLCKIH"; using Fn = Fn_KLIBNNLCKIH; };
    static ::KLNKLOMDIIC KLIBNNLCKIH(::KLNKLOMDIIC a1, ::KLNKLOMDIIC a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_KLIBNNLCKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(::KLNKLOMDIIC, ::KLNKLOMDIIC, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_KLIBNNLCKIH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OFFNNJDGFDI = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OFFNNJDGFDI { static constexpr ::std::uintptr_t rva = 0x1E9C6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFFNNJDGFDI"; using Fn = Fn_OFFNNJDGFDI; };
    ::System::Boolean OFFNNJDGFDI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_OFFNNJDGFDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_OFFNNJDGFDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKEGFBPLCDH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKEGFBPLCDH { static constexpr ::std::uintptr_t rva = 0x1E9C6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEGFBPLCDH"; using Fn = Fn_HKEGFBPLCDH; };
    ::System::Boolean HKEGFBPLCDH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_HKEGFBPLCDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_HKEGFBPLCDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEOECDIAGEC = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CEOECDIAGEC { static constexpr ::std::uintptr_t rva = 0x1E9C3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOECDIAGEC"; using Fn = Fn_CEOECDIAGEC; };
    ::System::Int32 CEOECDIAGEC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_CEOECDIAGEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_CEOECDIAGEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHPDOPCLFAD = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHPDOPCLFAD { static constexpr ::std::uintptr_t rva = 0x1E9C35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPDOPCLFAD"; using Fn = Fn_OHPDOPCLFAD; };
    ::System::Int32 OHPDOPCLFAD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_OHPDOPCLFAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_OHPDOPCLFAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJINJINMBNB = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_HJINJINMBNB { static constexpr ::std::uintptr_t rva = 0x1E9C6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJINJINMBNB"; using Fn = Fn_HJINJINMBNB; };
    ::KLNKLOMDIIC HJINJINMBNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_HJINJINMBNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_HJINJINMBNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCPNBBGABJ = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_LLCPNBBGABJ { static constexpr ::std::uintptr_t rva = 0x1E9C6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCPNBBGABJ"; using Fn = Fn_LLCPNBBGABJ; };
    ::KLNKLOMDIIC LLCPNBBGABJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPIHJEBAEC_LLCPNBBGABJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPIHJEBAEC_LLCPNBBGABJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPIHJEBAEC) == 0x100, "PDPIHJEBAEC size mismatch");
static_assert(offsetof(PDPIHJEBAEC, AMOAILILJED) == 0x10, "PDPIHJEBAEC.AMOAILILJED offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, EHEPFGAHPBK) == 0x18, "PDPIHJEBAEC.EHEPFGAHPBK offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, GIBGFBIAPBI) == 0x80, "PDPIHJEBAEC.GIBGFBIAPBI offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, CDFCOICCPJN) == 0xE8, "PDPIHJEBAEC.CDFCOICCPJN offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, EEBCOLBIPBC) == 0xEC, "PDPIHJEBAEC.EEBCOLBIPBC offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, PELJACANAFH) == 0xED, "PDPIHJEBAEC.PELJACANAFH offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, LIBNCDAIOPK) == 0xF0, "PDPIHJEBAEC.LIBNCDAIOPK offset mismatch");
static_assert(offsetof(PDPIHJEBAEC, HBCLOFAJDMH) == 0xF4, "PDPIHJEBAEC.HBCLOFAJDMH offset mismatch");
UNITYSDK_DIAG_POP
