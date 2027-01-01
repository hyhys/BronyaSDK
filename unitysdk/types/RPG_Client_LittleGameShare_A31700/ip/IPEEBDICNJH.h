#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define IPEEBDICNJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A9170)
#define IPEEBDICNJH_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1E6A8FF0)
#define IPEEBDICNJH_DPDHNOAHCOL_OFFSET UNITYSDK_OFFSET(0x1E6A9280)
#define IPEEBDICNJH_EFKAKOOHDKC_OFFSET UNITYSDK_OFFSET(0x1E6A9C30)
#define IPEEBDICNJH_LBOAJFFOFCG_OFFSET UNITYSDK_OFFSET(0x1E6A9D50)
#define IPEEBDICNJH_FOKEAMHFNCK_OFFSET UNITYSDK_OFFSET(0x1E6AA110)
#define IPEEBDICNJH_PICDGLIDPPO_OFFSET UNITYSDK_OFFSET(0x1E6AA2B0)
#define IPEEBDICNJH_NJPNKCJGKLK_OFFSET UNITYSDK_OFFSET(0x1E6AA450)
#define IPEEBDICNJH_NMKEGKEICDJ_OFFSET UNITYSDK_OFFSET(0x1E6AA4F0)
#define IPEEBDICNJH_KIPCKBIBDFG_OFFSET UNITYSDK_OFFSET(0x1E6AA590)
#define IPEEBDICNJH_CAGOAEDMDID_OFFSET UNITYSDK_OFFSET(0x1E6AA630)
#define IPEEBDICNJH_HJOFBHEJAFO_OFFSET UNITYSDK_OFFSET(0x1E6A9EE0)

