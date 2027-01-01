#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define BMBAMHBIEEA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF48E0)
#define BMBAMHBIEEA_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCAF4A10)
#define BMBAMHBIEEA_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCAF4F10)
#define BMBAMHBIEEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCAF4F50)
#define BMBAMHBIEEA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xCAF53E0)
#define BMBAMHBIEEA_KBLMIEKCPMG_OFFSET UNITYSDK_OFFSET(0xCAF5440)
#define BMBAMHBIEEA_OBJDEPLDFMG_OFFSET UNITYSDK_OFFSET(0xCAF5610)
#define BMBAMHBIEEA_LNDNMAIFMMO_OFFSET UNITYSDK_OFFSET(0xCAF5680)
#define BMBAMHBIEEA_NMODMNACGJF_OFFSET UNITYSDK_OFFSET(0xCAF56F0)
#define BMBAMHBIEEA_HFBBHLHBHGL_OFFSET UNITYSDK_OFFSET(0xCAF57E0)
#define BMBAMHBIEEA_BBFCKPCKBMN_OFFSET UNITYSDK_OFFSET(0xCAF5900)
#define BMBAMHBIEEA_CHCLHIDGDGF_OFFSET UNITYSDK_OFFSET(0xCAF5570)
#define BMBAMHBIEEA_KNIJMFCBMHA_OFFSET UNITYSDK_OFFSET(0xCAF5C20)
#define BMBAMHBIEEA_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCAF4E60)
#define BMBAMHBIEEA_SETUPVIEW_B_3_0_OFFSET UNITYSDK_OFFSET(0xCAF5C70)
#define BMBAMHBIEEA_SETUPVIEW_B_3_1_OFFSET UNITYSDK_OFFSET(0xCAF5E50)

