#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define IINEFJLAJIM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE4D70)
#define IINEFJLAJIM_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xBDE38C0)
#define IINEFJLAJIM_LKFBHLBHPDI_OFFSET UNITYSDK_OFFSET(0xBDE39A0)
#define IINEFJLAJIM_JMMIPPDNFOC_OFFSET UNITYSDK_OFFSET(0xBDE3BB0)
#define IINEFJLAJIM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBDE3E90)
#define IINEFJLAJIM_DCDHODCAMGL_OFFSET UNITYSDK_OFFSET(0xBDE3FE0)
#define IINEFJLAJIM_AHDBLFGENOF_OFFSET UNITYSDK_OFFSET(0xBDE4110)
#define IINEFJLAJIM_LBHAEHPPPOC_OFFSET UNITYSDK_OFFSET(0xBDE4240)
#define IINEFJLAJIM_INADNJLCMKH_OFFSET UNITYSDK_OFFSET(0xBDE4300)
#define IINEFJLAJIM_KOEAIIEENCF_OFFSET UNITYSDK_OFFSET(0xBDE43C0)
#define IINEFJLAJIM_AKOJHBDFOPN_OFFSET UNITYSDK_OFFSET(0xBDE44A0)
#define IINEFJLAJIM_NFDDNMDDIFA_OFFSET UNITYSDK_OFFSET(0xBDE4580)
#define IINEFJLAJIM_DIPADOPIAGJ_OFFSET UNITYSDK_OFFSET(0xBDE4610)
#define IINEFJLAJIM_NFIKODJDGCF_OFFSET UNITYSDK_OFFSET(0xBDE47C0)
#define IINEFJLAJIM_JDDAGHGHPGP_OFFSET UNITYSDK_OFFSET(0xBDE4890)
#define IINEFJLAJIM_BEFCGMHDBOP_OFFSET UNITYSDK_OFFSET(0xBDE4960)
#define IINEFJLAJIM_GPOLBDHKLCI_OFFSET UNITYSDK_OFFSET(0xBDE4B20)
#define IINEFJLAJIM_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xBDE4CD0)
#define IINEFJLAJIM_SET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xBDE4CE0)
#define IINEFJLAJIM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xBDE4CF0)