namespace offsets {
struct IPEEBDICNJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFAOCKFACHG = 0x10u;
    static constexpr ::std::size_t kField_DCNEHLOAIJD = 0x18u;
    static constexpr ::std::size_t kField_GPJLNFMIGKP = 0x20u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x5ED80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A9170u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x1E6A8FF0u;
    static constexpr ::std::uintptr_t kRva_DPDHNOAHCOL = 0x1E6A9280u;
    static constexpr ::std::uintptr_t kRva_EFKAKOOHDKC = 0x1E6A9C30u;
    static constexpr ::std::uintptr_t kRva_LBOAJFFOFCG = 0x1E6A9D50u;
    static constexpr ::std::uintptr_t kRva_FOKEAMHFNCK = 0x1E6AA110u;
    static constexpr ::std::uintptr_t kRva_PICDGLIDPPO = 0x1E6AA2B0u;
    static constexpr ::std::uintptr_t kRva_NJPNKCJGKLK = 0x1E6AA450u;
    static constexpr ::std::uintptr_t kRva_NMKEGKEICDJ = 0x1E6AA4F0u;
    static constexpr ::std::uintptr_t kRva_KIPCKBIBDFG = 0x1E6AA590u;
    static constexpr ::std::uintptr_t kRva_CAGOAEDMDID = 0x1E6AA630u;
    static constexpr ::std::uintptr_t kRva_HJOFBHEJAFO = 0x1E6A9EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPEEBDICNJH_TypeDefinitionIndex = 38443u;
#pragma pack(push, 1)
class IPEEBDICNJH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::KDAEFFHFFLP*>* GFAOCKFACHG; // 0x10
    ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::Type*, ::KDAEFFHFFLP*>*>* DCNEHLOAIJD; // 0x18
    ::Il2CppObject* GPJLNFMIGKP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IPEEBDICNJH** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::IPEEBDICNJH**>(::Il2CppClass::GetStaticFieldFromIndex(IPEEBDICNJH_TypeDefinitionIndex, 0x5ED80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::IPEEBDICNJH* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x1E6A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::IPEEBDICNJH* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPEEBDICNJH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPDHNOAHCOL = ::System::Void (*)(void*, ::KDAEFFHFFLP*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DPDHNOAHCOL { static constexpr ::std::uintptr_t rva = 0x1E6A9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDHNOAHCOL"; using Fn = Fn_DPDHNOAHCOL; };
    ::System::Void DPDHNOAHCOL(::KDAEFFHFFLP* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_DPDHNOAHCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDAEFFHFFLP*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_DPDHNOAHCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFKAKOOHDKC = ::System::Void (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EFKAKOOHDKC { static constexpr ::std::uintptr_t rva = 0x1E6A9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKAKOOHDKC"; using Fn = Fn_EFKAKOOHDKC; };
    ::System::Void EFKAKOOHDKC(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_EFKAKOOHDKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_EFKAKOOHDKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBOAJFFOFCG = ::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_LBOAJFFOFCG { static constexpr ::std::uintptr_t rva = 0x1E6A9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBOAJFFOFCG"; using Fn = Fn_LBOAJFFOFCG; };
    ::System::Void LBOAJFFOFCG(::Entitas::IEntity* a1, ::Entitas::IComponent* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_LBOAJFFOFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_LBOAJFFOFCG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FOKEAMHFNCK = ::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_FOKEAMHFNCK { static constexpr ::std::uintptr_t rva = 0x1E6AA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKEAMHFNCK"; using Fn = Fn_FOKEAMHFNCK; };
    ::System::Void FOKEAMHFNCK(::Entitas::IEntity* a1, ::Entitas::IComponent* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_FOKEAMHFNCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_FOKEAMHFNCK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PICDGLIDPPO = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::RuntimeTypeHandle, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_PICDGLIDPPO { static constexpr ::std::uintptr_t rva = 0x1E6AA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICDGLIDPPO"; using Fn = Fn_PICDGLIDPPO; };
    ::System::Void PICDGLIDPPO(::Entitas::IEntity* a1, ::System::RuntimeTypeHandle a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_PICDGLIDPPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::RuntimeTypeHandle, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_PICDGLIDPPO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJPNKCJGKLK = ::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_NJPNKCJGKLK { static constexpr ::std::uintptr_t rva = 0x1E6AA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPNKCJGKLK"; using Fn = Fn_NJPNKCJGKLK; };
    ::System::Void NJPNKCJGKLK(::Entitas::IEntity* a1, ::Entitas::IComponent* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_NJPNKCJGKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_NJPNKCJGKLK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMKEGKEICDJ = ::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_NMKEGKEICDJ { static constexpr ::std::uintptr_t rva = 0x1E6AA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKEGKEICDJ"; using Fn = Fn_NMKEGKEICDJ; };
    ::System::Void NMKEGKEICDJ(::Entitas::IEntity* a1, ::Entitas::IComponent* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_NMKEGKEICDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::Entitas::IComponent*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_NMKEGKEICDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KIPCKBIBDFG = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::RuntimeTypeHandle, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_KIPCKBIBDFG { static constexpr ::std::uintptr_t rva = 0x1E6AA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPCKBIBDFG"; using Fn = Fn_KIPCKBIBDFG; };
    ::System::Void KIPCKBIBDFG(::Entitas::IEntity* a1, ::System::RuntimeTypeHandle a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_KIPCKBIBDFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::RuntimeTypeHandle, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_KIPCKBIBDFG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CAGOAEDMDID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAGOAEDMDID { static constexpr ::std::uintptr_t rva = 0x1E6AA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGOAEDMDID"; using Fn = Fn_CAGOAEDMDID; };
    ::System::Void CAGOAEDMDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_CAGOAEDMDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_CAGOAEDMDID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJOFBHEJAFO = ::KDAEFFHFFLP* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HJOFBHEJAFO { static constexpr ::std::uintptr_t rva = 0x1E6A9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOFBHEJAFO"; using Fn = Fn_HJOFBHEJAFO; };
    ::KDAEFFHFFLP* HJOFBHEJAFO(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEEBDICNJH_HJOFBHEJAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDAEFFHFFLP* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEEBDICNJH_HJOFBHEJAFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPEEBDICNJH) == 0x28, "IPEEBDICNJH size mismatch");
static_assert(offsetof(IPEEBDICNJH, GFAOCKFACHG) == 0x10, "IPEEBDICNJH.GFAOCKFACHG offset mismatch");
static_assert(offsetof(IPEEBDICNJH, DCNEHLOAIJD) == 0x18, "IPEEBDICNJH.DCNEHLOAIJD offset mismatch");
static_assert(offsetof(IPEEBDICNJH, GPJLNFMIGKP) == 0x20, "IPEEBDICNJH.GPJLNFMIGKP offset mismatch");
UNITYSDK_DIAG_POP
