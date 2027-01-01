#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNIKNHIFBHL_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF7660)
#define CNIKNHIFBHL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEFF7670)
#define CNIKNHIFBHL_NLKBOAJDKBM_OFFSET UNITYSDK_OFFSET(0xEFF76B0)
#define CNIKNHIFBHL_DNPDNBCCCIA_OFFSET UNITYSDK_OFFSET(0xEFF7740)
#define CNIKNHIFBHL_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0xEFF7980)
#define CNIKNHIFBHL_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xEFF7A50)
#define CNIKNHIFBHL_AGMLGLKNMAM_OFFSET UNITYSDK_OFFSET(0xEFF7C60)

namespace offsets {
struct CNIKNHIFBHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF7660u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEFF7670u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NLKBOAJDKBM = 0xEFF76B0u;
    static constexpr ::std::uintptr_t kRva_DNPDNBCCCIA = 0xEFF7740u;
    static constexpr ::std::uintptr_t kRva_CEPJHGNMKJD = 0xEFF7980u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xEFF7A50u;
    static constexpr ::std::uintptr_t kRva_AGMLGLKNMAM = 0xEFF7C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNIKNHIFBHL_TypeDefinitionIndex = 82276u;
#pragma pack(push, 1)
class CNIKNHIFBHL : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEFF7670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLKBOAJDKBM = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NLKBOAJDKBM { static constexpr ::std::uintptr_t rva = 0xEFF76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKBOAJDKBM"; using Fn = Fn_NLKBOAJDKBM; };
    ::System::Boolean NLKBOAJDKBM(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_NLKBOAJDKBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_NLKBOAJDKBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNPDNBCCCIA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DNPDNBCCCIA { static constexpr ::std::uintptr_t rva = 0xEFF7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPDNBCCCIA"; using Fn = Fn_DNPDNBCCCIA; };
    ::System::Void DNPDNBCCCIA(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_DNPDNBCCCIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_DNPDNBCCCIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEPJHGNMKJD = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CEPJHGNMKJD { static constexpr ::std::uintptr_t rva = 0xEFF7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPJHGNMKJD"; using Fn = Fn_CEPJHGNMKJD; };
    ::System::Void CEPJHGNMKJD(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_CEPJHGNMKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_CEPJHGNMKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xEFF7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGMLGLKNMAM = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGMLGLKNMAM { static constexpr ::std::uintptr_t rva = 0xEFF7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMLGLKNMAM"; using Fn = Fn_AGMLGLKNMAM; };
    ::System::Int32 AGMLGLKNMAM(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIKNHIFBHL_AGMLGLKNMAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIKNHIFBHL_AGMLGLKNMAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNIKNHIFBHL) == 0x20, "CNIKNHIFBHL size mismatch");
static_assert(offsetof(CNIKNHIFBHL, PDENFEFCAGN) == 0x10, "CNIKNHIFBHL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CNIKNHIFBHL, EEFMDEHLLFI) == 0x18, "CNIKNHIFBHL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
