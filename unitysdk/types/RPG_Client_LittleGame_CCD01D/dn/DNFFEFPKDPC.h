#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/df/DFJHNEJLDPG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNFFEFPKDPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63370)
#define DNFFEFPKDPC_KJGMCDBJPLM_OFFSET UNITYSDK_OFFSET(0x1EA62DA0)
#define DNFFEFPKDPC_HAFOLABPGFH_OFFSET UNITYSDK_OFFSET(0x1EA62EE0)
#define DNFFEFPKDPC_AIEADKNIADN_OFFSET UNITYSDK_OFFSET(0x1EA63020)
#define DNFFEFPKDPC_MKGCOBMBCFL_OFFSET UNITYSDK_OFFSET(0x1EA63160)
#define DNFFEFPKDPC_EKDMEIHGIOB_OFFSET UNITYSDK_OFFSET(0x1EA632A0)

namespace offsets {
struct DNFFEFPKDPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44817u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKBEDBOFPN = 0x68u;
    static constexpr ::std::size_t kField_IBCPOFKJGDH = 0x70u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x78u;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x80u;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63370u;
    static constexpr ::std::uintptr_t kRva_KJGMCDBJPLM = 0x1EA62DA0u;
    static constexpr ::std::uintptr_t kRva_HAFOLABPGFH = 0x1EA62EE0u;
    static constexpr ::std::uintptr_t kRva_AIEADKNIADN = 0x1EA63020u;
    static constexpr ::std::uintptr_t kRva_MKGCOBMBCFL = 0x1EA63160u;
    static constexpr ::std::uintptr_t kRva_EKDMEIHGIOB = 0x1EA632A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNFFEFPKDPC_TypeDefinitionIndex = 44817u;
#pragma pack(push, 1)
class DNFFEFPKDPC : public ::DFJHNEJLDPG {
public:
    ::UnityEngine::MonoBehaviour* KCKBEDBOFPN; // 0x68
    ::System::String* IBCPOFKJGDH; // 0x70
    ::Il2CppList<::DNFFEFPKDPC*>* EGGCADJJJOD; // 0x78
    ::UnityEngine::GameObject* CDANMPGNPHN; // 0x80
    ::DNFFEFPKDPC* BNLCCCCMABF; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJGMCDBJPLM = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KJGMCDBJPLM { static constexpr ::std::uintptr_t rva = 0x1EA62DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGMCDBJPLM"; using Fn = Fn_KJGMCDBJPLM; };
    ::System::Single KJGMCDBJPLM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_KJGMCDBJPLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_KJGMCDBJPLM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAFOLABPGFH = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HAFOLABPGFH { static constexpr ::std::uintptr_t rva = 0x1EA62EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFOLABPGFH"; using Fn = Fn_HAFOLABPGFH; };
    ::System::Single HAFOLABPGFH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_HAFOLABPGFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_HAFOLABPGFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEADKNIADN = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AIEADKNIADN { static constexpr ::std::uintptr_t rva = 0x1EA63020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEADKNIADN"; using Fn = Fn_AIEADKNIADN; };
    ::System::Single AIEADKNIADN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_AIEADKNIADN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_AIEADKNIADN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKGCOBMBCFL = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MKGCOBMBCFL { static constexpr ::std::uintptr_t rva = 0x1EA63160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGCOBMBCFL"; using Fn = Fn_MKGCOBMBCFL; };
    ::System::Single MKGCOBMBCFL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_MKGCOBMBCFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_MKGCOBMBCFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKDMEIHGIOB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EKDMEIHGIOB { static constexpr ::std::uintptr_t rva = 0x1EA632A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDMEIHGIOB"; using Fn = Fn_EKDMEIHGIOB; };
    ::UnityEngine::Vector3 EKDMEIHGIOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFFEFPKDPC_EKDMEIHGIOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFFEFPKDPC_EKDMEIHGIOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNFFEFPKDPC) == 0x90, "DNFFEFPKDPC size mismatch");
static_assert(offsetof(DNFFEFPKDPC, KCKBEDBOFPN) == 0x68, "DNFFEFPKDPC.KCKBEDBOFPN offset mismatch");
static_assert(offsetof(DNFFEFPKDPC, IBCPOFKJGDH) == 0x70, "DNFFEFPKDPC.IBCPOFKJGDH offset mismatch");
static_assert(offsetof(DNFFEFPKDPC, EGGCADJJJOD) == 0x78, "DNFFEFPKDPC.EGGCADJJJOD offset mismatch");
static_assert(offsetof(DNFFEFPKDPC, CDANMPGNPHN) == 0x80, "DNFFEFPKDPC.CDANMPGNPHN offset mismatch");
static_assert(offsetof(DNFFEFPKDPC, BNLCCCCMABF) == 0x88, "DNFFEFPKDPC.BNLCCCCMABF offset mismatch");
UNITYSDK_DIAG_POP
