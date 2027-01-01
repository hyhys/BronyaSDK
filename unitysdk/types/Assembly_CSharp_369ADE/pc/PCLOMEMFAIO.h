#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCLOMEMFAIO_CCTOR_OFFSET UNITYSDK_OFFSET(0xD11E160)
#define PCLOMEMFAIO_MIDKKNAGOFA_OFFSET UNITYSDK_OFFSET(0xD11ACA0)
#define PCLOMEMFAIO_LANLJEOFBOK_OFFSET UNITYSDK_OFFSET(0xD11AED0)
#define PCLOMEMFAIO_EHNPLHKHAJJ_OFFSET UNITYSDK_OFFSET(0xD11B110)
#define PCLOMEMFAIO_NPJKDPNPLAN_OFFSET UNITYSDK_OFFSET(0xD11B4E0)
#define PCLOMEMFAIO_MCPCJMKGINM_OFFSET UNITYSDK_OFFSET(0xD11B5D0)
#define PCLOMEMFAIO_FFIACAIHJMD_OFFSET UNITYSDK_OFFSET(0xD11BA10)
#define PCLOMEMFAIO_EDLFFMOLNJF_OFFSET UNITYSDK_OFFSET(0xD11BE90)
#define PCLOMEMFAIO_LAJOKKCLDNL_OFFSET UNITYSDK_OFFSET(0xD11C3B0)
#define PCLOMEMFAIO_EIEJLJIJLDH_OFFSET UNITYSDK_OFFSET(0xD11C710)
#define PCLOMEMFAIO_MBIOFIFBAIL_OFFSET UNITYSDK_OFFSET(0xD11CD90)
#define PCLOMEMFAIO_CNLOCGIGKIJ_OFFSET UNITYSDK_OFFSET(0xD11D2F0)
#define PCLOMEMFAIO_CFDHBGOIABE_OFFSET UNITYSDK_OFFSET(0xD11D660)
#define PCLOMEMFAIO_IOIMPGOMDLE_OFFSET UNITYSDK_OFFSET(0xD11DBD0)

