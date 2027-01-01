#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOMKIHFLHCB_CTOR_OFFSET UNITYSDK_OFFSET(0x144B3E30)
#define DOMKIHFLHCB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x144B3020)
#define DOMKIHFLHCB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144B3060)
#define DOMKIHFLHCB_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0x144B30F0)
#define DOMKIHFLHCB_BODLACCKMPD_OFFSET UNITYSDK_OFFSET(0x144B3180)
#define DOMKIHFLHCB_NMDDHCFBDMN_OFFSET UNITYSDK_OFFSET(0x144B3270)
#define DOMKIHFLHCB_NMOJPBDHNBC_OFFSET UNITYSDK_OFFSET(0x144B3450)
#define DOMKIHFLHCB_EOBFIOFIGKO_OFFSET UNITYSDK_OFFSET(0x144B31D0)
#define DOMKIHFLHCB_NMNOMOCFENP_OFFSET UNITYSDK_OFFSET(0x144B37E0)
#define DOMKIHFLHCB_PHDPHBANBOC_OFFSET UNITYSDK_OFFSET(0x144B32C0)
#define DOMKIHFLHCB_MKPKFFACGLN_OFFSET UNITYSDK_OFFSET(0x144B3A80)
#define DOMKIHFLHCB_MLCPPIFPILG_OFFSET UNITYSDK_OFFSET(0x144B3C60)

namespace offsets {
struct DOMKIHFLHCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78592u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPDECBDEBJM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B3E30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x144B3020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144B3060u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0x144B30F0u;
    static constexpr ::std::uintptr_t kRva_BODLACCKMPD = 0x144B3180u;
    static constexpr ::std::uintptr_t kRva_NMDDHCFBDMN = 0x144B3270u;
    static constexpr ::std::uintptr_t kRva_NMOJPBDHNBC = 0x144B3450u;
    static constexpr ::std::uintptr_t kRva_EOBFIOFIGKO = 0x144B31D0u;
    static constexpr ::std::uintptr_t kRva_NMNOMOCFENP = 0x144B37E0u;
    static constexpr ::std::uintptr_t kRva_PHDPHBANBOC = 0x144B32C0u;
    static constexpr ::std::uintptr_t kRva_MKPKFFACGLN = 0x144B3A80u;
    static constexpr ::std::uintptr_t kRva_MLCPPIFPILG = 0x144B3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOMKIHFLHCB_TypeDefinitionIndex = 78592u;
#pragma pack(push, 1)
class DOMKIHFLHCB : public ::Il2CppObject {
public:
    using IDNFGEJEPMA = ::DOMKIHFLHCB__IDNFGEJEPMA;
    ::Il2CppList<::CKBLLOPFINO*>* CPDECBDEBJM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x144B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144B3060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0x144B30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_BLJLIHCPEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BODLACCKMPD = ::AHOKLDGHMFG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BODLACCKMPD { static constexpr ::std::uintptr_t rva = 0x144B3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BODLACCKMPD"; using Fn = Fn_BODLACCKMPD; };
    ::AHOKLDGHMFG* BODLACCKMPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_BODLACCKMPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHOKLDGHMFG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_BODLACCKMPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMDDHCFBDMN = ::System::Void (*)(void*, ::AHOKLDGHMFG*, const ::MethodInfo*);
    struct Hook_NMDDHCFBDMN { static constexpr ::std::uintptr_t rva = 0x144B3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDHCFBDMN"; using Fn = Fn_NMDDHCFBDMN; };
    ::System::Void NMDDHCFBDMN(::AHOKLDGHMFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_NMDDHCFBDMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHOKLDGHMFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_NMDDHCFBDMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMOJPBDHNBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMOJPBDHNBC { static constexpr ::std::uintptr_t rva = 0x144B3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOJPBDHNBC"; using Fn = Fn_NMOJPBDHNBC; };
    ::System::Void NMOJPBDHNBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_NMOJPBDHNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_NMOJPBDHNBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOBFIOFIGKO = ::AHOKLDGHMFG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOBFIOFIGKO { static constexpr ::std::uintptr_t rva = 0x144B31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBFIOFIGKO"; using Fn = Fn_EOBFIOFIGKO; };
    ::AHOKLDGHMFG* EOBFIOFIGKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_EOBFIOFIGKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHOKLDGHMFG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_EOBFIOFIGKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNOMOCFENP = ::System::Boolean (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, ::AHOKLDGHMFG**, const ::MethodInfo*);
    struct Hook_NMNOMOCFENP { static constexpr ::std::uintptr_t rva = 0x144B37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNOMOCFENP"; using Fn = Fn_NMNOMOCFENP; };
    ::System::Boolean NMNOMOCFENP(::RPG::GameCore::SwordTrainingEffectRow* a1, ::AHOKLDGHMFG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_NMNOMOCFENP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, ::AHOKLDGHMFG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_NMNOMOCFENP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHDPHBANBOC = ::System::Void (*)(void*, ::AHOKLDGHMFG*, const ::MethodInfo*);
    struct Hook_PHDPHBANBOC { static constexpr ::std::uintptr_t rva = 0x144B32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDPHBANBOC"; using Fn = Fn_PHDPHBANBOC; };
    ::System::Void PHDPHBANBOC(::AHOKLDGHMFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_PHDPHBANBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHOKLDGHMFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_PHDPHBANBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKPKFFACGLN = ::System::Void (*)(void*, ::System::UInt32, ::OAHHCMIKODC*, const ::MethodInfo*);
    struct Hook_MKPKFFACGLN { static constexpr ::std::uintptr_t rva = 0x144B3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKPKFFACGLN"; using Fn = Fn_MKPKFFACGLN; };
    ::System::Void MKPKFFACGLN(::System::UInt32 a1, ::OAHHCMIKODC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_MKPKFFACGLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OAHHCMIKODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_MKPKFFACGLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLCPPIFPILG = ::System::Void (*)(void*, ::OAHHCMIKODC*, const ::MethodInfo*);
    struct Hook_MLCPPIFPILG { static constexpr ::std::uintptr_t rva = 0x144B3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCPPIFPILG"; using Fn = Fn_MLCPPIFPILG; };
    ::System::Void MLCPPIFPILG(::OAHHCMIKODC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMKIHFLHCB_MLCPPIFPILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAHHCMIKODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMKIHFLHCB_MLCPPIFPILG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOMKIHFLHCB) == 0x18, "DOMKIHFLHCB size mismatch");
static_assert(offsetof(DOMKIHFLHCB, CPDECBDEBJM) == 0x10, "DOMKIHFLHCB.CPDECBDEBJM offset mismatch");
UNITYSDK_DIAG_POP
