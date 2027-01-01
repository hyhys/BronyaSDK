#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define FFLLDBBCLDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1718F510)
#define FFLLDBBCLDI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1718F010)
#define FFLLDBBCLDI_GEEEGLNKJCC_OFFSET UNITYSDK_OFFSET(0x1718F070)
#define FFLLDBBCLDI_AJLLGKOHKPG_OFFSET UNITYSDK_OFFSET(0x1718F250)
#define FFLLDBBCLDI_NKAPEDLNHMG_OFFSET UNITYSDK_OFFSET(0x1718F110)
#define FFLLDBBCLDI_KKNDDKNGEMK_OFFSET UNITYSDK_OFFSET(0x1718F160)
#define FFLLDBBCLDI_FDFIBKPPJDK_OFFSET UNITYSDK_OFFSET(0x1718F2F0)
#define FFLLDBBCLDI_ICPBEMGMKHJ_OFFSET UNITYSDK_OFFSET(0x1718F4B0)

namespace offsets {
struct FFLLDBBCLDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75310u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POIPFGFDNAG = 0x68u;
    static constexpr ::std::size_t kField_HBKCICMELMM = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718F510u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1718F010u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_GEEEGLNKJCC = 0x1718F070u;
    static constexpr ::std::uintptr_t kRva_AJLLGKOHKPG = 0x1718F250u;
    static constexpr ::std::uintptr_t kRva_NKAPEDLNHMG = 0x1718F110u;
    static constexpr ::std::uintptr_t kRva_KKNDDKNGEMK = 0x1718F160u;
    static constexpr ::std::uintptr_t kRva_FDFIBKPPJDK = 0x1718F2F0u;
    static constexpr ::std::uintptr_t kRva_ICPBEMGMKHJ = 0x1718F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLLDBBCLDI_TypeDefinitionIndex = 75310u;
#pragma pack(push, 1)
class FFLLDBBCLDI : public ::FMPCODLIOLG {
public:
    ::PIHHLBIOOKE* POIPFGFDNAG; // 0x68
    ::FDOICPJGACI* HBKCICMELMM; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1718F010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GEEEGLNKJCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEEEGLNKJCC { static constexpr ::std::uintptr_t rva = 0x1718F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEEGLNKJCC"; using Fn = Fn_GEEEGLNKJCC; };
    ::System::Void GEEEGLNKJCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_GEEEGLNKJCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_GEEEGLNKJCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJLLGKOHKPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLLGKOHKPG { static constexpr ::std::uintptr_t rva = 0x1718F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLLGKOHKPG"; using Fn = Fn_AJLLGKOHKPG; };
    ::System::Void AJLLGKOHKPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_AJLLGKOHKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_AJLLGKOHKPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAPEDLNHMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKAPEDLNHMG { static constexpr ::std::uintptr_t rva = 0x1718F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAPEDLNHMG"; using Fn = Fn_NKAPEDLNHMG; };
    ::System::Void NKAPEDLNHMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_NKAPEDLNHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_NKAPEDLNHMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKNDDKNGEMK = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_KKNDDKNGEMK { static constexpr ::std::uintptr_t rva = 0x1718F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNDDKNGEMK"; using Fn = Fn_KKNDDKNGEMK; };
    ::System::Void KKNDDKNGEMK(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_KKNDDKNGEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_KKNDDKNGEMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDFIBKPPJDK = ::FDOICPJGACI* (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_FDFIBKPPJDK { static constexpr ::std::uintptr_t rva = 0x1718F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFIBKPPJDK"; using Fn = Fn_FDFIBKPPJDK; };
    ::FDOICPJGACI* FDFIBKPPJDK(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_FDFIBKPPJDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDOICPJGACI* (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_FDFIBKPPJDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICPBEMGMKHJ = ::System::Void (*)(void*, ::FDOICPJGACI*, const ::MethodInfo*);
    struct Hook_ICPBEMGMKHJ { static constexpr ::std::uintptr_t rva = 0x1718F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPBEMGMKHJ"; using Fn = Fn_ICPBEMGMKHJ; };
    ::System::Void ICPBEMGMKHJ(::FDOICPJGACI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLLDBBCLDI_ICPBEMGMKHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDOICPJGACI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLLDBBCLDI_ICPBEMGMKHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLLDBBCLDI) == 0x78, "FFLLDBBCLDI size mismatch");
static_assert(offsetof(FFLLDBBCLDI, POIPFGFDNAG) == 0x68, "FFLLDBBCLDI.POIPFGFDNAG offset mismatch");
static_assert(offsetof(FFLLDBBCLDI, HBKCICMELMM) == 0x70, "FFLLDBBCLDI.HBKCICMELMM offset mismatch");
UNITYSDK_DIAG_POP
