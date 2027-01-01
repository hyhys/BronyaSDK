#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindView.h"

#define GPPAJJILOHB_CTOR_OFFSET UNITYSDK_OFFSET(0x17614900)
#define GPPAJJILOHB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176149F0)
#define GPPAJJILOHB_KMGCNLKPJAI_OFFSET UNITYSDK_OFFSET(0x17614D70)
#define GPPAJJILOHB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176152E0)
#define GPPAJJILOHB_JKDEMMFKOJN_OFFSET UNITYSDK_OFFSET(0x17614DE0)
#define GPPAJJILOHB_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0x17615A40)
#define GPPAJJILOHB_EGLKDKFFLBN_OFFSET UNITYSDK_OFFSET(0x17615AA0)
#define GPPAJJILOHB_DNOPHAKEEIE_OFFSET UNITYSDK_OFFSET(0x17615AF0)

namespace offsets {
struct GPPAJJILOHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63379u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOMMOLEMMJI = 0x10u;
    static constexpr ::std::size_t kField_LNOPCAPDCKM = 0x18u;
    static constexpr ::std::size_t kField_OODHJJMGKMP = 0x20u;
    static constexpr ::std::size_t kField_GOAHNHLBFGE = 0x28u;
    static constexpr ::std::size_t kField_CEFJACGKOLE = 0x2Cu;
    static constexpr ::std::size_t kField_FGLFCBNJCPA = 0x30u;
    static constexpr ::std::size_t kField_HFOLIOPFEGF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17614900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176149F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KMGCNLKPJAI = 0x17614D70u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x176152E0u;
    static constexpr ::std::uintptr_t kRva_JKDEMMFKOJN = 0x17614DE0u;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0x17615A40u;
    static constexpr ::std::uintptr_t kRva_EGLKDKFFLBN = 0x17615AA0u;
    static constexpr ::std::uintptr_t kRva_DNOPHAKEEIE = 0x17615AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPAJJILOHB_TypeDefinitionIndex = 63379u;
#pragma pack(push, 1)
class GPPAJJILOHB : public ::Il2CppObject {
public:
    using MGMFIHKACAJ = ::GPPAJJILOHB__MGMFIHKACAJ;
    using EBIACCNIJBO = ::GPPAJJILOHB__EBIACCNIJBO;
    ::Il2CppDictionary<::RPG::GameCore::TimeRewindView, ::GPPAJJILOHB__EBIACCNIJBO*>* IOMMOLEMMJI; // 0x10
    ::UnityEngine::GameObject* LNOPCAPDCKM; // 0x18
    ::RPG::GameCore::TimeRewindMaterialOverlayConfig* OODHJJMGKMP; // 0x20
    ::System::Single GOAHNHLBFGE; // 0x28
    ::System::Single CEFJACGKOLE; // 0x2C
    ::RPG::GameCore::TimeRewindView FGLFCBNJCPA; // 0x30
    ::RPG::GameCore::EraStateType HFOLIOPFEGF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindMaterialOverlayConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17614900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TimeRewindMaterialOverlayConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindMaterialOverlayConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176149F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KMGCNLKPJAI = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_KMGCNLKPJAI { static constexpr ::std::uintptr_t rva = 0x17614D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGCNLKPJAI"; using Fn = Fn_KMGCNLKPJAI; };
    ::System::Void KMGCNLKPJAI(::RPG::GameCore::TimeRewindView a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_KMGCNLKPJAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_KMGCNLKPJAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x176152E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKDEMMFKOJN = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_JKDEMMFKOJN { static constexpr ::std::uintptr_t rva = 0x17614DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDEMMFKOJN"; using Fn = Fn_JKDEMMFKOJN; };
    ::System::Void JKDEMMFKOJN(::RPG::GameCore::TimeRewindView a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_JKDEMMFKOJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_JKDEMMFKOJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0x17615A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_PLNCKDADELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGLKDKFFLBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLKDKFFLBN { static constexpr ::std::uintptr_t rva = 0x17615AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLKDKFFLBN"; using Fn = Fn_EGLKDKFFLBN; };
    ::System::Void EGLKDKFFLBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_EGLKDKFFLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_EGLKDKFFLBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOPHAKEEIE = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DNOPHAKEEIE { static constexpr ::std::uintptr_t rva = 0x17615AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOPHAKEEIE"; using Fn = Fn_DNOPHAKEEIE; };
    ::System::Void DNOPHAKEEIE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_DNOPHAKEEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_DNOPHAKEEIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPAJJILOHB) == 0x38, "GPPAJJILOHB size mismatch");
static_assert(offsetof(GPPAJJILOHB, IOMMOLEMMJI) == 0x10, "GPPAJJILOHB.IOMMOLEMMJI offset mismatch");
static_assert(offsetof(GPPAJJILOHB, LNOPCAPDCKM) == 0x18, "GPPAJJILOHB.LNOPCAPDCKM offset mismatch");
static_assert(offsetof(GPPAJJILOHB, OODHJJMGKMP) == 0x20, "GPPAJJILOHB.OODHJJMGKMP offset mismatch");
static_assert(offsetof(GPPAJJILOHB, GOAHNHLBFGE) == 0x28, "GPPAJJILOHB.GOAHNHLBFGE offset mismatch");
static_assert(offsetof(GPPAJJILOHB, CEFJACGKOLE) == 0x2C, "GPPAJJILOHB.CEFJACGKOLE offset mismatch");
static_assert(offsetof(GPPAJJILOHB, FGLFCBNJCPA) == 0x30, "GPPAJJILOHB.FGLFCBNJCPA offset mismatch");
static_assert(offsetof(GPPAJJILOHB, HFOLIOPFEGF) == 0x34, "GPPAJJILOHB.HFOLIOPFEGF offset mismatch");
UNITYSDK_DIAG_POP
