#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKOCHJOADGM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F1D540)
#define EKOCHJOADGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F1FD00)
#define EKOCHJOADGM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F1D580)
#define EKOCHJOADGM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16F1E0B0)
#define EKOCHJOADGM_FNCEDJLDBMC_OFFSET UNITYSDK_OFFSET(0x16F1E0F0)
#define EKOCHJOADGM_AFANEJAMLIN_OFFSET UNITYSDK_OFFSET(0x16F1E3D0)
#define EKOCHJOADGM_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0x16F1D750)
#define EKOCHJOADGM_FKNGIDNPNGE_OFFSET UNITYSDK_OFFSET(0x16F1DC10)
#define EKOCHJOADGM_CKCFLDHDBIG_OFFSET UNITYSDK_OFFSET(0x16F1ED60)

namespace offsets {
struct EKOCHJOADGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80852u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEOKAMAGEKP = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_MNOKAIAOCPH = 0x28u;
    static constexpr ::std::size_t kField_PNGHABAEDBC = 0x30u;
    static constexpr ::std::size_t kField_ODJNEAOMGIL = 0x48u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0x54u;
    static constexpr ::std::uint32_t kStatic_GAPFHIBIGBD = 0x15270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F1D540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F1FD00u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F1D580u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16F1E0B0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_FNCEDJLDBMC = 0x16F1E0F0u;
    static constexpr ::std::uintptr_t kRva_AFANEJAMLIN = 0x16F1E3D0u;
    static constexpr ::std::uintptr_t kRva_APCGKNBLMPE = 0x16F1D750u;
    static constexpr ::std::uintptr_t kRva_FKNGIDNPNGE = 0x16F1DC10u;
    static constexpr ::std::uintptr_t kRva_CKCFLDHDBIG = 0x16F1ED60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOCHJOADGM_TypeDefinitionIndex = 80852u;
#pragma pack(push, 1)
class EKOCHJOADGM : public ::Il2CppObject {
public:
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x10
    ::HNDIJDAJBNH* EEOKAMAGEKP; // 0x18
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x20
    ::UnityEngine::Vector2 MNOKAIAOCPH; // 0x28
    ::UnityEngine::Ray PNGHABAEDBC; // 0x30
    ::UnityEngine::Vector3 ODJNEAOMGIL; // 0x48
    ::System::Single PJJLEJDPNHI; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_GAPFHIBIGBD() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EKOCHJOADGM_TypeDefinitionIndex, 0x15270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F1D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F1FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F1D580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16F1E0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FNCEDJLDBMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNCEDJLDBMC { static constexpr ::std::uintptr_t rva = 0x16F1E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCEDJLDBMC"; using Fn = Fn_FNCEDJLDBMC; };
    ::System::Void FNCEDJLDBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_FNCEDJLDBMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_FNCEDJLDBMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFANEJAMLIN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AFANEJAMLIN { static constexpr ::std::uintptr_t rva = 0x16F1E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFANEJAMLIN"; using Fn = Fn_AFANEJAMLIN; };
    ::System::Void AFANEJAMLIN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_AFANEJAMLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_AFANEJAMLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APCGKNBLMPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APCGKNBLMPE { static constexpr ::std::uintptr_t rva = 0x16F1D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCGKNBLMPE"; using Fn = Fn_APCGKNBLMPE; };
    ::System::Void APCGKNBLMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_APCGKNBLMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_APCGKNBLMPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKNGIDNPNGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKNGIDNPNGE { static constexpr ::std::uintptr_t rva = 0x16F1DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNGIDNPNGE"; using Fn = Fn_FKNGIDNPNGE; };
    ::System::Void FKNGIDNPNGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_FKNGIDNPNGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_FKNGIDNPNGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKCFLDHDBIG = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CKCFLDHDBIG { static constexpr ::std::uintptr_t rva = 0x16F1ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCFLDHDBIG"; using Fn = Fn_CKCFLDHDBIG; };
    ::System::Boolean CKCFLDHDBIG(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOCHJOADGM_CKCFLDHDBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOCHJOADGM_CKCFLDHDBIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOCHJOADGM) == 0x58, "EKOCHJOADGM size mismatch");
static_assert(offsetof(EKOCHJOADGM, PDENFEFCAGN) == 0x10, "EKOCHJOADGM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EKOCHJOADGM, EEOKAMAGEKP) == 0x18, "EKOCHJOADGM.EEOKAMAGEKP offset mismatch");
static_assert(offsetof(EKOCHJOADGM, EEFMDEHLLFI) == 0x20, "EKOCHJOADGM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EKOCHJOADGM, MNOKAIAOCPH) == 0x28, "EKOCHJOADGM.MNOKAIAOCPH offset mismatch");
static_assert(offsetof(EKOCHJOADGM, PNGHABAEDBC) == 0x30, "EKOCHJOADGM.PNGHABAEDBC offset mismatch");
static_assert(offsetof(EKOCHJOADGM, ODJNEAOMGIL) == 0x48, "EKOCHJOADGM.ODJNEAOMGIL offset mismatch");
static_assert(offsetof(EKOCHJOADGM, PJJLEJDPNHI) == 0x54, "EKOCHJOADGM.PJJLEJDPNHI offset mismatch");
UNITYSDK_DIAG_POP