namespace offsets {
struct BMBAMHBIEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76264u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMLIPMFHDGK = 0x198u;
    static constexpr ::std::size_t kField_MCLELAFIEBJ = 0x1A0u;
    static constexpr ::std::size_t kField_LDPEGLBLALO = 0x1A8u;
    static constexpr ::std::size_t kField_ILBLJFLGAJD = 0x1B0u;
    static constexpr ::std::size_t kField_MNJOPAEEGLD = 0x1B8u;
    static constexpr ::std::size_t kField_DFIAMJNMEAP = 0x1B9u;
    static constexpr ::std::size_t kField_KLCFJOLMICI = 0x1BAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF48E0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCAF4A10u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xCAF4F10u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCAF4F50u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xCAF53E0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_KBLMIEKCPMG = 0xCAF5440u;
    static constexpr ::std::uintptr_t kRva_OBJDEPLDFMG = 0xCAF5610u;
    static constexpr ::std::uintptr_t kRva_LNDNMAIFMMO = 0xCAF5680u;
    static constexpr ::std::uintptr_t kRva_NMODMNACGJF = 0xCAF56F0u;
    static constexpr ::std::uintptr_t kRva_HFBBHLHBHGL = 0xCAF57E0u;
    static constexpr ::std::uintptr_t kRva_BBFCKPCKBMN = 0xCAF5900u;
    static constexpr ::std::uintptr_t kRva_CHCLHIDGDGF = 0xCAF5570u;
    static constexpr ::std::uintptr_t kRva_KNIJMFCBMHA = 0xCAF5C20u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xCAF4E60u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupView_b_u_3_0 = 0xCAF5C70u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupView_b_u_3_1 = 0xCAF5E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMBAMHBIEEA_TypeDefinitionIndex = 76264u;
#pragma pack(push, 1)
class BMBAMHBIEEA : public ::RPG::Client::UIController {
public:
    ::Il2CppObject* HMLIPMFHDGK; // 0x198
    ::Il2CppObject* MCLELAFIEBJ; // 0x1A0
    ::System::Int64 LDPEGLBLALO; // 0x1A8
    ::System::Int64 ILBLJFLGAJD; // 0x1B0
    ::System::Boolean MNJOPAEEGLD; // 0x1B8
    ::System::Boolean DFIAMJNMEAP; // 0x1B9
    ::System::Boolean KLCFJOLMICI; // 0x1BA
    ::std::uint8_t _tail_pad_0x1BB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCAF4A10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xCAF4F10u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCAF4F50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xCAF53E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_KBLMIEKCPMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBLMIEKCPMG { static constexpr ::std::uintptr_t rva = 0xCAF5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLMIEKCPMG"; using Fn = Fn_KBLMIEKCPMG; };
    ::System::Void KBLMIEKCPMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_KBLMIEKCPMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_KBLMIEKCPMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJDEPLDFMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBJDEPLDFMG { static constexpr ::std::uintptr_t rva = 0xCAF5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJDEPLDFMG"; using Fn = Fn_OBJDEPLDFMG; };
    ::System::Void OBJDEPLDFMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_OBJDEPLDFMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_OBJDEPLDFMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNDNMAIFMMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNDNMAIFMMO { static constexpr ::std::uintptr_t rva = 0xCAF5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDNMAIFMMO"; using Fn = Fn_LNDNMAIFMMO; };
    ::System::Void LNDNMAIFMMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_LNDNMAIFMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_LNDNMAIFMMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMODMNACGJF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMODMNACGJF { static constexpr ::std::uintptr_t rva = 0xCAF56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMODMNACGJF"; using Fn = Fn_NMODMNACGJF; };
    ::System::Void NMODMNACGJF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_NMODMNACGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_NMODMNACGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFBBHLHBHGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFBBHLHBHGL { static constexpr ::std::uintptr_t rva = 0xCAF57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBBHLHBHGL"; using Fn = Fn_HFBBHLHBHGL; };
    ::System::Void HFBBHLHBHGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_HFBBHLHBHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_HFBBHLHBHGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBFCKPCKBMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBFCKPCKBMN { static constexpr ::std::uintptr_t rva = 0xCAF5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFCKPCKBMN"; using Fn = Fn_BBFCKPCKBMN; };
    ::System::Void BBFCKPCKBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_BBFCKPCKBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_BBFCKPCKBMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHCLHIDGDGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCLHIDGDGF { static constexpr ::std::uintptr_t rva = 0xCAF5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCLHIDGDGF"; using Fn = Fn_CHCLHIDGDGF; };
    ::System::Void CHCLHIDGDGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_CHCLHIDGDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_CHCLHIDGDGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNIJMFCBMHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNIJMFCBMHA { static constexpr ::std::uintptr_t rva = 0xCAF5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIJMFCBMHA"; using Fn = Fn_KNIJMFCBMHA; };
    ::System::Void KNIJMFCBMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_KNIJMFCBMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_KNIJMFCBMHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::APINNJNJFAN* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xCAF4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::APINNJNJFAN* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APINNJNJFAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupView_b_u_3_0 = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_u_u_SetupView_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCAF5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupView>b__3_0"; using Fn = Fn_u_u_SetupView_b_u_3_0; };
    ::System::Void u_u_SetupView_b_u_3_0(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_SETUPVIEW_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_SETUPVIEW_B_3_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SetupView_b_u_3_1 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_u_u_SetupView_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xCAF5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupView>b__3_1"; using Fn = Fn_u_u_SetupView_b_u_3_1; };
    ::System::Void u_u_SetupView_b_u_3_1(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBAMHBIEEA_SETUPVIEW_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBAMHBIEEA_SETUPVIEW_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMBAMHBIEEA) == 0x1C0, "BMBAMHBIEEA size mismatch");
static_assert(offsetof(BMBAMHBIEEA, HMLIPMFHDGK) == 0x198, "BMBAMHBIEEA.HMLIPMFHDGK offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, MCLELAFIEBJ) == 0x1A0, "BMBAMHBIEEA.MCLELAFIEBJ offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, LDPEGLBLALO) == 0x1A8, "BMBAMHBIEEA.LDPEGLBLALO offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, ILBLJFLGAJD) == 0x1B0, "BMBAMHBIEEA.ILBLJFLGAJD offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, MNJOPAEEGLD) == 0x1B8, "BMBAMHBIEEA.MNJOPAEEGLD offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, DFIAMJNMEAP) == 0x1B9, "BMBAMHBIEEA.DFIAMJNMEAP offset mismatch");
static_assert(offsetof(BMBAMHBIEEA, KLCFJOLMICI) == 0x1BA, "BMBAMHBIEEA.KLCFJOLMICI offset mismatch");
UNITYSDK_DIAG_POP
