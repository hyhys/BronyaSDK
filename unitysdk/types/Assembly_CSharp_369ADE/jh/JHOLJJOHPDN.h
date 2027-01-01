#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define JHOLJJOHPDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D1AD0)
#define JHOLJJOHPDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0D1720)
#define JHOLJJOHPDN_AEOAJANLCMF_OFFSET UNITYSDK_OFFSET(0xC0D17D0)
#define JHOLJJOHPDN_AHJNNFOCAFA_OFFSET UNITYSDK_OFFSET(0xC0D17E0)
#define JHOLJJOHPDN_KCECPFHECDA_OFFSET UNITYSDK_OFFSET(0xC0D17F0)
#define JHOLJJOHPDN_PCLBMKDPCON_OFFSET UNITYSDK_OFFSET(0xC0D1840)
#define JHOLJJOHPDN_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0xC0D1890)
#define JHOLJJOHPDN_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0xC0D19E0)
#define JHOLJJOHPDN_IHPDHGJDNNL_OFFSET UNITYSDK_OFFSET(0xC0D1A70)

namespace offsets {
struct JHOLJJOHPDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56333u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECFJGIDAMMC = 0x18u;
    static constexpr ::std::size_t kField_JFCIBPBJFGC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D1AD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0D1720u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AEOAJANLCMF = 0xC0D17D0u;
    static constexpr ::std::uintptr_t kRva_AHJNNFOCAFA = 0xC0D17E0u;
    static constexpr ::std::uintptr_t kRva_KCECPFHECDA = 0xC0D17F0u;
    static constexpr ::std::uintptr_t kRva_PCLBMKDPCON = 0xC0D1840u;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0xC0D1890u;
    static constexpr ::std::uintptr_t kRva_FEADNMNABOL = 0xC0D19E0u;
    static constexpr ::std::uintptr_t kRva_IHPDHGJDNNL = 0xC0D1A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOLJJOHPDN_TypeDefinitionIndex = 56333u;
#pragma pack(push, 1)
class JHOLJJOHPDN : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::IAPDBOKPNGL*>* ECFJGIDAMMC; // 0x18
    ::RPG::GameCore::GameEntity* JFCIBPBJFGC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0D1720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEOAJANLCMF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOAJANLCMF { static constexpr ::std::uintptr_t rva = 0xC0D17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOAJANLCMF"; using Fn = Fn_AEOAJANLCMF; };
    ::RPG::GameCore::GameEntity* AEOAJANLCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_AEOAJANLCMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_AEOAJANLCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHJNNFOCAFA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AHJNNFOCAFA { static constexpr ::std::uintptr_t rva = 0xC0D17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHJNNFOCAFA"; using Fn = Fn_AHJNNFOCAFA; };
    ::System::Void AHJNNFOCAFA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_AHJNNFOCAFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_AHJNNFOCAFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCECPFHECDA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KCECPFHECDA { static constexpr ::std::uintptr_t rva = 0xC0D17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCECPFHECDA"; using Fn = Fn_KCECPFHECDA; };
    ::System::Void KCECPFHECDA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_KCECPFHECDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_KCECPFHECDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCLBMKDPCON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCLBMKDPCON { static constexpr ::std::uintptr_t rva = 0xC0D1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCLBMKDPCON"; using Fn = Fn_PCLBMKDPCON; };
    ::System::Void PCLBMKDPCON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_PCLBMKDPCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_PCLBMKDPCON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIEHMLPBHCG = ::System::Void (*)(void*, ::IAPDBOKPNGL*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0xC0D1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Void AIEHMLPBHCG(::IAPDBOKPNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_AIEHMLPBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAPDBOKPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_AIEHMLPBHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEADNMNABOL = ::System::Void (*)(void*, ::IAPDBOKPNGL*, const ::MethodInfo*);
    struct Hook_FEADNMNABOL { static constexpr ::std::uintptr_t rva = 0xC0D19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADNMNABOL"; using Fn = Fn_FEADNMNABOL; };
    ::System::Void FEADNMNABOL(::IAPDBOKPNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_FEADNMNABOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAPDBOKPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_FEADNMNABOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHPDHGJDNNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHPDHGJDNNL { static constexpr ::std::uintptr_t rva = 0xC0D1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPDHGJDNNL"; using Fn = Fn_IHPDHGJDNNL; };
    ::System::Boolean IHPDHGJDNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLJJOHPDN_IHPDHGJDNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLJJOHPDN_IHPDHGJDNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOLJJOHPDN) == 0x28, "JHOLJJOHPDN size mismatch");
static_assert(offsetof(JHOLJJOHPDN, ECFJGIDAMMC) == 0x18, "JHOLJJOHPDN.ECFJGIDAMMC offset mismatch");
static_assert(offsetof(JHOLJJOHPDN, JFCIBPBJFGC) == 0x20, "JHOLJJOHPDN.JFCIBPBJFGC offset mismatch");
UNITYSDK_DIAG_POP
