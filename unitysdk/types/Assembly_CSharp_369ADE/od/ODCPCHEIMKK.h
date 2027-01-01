#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODCPCHEIMKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB2BE0)
#define ODCPCHEIMKK_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCEB2CC0)
#define ODCPCHEIMKK_FKOEBJADPKP_OFFSET UNITYSDK_OFFSET(0xCEB2D20)
#define ODCPCHEIMKK_EDOAOGNPJDO_OFFSET UNITYSDK_OFFSET(0xCEB3050)
#define ODCPCHEIMKK_KCPIKIJIMHL_OFFSET UNITYSDK_OFFSET(0xCEB3280)
#define ODCPCHEIMKK_EAFGOEBBJJO_OFFSET UNITYSDK_OFFSET(0xCEB3420)
#define ODCPCHEIMKK_EEJFPHJHDNC_OFFSET UNITYSDK_OFFSET(0xCEB36A0)
#define ODCPCHEIMKK_FMPEIOJAJKG_OFFSET UNITYSDK_OFFSET(0xCEB3700)
#define ODCPCHEIMKK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCEB3750)
#define ODCPCHEIMKK_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xCEB37C0)

namespace offsets {
struct ODCPCHEIMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76890u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIDIJLEPPGH = 0x10u;
    static constexpr ::std::size_t kField_MAPGAJCHDFF = 0x18u;
    static constexpr ::std::size_t kField_FOEDLGPOINO = 0x20u;
    static constexpr ::std::size_t kField_CFCCLEAFGPI = 0x28u;
    static constexpr ::std::size_t kField_KIKIMCMLLKN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB2BE0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCEB2CC0u;
    static constexpr ::std::uintptr_t kRva_FKOEBJADPKP = 0xCEB2D20u;
    static constexpr ::std::uintptr_t kRva_EDOAOGNPJDO = 0xCEB3050u;
    static constexpr ::std::uintptr_t kRva_KCPIKIJIMHL = 0xCEB3280u;
    static constexpr ::std::uintptr_t kRva_EAFGOEBBJJO = 0xCEB3420u;
    static constexpr ::std::uintptr_t kRva_EEJFPHJHDNC = 0xCEB36A0u;
    static constexpr ::std::uintptr_t kRva_FMPEIOJAJKG = 0xCEB3700u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCEB3750u;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xCEB37C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCPCHEIMKK_TypeDefinitionIndex = 76890u;
#pragma pack(push, 1)
class ODCPCHEIMKK : public ::Il2CppObject {
public:
    ::GOEKCFLMFFO* DIDIJLEPPGH; // 0x10
    ::Il2CppDictionary<::UnityEngine::Transform*, ::GOEKCFLMFFO*>* MAPGAJCHDFF; // 0x18
    ::UnityEngine::GameObject* FOEDLGPOINO; // 0x20
    ::System::Boolean CFCCLEAFGPI; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single KIKIMCMLLKN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCEB2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKOEBJADPKP = ::System::Void (*)(void*, ::CLFIGBPHLHI*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKOEBJADPKP { static constexpr ::std::uintptr_t rva = 0xCEB2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOEBJADPKP"; using Fn = Fn_FKOEBJADPKP; };
    ::System::Void FKOEBJADPKP(::CLFIGBPHLHI* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_FKOEBJADPKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFIGBPHLHI*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_FKOEBJADPKP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EDOAOGNPJDO = ::System::Void (*)(void*, ::CLFIGBPHLHI*, const ::MethodInfo*);
    struct Hook_EDOAOGNPJDO { static constexpr ::std::uintptr_t rva = 0xCEB3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOAOGNPJDO"; using Fn = Fn_EDOAOGNPJDO; };
    ::System::Void EDOAOGNPJDO(::CLFIGBPHLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_EDOAOGNPJDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFIGBPHLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_EDOAOGNPJDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPIKIJIMHL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KCPIKIJIMHL { static constexpr ::std::uintptr_t rva = 0xCEB3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPIKIJIMHL"; using Fn = Fn_KCPIKIJIMHL; };
    ::System::Void KCPIKIJIMHL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_KCPIKIJIMHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_KCPIKIJIMHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAFGOEBBJJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAFGOEBBJJO { static constexpr ::std::uintptr_t rva = 0xCEB3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFGOEBBJJO"; using Fn = Fn_EAFGOEBBJJO; };
    ::System::Void EAFGOEBBJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_EAFGOEBBJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_EAFGOEBBJJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEJFPHJHDNC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJFPHJHDNC { static constexpr ::std::uintptr_t rva = 0xCEB36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJFPHJHDNC"; using Fn = Fn_EEJFPHJHDNC; };
    ::System::Void EEJFPHJHDNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_EEJFPHJHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_EEJFPHJHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPEIOJAJKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPEIOJAJKG { static constexpr ::std::uintptr_t rva = 0xCEB3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPEIOJAJKG"; using Fn = Fn_FMPEIOJAJKG; };
    ::System::Void FMPEIOJAJKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_FMPEIOJAJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_FMPEIOJAJKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCEB3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xCEB37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCPCHEIMKK_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCPCHEIMKK_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCPCHEIMKK) == 0x30, "ODCPCHEIMKK size mismatch");
static_assert(offsetof(ODCPCHEIMKK, DIDIJLEPPGH) == 0x10, "ODCPCHEIMKK.DIDIJLEPPGH offset mismatch");
static_assert(offsetof(ODCPCHEIMKK, MAPGAJCHDFF) == 0x18, "ODCPCHEIMKK.MAPGAJCHDFF offset mismatch");
static_assert(offsetof(ODCPCHEIMKK, FOEDLGPOINO) == 0x20, "ODCPCHEIMKK.FOEDLGPOINO offset mismatch");
static_assert(offsetof(ODCPCHEIMKK, CFCCLEAFGPI) == 0x28, "ODCPCHEIMKK.CFCCLEAFGPI offset mismatch");
static_assert(offsetof(ODCPCHEIMKK, KIKIMCMLLKN) == 0x2C, "ODCPCHEIMKK.KIKIMCMLLKN offset mismatch");
UNITYSDK_DIAG_POP
