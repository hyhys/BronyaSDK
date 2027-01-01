#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define EEKGPHOPONF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D42A00)
#define EEKGPHOPONF_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x15D42A80)
#define EEKGPHOPONF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x15D42B30)
#define EEKGPHOPONF_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0x15D42CE0)
#define EEKGPHOPONF_NAHOCHALOHH_OFFSET UNITYSDK_OFFSET(0x15D42EC0)
#define EEKGPHOPONF_CHAMHFBICKC_OFFSET UNITYSDK_OFFSET(0x15D430F0)
#define EEKGPHOPONF_BELMAPLFCCK_OFFSET UNITYSDK_OFFSET(0x15D433C0)
#define EEKGPHOPONF_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0x15D435A0)
#define EEKGPHOPONF_OBBBGMEIDIJ_OFFSET UNITYSDK_OFFSET(0x162CB980)
#define EEKGPHOPONF_LCOGBAGIFIF_OFFSET UNITYSDK_OFFSET(0x162CBCA0)
#define EEKGPHOPONF_JPCFLIGBBHH_OFFSET UNITYSDK_OFFSET(0x162CC570)
#define EEKGPHOPONF_DICAMBHOFBB_OFFSET UNITYSDK_OFFSET(0x162CC3A0)
#define EEKGPHOPONF_GKHJFNAKAPA_OFFSET UNITYSDK_OFFSET(0x162CBBA0)
#define EEKGPHOPONF_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x162CBB30)

namespace offsets {
struct EEKGPHOPONF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76112u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D42A00u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x15D42A80u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x15D42B30u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0x15D42CE0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_NAHOCHALOHH = 0x15D42EC0u;
    static constexpr ::std::uintptr_t kRva_CHAMHFBICKC = 0x15D430F0u;
    static constexpr ::std::uintptr_t kRva_BELMAPLFCCK = 0x15D433C0u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0x15D435A0u;
    static constexpr ::std::uintptr_t kRva_OBBBGMEIDIJ = 0x162CB980u;
    static constexpr ::std::uintptr_t kRva_LCOGBAGIFIF = 0x162CBCA0u;
    static constexpr ::std::uintptr_t kRva_JPCFLIGBBHH = 0x162CC570u;
    static constexpr ::std::uintptr_t kRva_DICAMBHOFBB = 0x162CC3A0u;
    static constexpr ::std::uintptr_t kRva_GKHJFNAKAPA = 0x162CBBA0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x162CBB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEKGPHOPONF_TypeDefinitionIndex = 76112u;
#pragma pack(push, 1)
class EEKGPHOPONF : public ::RPG::Client::UIController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D42A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x15D42A80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x15D42B30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0x15D42CE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_NAHOCHALOHH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAHOCHALOHH { static constexpr ::std::uintptr_t rva = 0x15D42EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHOCHALOHH"; using Fn = Fn_NAHOCHALOHH; };
    ::System::Void NAHOCHALOHH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_NAHOCHALOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_NAHOCHALOHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHAMHFBICKC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAMHFBICKC { static constexpr ::std::uintptr_t rva = 0x15D430F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAMHFBICKC"; using Fn = Fn_CHAMHFBICKC; };
    ::System::Void CHAMHFBICKC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_CHAMHFBICKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_CHAMHFBICKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BELMAPLFCCK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BELMAPLFCCK { static constexpr ::std::uintptr_t rva = 0x15D433C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELMAPLFCCK"; using Fn = Fn_BELMAPLFCCK; };
    ::System::Void BELMAPLFCCK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_BELMAPLFCCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_BELMAPLFCCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0x15D435A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBBBGMEIDIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBBBGMEIDIJ { static constexpr ::std::uintptr_t rva = 0x162CB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBBGMEIDIJ"; using Fn = Fn_OBBBGMEIDIJ; };
    ::System::Void OBBBGMEIDIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_OBBBGMEIDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_OBBBGMEIDIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCOGBAGIFIF = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCOGBAGIFIF { static constexpr ::std::uintptr_t rva = 0x162CBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOGBAGIFIF"; using Fn = Fn_LCOGBAGIFIF; };
    ::System::String* LCOGBAGIFIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_LCOGBAGIFIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_LCOGBAGIFIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPCFLIGBBHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPCFLIGBBHH { static constexpr ::std::uintptr_t rva = 0x162CC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCFLIGBBHH"; using Fn = Fn_JPCFLIGBBHH; };
    ::System::Void JPCFLIGBBHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_JPCFLIGBBHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_JPCFLIGBBHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DICAMBHOFBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DICAMBHOFBB { static constexpr ::std::uintptr_t rva = 0x162CC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICAMBHOFBB"; using Fn = Fn_DICAMBHOFBB; };
    ::System::Boolean DICAMBHOFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_DICAMBHOFBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_DICAMBHOFBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKHJFNAKAPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GKHJFNAKAPA { static constexpr ::std::uintptr_t rva = 0x162CBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKHJFNAKAPA"; using Fn = Fn_GKHJFNAKAPA; };
    ::System::Boolean GKHJFNAKAPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_GKHJFNAKAPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_GKHJFNAKAPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::MOAMMLKNHOA* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x162CBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::MOAMMLKNHOA* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKGPHOPONF_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOAMMLKNHOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKGPHOPONF_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEKGPHOPONF) == 0x198, "EEKGPHOPONF size mismatch");
UNITYSDK_DIAG_POP