namespace offsets {
struct IINEFJLAJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66871u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKILAIHAPF = 0x10u;
    static constexpr ::std::size_t kField_NJIBJJCKLOL = 0x18u;
    static constexpr ::std::size_t kField_m_IsPause_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE4D70u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xBDE38C0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_LKFBHLBHPDI = 0xBDE39A0u;
    static constexpr ::std::uintptr_t kRva_JMMIPPDNFOC = 0xBDE3BB0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBDE3E90u;
    static constexpr ::std::uintptr_t kRva_DCDHODCAMGL = 0xBDE3FE0u;
    static constexpr ::std::uintptr_t kRva_AHDBLFGENOF = 0xBDE4110u;
    static constexpr ::std::uintptr_t kRva_LBHAEHPPPOC = 0xBDE4240u;
    static constexpr ::std::uintptr_t kRva_INADNJLCMKH = 0xBDE4300u;
    static constexpr ::std::uintptr_t kRva_KOEAIIEENCF = 0xBDE43C0u;
    static constexpr ::std::uintptr_t kRva_AKOJHBDFOPN = 0xBDE44A0u;
    static constexpr ::std::uintptr_t kRva_NFDDNMDDIFA = 0xBDE4580u;
    static constexpr ::std::uintptr_t kRva_DIPADOPIAGJ = 0xBDE4610u;
    static constexpr ::std::uintptr_t kRva_NFIKODJDGCF = 0xBDE47C0u;
    static constexpr ::std::uintptr_t kRva_JDDAGHGHPGP = 0xBDE4890u;
    static constexpr ::std::uintptr_t kRva_BEFCGMHDBOP = 0xBDE4960u;
    static constexpr ::std::uintptr_t kRva_GPOLBDHKLCI = 0xBDE4B20u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xBDE4CD0u;
    static constexpr ::std::uintptr_t kRva_set_IsPause = 0xBDE4CE0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xBDE4CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IINEFJLAJIM_TypeDefinitionIndex = 66871u;
#pragma pack(push, 1)
class IINEFJLAJIM : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::MACJPMIDFNL*>* KIKILAIHAPF; // 0x10
    ::System::Int32 NJIBJJCKLOL; // 0x18
    ::System::Boolean m_IsPause_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xBDE38C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LKFBHLBHPDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKFBHLBHPDI { static constexpr ::std::uintptr_t rva = 0xBDE39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFBHLBHPDI"; using Fn = Fn_LKFBHLBHPDI; };
    ::System::Void LKFBHLBHPDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_LKFBHLBHPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_LKFBHLBHPDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMMIPPDNFOC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMMIPPDNFOC { static constexpr ::std::uintptr_t rva = 0xBDE3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMIPPDNFOC"; using Fn = Fn_JMMIPPDNFOC; };
    ::System::Void JMMIPPDNFOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_JMMIPPDNFOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_JMMIPPDNFOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBDE3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDHODCAMGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDHODCAMGL { static constexpr ::std::uintptr_t rva = 0xBDE3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDHODCAMGL"; using Fn = Fn_DCDHODCAMGL; };
    ::System::Void DCDHODCAMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_DCDHODCAMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_DCDHODCAMGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHDBLFGENOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHDBLFGENOF { static constexpr ::std::uintptr_t rva = 0xBDE4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHDBLFGENOF"; using Fn = Fn_AHDBLFGENOF; };
    ::System::Void AHDBLFGENOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_AHDBLFGENOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_AHDBLFGENOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBHAEHPPPOC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBHAEHPPPOC { static constexpr ::std::uintptr_t rva = 0xBDE4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHAEHPPPOC"; using Fn = Fn_LBHAEHPPPOC; };
    ::System::Void LBHAEHPPPOC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_LBHAEHPPPOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_LBHAEHPPPOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INADNJLCMKH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INADNJLCMKH { static constexpr ::std::uintptr_t rva = 0xBDE4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INADNJLCMKH"; using Fn = Fn_INADNJLCMKH; };
    ::System::Void INADNJLCMKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_INADNJLCMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_INADNJLCMKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOEAIIEENCF = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_KOEAIIEENCF { static constexpr ::std::uintptr_t rva = 0xBDE43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEAIIEENCF"; using Fn = Fn_KOEAIIEENCF; };
    ::System::Void KOEAIIEENCF(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_KOEAIIEENCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_KOEAIIEENCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKOJHBDFOPN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKOJHBDFOPN { static constexpr ::std::uintptr_t rva = 0xBDE44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOJHBDFOPN"; using Fn = Fn_AKOJHBDFOPN; };
    ::System::Void AKOJHBDFOPN(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_AKOJHBDFOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_AKOJHBDFOPN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NFDDNMDDIFA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFDDNMDDIFA { static constexpr ::std::uintptr_t rva = 0xBDE4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDDNMDDIFA"; using Fn = Fn_NFDDNMDDIFA; };
    ::System::Boolean NFDDNMDDIFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_NFDDNMDDIFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_NFDDNMDDIFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIPADOPIAGJ = ::MACJPMIDFNL* (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_DIPADOPIAGJ { static constexpr ::std::uintptr_t rva = 0xBDE4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPADOPIAGJ"; using Fn = Fn_DIPADOPIAGJ; };
    ::MACJPMIDFNL* DIPADOPIAGJ(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Single a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_DIPADOPIAGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MACJPMIDFNL* (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_DIPADOPIAGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NFIKODJDGCF = ::System::Boolean (*)(void*, ::System::UInt32, ::KDOJKNPADNC*, const ::MethodInfo*);
    struct Hook_NFIKODJDGCF { static constexpr ::std::uintptr_t rva = 0xBDE47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIKODJDGCF"; using Fn = Fn_NFIKODJDGCF; };
    ::System::Boolean NFIKODJDGCF(::System::UInt32 a1, ::KDOJKNPADNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_NFIKODJDGCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::KDOJKNPADNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_NFIKODJDGCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDDAGHGHPGP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDDAGHGHPGP { static constexpr ::std::uintptr_t rva = 0xBDE4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDAGHGHPGP"; using Fn = Fn_JDDAGHGHPGP; };
    ::System::Void JDDAGHGHPGP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_JDDAGHGHPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_JDDAGHGHPGP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEFCGMHDBOP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BEFCGMHDBOP { static constexpr ::std::uintptr_t rva = 0xBDE4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFCGMHDBOP"; using Fn = Fn_BEFCGMHDBOP; };
    ::System::Void BEFCGMHDBOP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_BEFCGMHDBOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_BEFCGMHDBOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOLBDHKLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOLBDHKLCI { static constexpr ::std::uintptr_t rva = 0xBDE4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOLBDHKLCI"; using Fn = Fn_GPOLBDHKLCI; };
    ::System::Void GPOLBDHKLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_GPOLBDHKLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_GPOLBDHKLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xBDE4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPause { static constexpr ::std::uintptr_t rva = 0xBDE4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPause"; using Fn = Fn_set_IsPause; };
    ::System::Void set_IsPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_SET_ISPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_SET_ISPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::IINEFJLAJIM* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xBDE4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::IINEFJLAJIM* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINEFJLAJIM_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IINEFJLAJIM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINEFJLAJIM_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IINEFJLAJIM) == 0x20, "IINEFJLAJIM size mismatch");
static_assert(offsetof(IINEFJLAJIM, KIKILAIHAPF) == 0x10, "IINEFJLAJIM.KIKILAIHAPF offset mismatch");
static_assert(offsetof(IINEFJLAJIM, NJIBJJCKLOL) == 0x18, "IINEFJLAJIM.NJIBJJCKLOL offset mismatch");
static_assert(offsetof(IINEFJLAJIM, m_IsPause_k_u_BackingField) == 0x1C, "IINEFJLAJIM.m_IsPause_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