namespace offsets {
struct PCLOMEMFAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IEMKBKMJPEM = 0x776A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD11E160u;
    static constexpr ::std::uintptr_t kRva_MIDKKNAGOFA = 0xD11ACA0u;
    static constexpr ::std::uintptr_t kRva_LANLJEOFBOK = 0xD11AED0u;
    static constexpr ::std::uintptr_t kRva_EHNPLHKHAJJ = 0xD11B110u;
    static constexpr ::std::uintptr_t kRva_NPJKDPNPLAN = 0xD11B4E0u;
    static constexpr ::std::uintptr_t kRva_MCPCJMKGINM = 0xD11B5D0u;
    static constexpr ::std::uintptr_t kRva_FFIACAIHJMD = 0xD11BA10u;
    static constexpr ::std::uintptr_t kRva_EDLFFMOLNJF = 0xD11BE90u;
    static constexpr ::std::uintptr_t kRva_LAJOKKCLDNL = 0xD11C3B0u;
    static constexpr ::std::uintptr_t kRva_EIEJLJIJLDH = 0xD11C710u;
    static constexpr ::std::uintptr_t kRva_MBIOFIFBAIL = 0xD11CD90u;
    static constexpr ::std::uintptr_t kRva_CNLOCGIGKIJ = 0xD11D2F0u;
    static constexpr ::std::uintptr_t kRva_CFDHBGOIABE = 0xD11D660u;
    static constexpr ::std::uintptr_t kRva_IOIMPGOMDLE = 0xD11DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCLOMEMFAIO_TypeDefinitionIndex = 56631u;
#pragma pack(push, 1)
class PCLOMEMFAIO : public ::Il2CppObject {
public:
    using BCOEJBPFGNF = ::PCLOMEMFAIO__BCOEJBPFGNF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::PCLOMEMFAIO__BCOEJBPFGNF*>** StaticGet_IEMKBKMJPEM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::PCLOMEMFAIO__BCOEJBPFGNF*>**>(::Il2CppClass::GetStaticFieldFromIndex(PCLOMEMFAIO_TypeDefinitionIndex, 0x776A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD11E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MIDKKNAGOFA = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MIDKKNAGOFA { static constexpr ::std::uintptr_t rva = 0xD11ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDKKNAGOFA"; using Fn = Fn_MIDKKNAGOFA; };
    static ::System::Void MIDKKNAGOFA(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_MIDKKNAGOFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_MIDKKNAGOFA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LANLJEOFBOK = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_LANLJEOFBOK { static constexpr ::std::uintptr_t rva = 0xD11AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANLJEOFBOK"; using Fn = Fn_LANLJEOFBOK; };
    static ::System::Void LANLJEOFBOK(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_LANLJEOFBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_LANLJEOFBOK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EHNPLHKHAJJ = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_EHNPLHKHAJJ { static constexpr ::std::uintptr_t rva = 0xD11B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHNPLHKHAJJ"; using Fn = Fn_EHNPLHKHAJJ; };
    static ::System::Void EHNPLHKHAJJ(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_EHNPLHKHAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_EHNPLHKHAJJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPJKDPNPLAN = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_NPJKDPNPLAN { static constexpr ::std::uintptr_t rva = 0xD11B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJKDPNPLAN"; using Fn = Fn_NPJKDPNPLAN; };
    static ::System::Void NPJKDPNPLAN(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_NPJKDPNPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_NPJKDPNPLAN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MCPCJMKGINM = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MCPCJMKGINM { static constexpr ::std::uintptr_t rva = 0xD11B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPCJMKGINM"; using Fn = Fn_MCPCJMKGINM; };
    static ::System::Void MCPCJMKGINM(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_MCPCJMKGINM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_MCPCJMKGINM_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FFIACAIHJMD = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_FFIACAIHJMD { static constexpr ::std::uintptr_t rva = 0xD11BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIACAIHJMD"; using Fn = Fn_FFIACAIHJMD; };
    static ::System::Void FFIACAIHJMD(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_FFIACAIHJMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_FFIACAIHJMD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDLFFMOLNJF = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_EDLFFMOLNJF { static constexpr ::std::uintptr_t rva = 0xD11BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLFFMOLNJF"; using Fn = Fn_EDLFFMOLNJF; };
    static ::System::Void EDLFFMOLNJF(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_EDLFFMOLNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_EDLFFMOLNJF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LAJOKKCLDNL = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_LAJOKKCLDNL { static constexpr ::std::uintptr_t rva = 0xD11C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJOKKCLDNL"; using Fn = Fn_LAJOKKCLDNL; };
    static ::System::Void LAJOKKCLDNL(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_LAJOKKCLDNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_LAJOKKCLDNL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EIEJLJIJLDH = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_EIEJLJIJLDH { static constexpr ::std::uintptr_t rva = 0xD11C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEJLJIJLDH"; using Fn = Fn_EIEJLJIJLDH; };
    static ::System::Void EIEJLJIJLDH(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_EIEJLJIJLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_EIEJLJIJLDH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MBIOFIFBAIL = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MBIOFIFBAIL { static constexpr ::std::uintptr_t rva = 0xD11CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBIOFIFBAIL"; using Fn = Fn_MBIOFIFBAIL; };
    static ::System::Void MBIOFIFBAIL(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_MBIOFIFBAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_MBIOFIFBAIL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CNLOCGIGKIJ = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_CNLOCGIGKIJ { static constexpr ::std::uintptr_t rva = 0xD11D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLOCGIGKIJ"; using Fn = Fn_CNLOCGIGKIJ; };
    static ::System::Void CNLOCGIGKIJ(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_CNLOCGIGKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_CNLOCGIGKIJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFDHBGOIABE = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_CFDHBGOIABE { static constexpr ::std::uintptr_t rva = 0xD11D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDHBGOIABE"; using Fn = Fn_CFDHBGOIABE; };
    static ::System::Void CFDHBGOIABE(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_CFDHBGOIABE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_CFDHBGOIABE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IOIMPGOMDLE = ::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_IOIMPGOMDLE { static constexpr ::std::uintptr_t rva = 0xD11DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIMPGOMDLE"; using Fn = Fn_IOIMPGOMDLE; };
    static ::System::Void IOIMPGOMDLE(::RPG::GameCore::AISelector* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOMEMFAIO_IOIMPGOMDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AISelector*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOMEMFAIO_IOIMPGOMDLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCLOMEMFAIO) == 0x10, "PCLOMEMFAIO size mismatch");
UNITYSDK_DIAG_POP
