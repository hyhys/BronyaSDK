#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherSpiritType.h"

#define IKEAIHBEKDG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE29F50)
#define IKEAIHBEKDG_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE294E0)
#define IKEAIHBEKDG_POMJBOHOLAH_OFFSET UNITYSDK_OFFSET(0xBE295A0)
#define IKEAIHBEKDG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBE29780)
#define IKEAIHBEKDG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE297C0)
#define IKEAIHBEKDG_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xBE29800)
#define IKEAIHBEKDG_ADCLJEMGAPI_OFFSET UNITYSDK_OFFSET(0xBE29A60)
#define IKEAIHBEKDG_HFMEIIDNJOL_OFFSET UNITYSDK_OFFSET(0xBE29B70)
#define IKEAIHBEKDG_PKBOADFCGJD_OFFSET UNITYSDK_OFFSET(0xBE29C70)
#define IKEAIHBEKDG_DEDPGLDIIIN_OFFSET UNITYSDK_OFFSET(0xBE29D70)
#define IKEAIHBEKDG_PJEANKMKAOI_OFFSET UNITYSDK_OFFSET(0xBE29990)
#define IKEAIHBEKDG_DODLLOHGGGA_OFFSET UNITYSDK_OFFSET(0xBE29870)
#define IKEAIHBEKDG_PEPDLOANHCJ_OFFSET UNITYSDK_OFFSET(0xBE29DD0)

namespace offsets {
struct IKEAIHBEKDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74577u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKHHMNJKLJH = 0x68u;
    static constexpr ::std::size_t kField_IDBAIGIKBHG = 0x70u;
    static constexpr ::std::size_t kField_IMIIINFMKAO = 0x78u;
    static constexpr ::std::size_t kField_LJCEHLIFEID = 0x7Cu;
    static constexpr ::std::size_t kField_ABBMKFMGKCP = 0x80u;
    static constexpr ::std::size_t kField_NKJPNEADGKM = 0x84u;
    static constexpr ::std::size_t kField_EEFCFOANBFE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE29F50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE294E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_POMJBOHOLAH = 0xBE295A0u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xBE29780u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBE297C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xBE29800u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_ADCLJEMGAPI = 0xBE29A60u;
    static constexpr ::std::uintptr_t kRva_HFMEIIDNJOL = 0xBE29B70u;
    static constexpr ::std::uintptr_t kRva_PKBOADFCGJD = 0xBE29C70u;
    static constexpr ::std::uintptr_t kRva_DEDPGLDIIIN = 0xBE29D70u;
    static constexpr ::std::uintptr_t kRva_PJEANKMKAOI = 0xBE29990u;
    static constexpr ::std::uintptr_t kRva_DODLLOHGGGA = 0xBE29870u;
    static constexpr ::std::uintptr_t kRva_PEPDLOANHCJ = 0xBE29DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKEAIHBEKDG_TypeDefinitionIndex = 74577u;
#pragma pack(push, 1)
class IKEAIHBEKDG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* LKHHMNJKLJH; // 0x68
    ::Il2CppList<::LDBHPHOEIME*>* IDBAIGIKBHG; // 0x70
    ::System::Boolean IMIIINFMKAO; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Int32 LJCEHLIFEID; // 0x7C
    ::RPG::GameCore::AetherSpiritType ABBMKFMGKCP; // 0x80
    ::System::Int32 NKJPNEADGKM; // 0x84
    ::System::Int32 EEFCFOANBFE; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE29F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE294E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_POMJBOHOLAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POMJBOHOLAH { static constexpr ::std::uintptr_t rva = 0xBE295A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMJBOHOLAH"; using Fn = Fn_POMJBOHOLAH; };
    ::System::Void POMJBOHOLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_POMJBOHOLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_POMJBOHOLAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xBE29780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBE297C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xBE29800u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ADCLJEMGAPI = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADCLJEMGAPI { static constexpr ::std::uintptr_t rva = 0xBE29A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCLJEMGAPI"; using Fn = Fn_ADCLJEMGAPI; };
    ::System::Void ADCLJEMGAPI(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_ADCLJEMGAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_ADCLJEMGAPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFMEIIDNJOL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFMEIIDNJOL { static constexpr ::std::uintptr_t rva = 0xBE29B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMEIIDNJOL"; using Fn = Fn_HFMEIIDNJOL; };
    ::System::Void HFMEIIDNJOL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_HFMEIIDNJOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_HFMEIIDNJOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKBOADFCGJD = ::System::Void (*)(void*, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*);
    struct Hook_PKBOADFCGJD { static constexpr ::std::uintptr_t rva = 0xBE29C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBOADFCGJD"; using Fn = Fn_PKBOADFCGJD; };
    ::System::Void PKBOADFCGJD(::RPG::GameCore::AetherSpiritType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_PKBOADFCGJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_PKBOADFCGJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEDPGLDIIIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEDPGLDIIIN { static constexpr ::std::uintptr_t rva = 0xBE29D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEDPGLDIIIN"; using Fn = Fn_DEDPGLDIIIN; };
    ::System::Void DEDPGLDIIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_DEDPGLDIIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_DEDPGLDIIIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJEANKMKAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJEANKMKAOI { static constexpr ::std::uintptr_t rva = 0xBE29990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEANKMKAOI"; using Fn = Fn_PJEANKMKAOI; };
    ::System::Void PJEANKMKAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_PJEANKMKAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_PJEANKMKAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DODLLOHGGGA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DODLLOHGGGA { static constexpr ::std::uintptr_t rva = 0xBE29870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DODLLOHGGGA"; using Fn = Fn_DODLLOHGGGA; };
    ::System::Void DODLLOHGGGA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_DODLLOHGGGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_DODLLOHGGGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEPDLOANHCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEPDLOANHCJ { static constexpr ::std::uintptr_t rva = 0xBE29DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEPDLOANHCJ"; using Fn = Fn_PEPDLOANHCJ; };
    ::System::Void PEPDLOANHCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEAIHBEKDG_PEPDLOANHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEAIHBEKDG_PEPDLOANHCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKEAIHBEKDG) == 0x90, "IKEAIHBEKDG size mismatch");
static_assert(offsetof(IKEAIHBEKDG, LKHHMNJKLJH) == 0x68, "IKEAIHBEKDG.LKHHMNJKLJH offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, IDBAIGIKBHG) == 0x70, "IKEAIHBEKDG.IDBAIGIKBHG offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, IMIIINFMKAO) == 0x78, "IKEAIHBEKDG.IMIIINFMKAO offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, LJCEHLIFEID) == 0x7C, "IKEAIHBEKDG.LJCEHLIFEID offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, ABBMKFMGKCP) == 0x80, "IKEAIHBEKDG.ABBMKFMGKCP offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, NKJPNEADGKM) == 0x84, "IKEAIHBEKDG.NKJPNEADGKM offset mismatch");
static_assert(offsetof(IKEAIHBEKDG, EEFCFOANBFE) == 0x88, "IKEAIHBEKDG.EEFCFOANBFE offset mismatch");
UNITYSDK_DIAG_POP
