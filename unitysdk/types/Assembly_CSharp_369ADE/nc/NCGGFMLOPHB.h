#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NCGGFMLOPHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB801A0)
#define NCGGFMLOPHB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB801B0)
#define NCGGFMLOPHB_LDACLLAPFBO_OFFSET UNITYSDK_OFFSET(0xCB7F710)
#define NCGGFMLOPHB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB7F780)
#define NCGGFMLOPHB_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB7F830)
#define NCGGFMLOPHB_PCMPBLPELOB_OFFSET UNITYSDK_OFFSET(0xCB7F8D0)
#define NCGGFMLOPHB_HODBHHDHOCA_OFFSET UNITYSDK_OFFSET(0xCB7F950)
#define NCGGFMLOPHB_PFNPFKAEHGF_OFFSET UNITYSDK_OFFSET(0xCB7F9C0)
#define NCGGFMLOPHB_MFABGEDFBAM_OFFSET UNITYSDK_OFFSET(0xCB7FA30)
#define NCGGFMLOPHB_HGNJNMMNBJM_OFFSET UNITYSDK_OFFSET(0xCB7FB00)
#define NCGGFMLOPHB_HHIKIIMHMKB_OFFSET UNITYSDK_OFFSET(0xCB7FC70)
#define NCGGFMLOPHB_IMEGHKJFFCI_OFFSET UNITYSDK_OFFSET(0xCB7FD20)

namespace offsets {
struct NCGGFMLOPHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71440u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x10u;
    static constexpr ::std::size_t kField_OHLIBFDCIKO = 0x18u;
    static constexpr ::std::size_t kField_EMJMDGFPPBG = 0x20u;
    static constexpr ::std::size_t kField_GNEDDHJDNMK = 0x28u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x30u;
    static constexpr ::std::size_t kField_BLPDPHFBBIJ = 0x31u;
    static constexpr ::std::size_t kField_DGPHEEPHEFD = 0x32u;
    static constexpr ::std::size_t kField_FOBGFIPLPDN = 0x33u;
    static constexpr ::std::size_t kField_MDOCBCLPNIH = 0x34u;
    static constexpr ::std::uint32_t kStatic_LAFHHEBDELI = 0x22580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB801A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB801B0u;
    static constexpr ::std::uintptr_t kRva_LDACLLAPFBO = 0xCB7F710u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB7F780u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCB7F830u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_PCMPBLPELOB = 0xCB7F8D0u;
    static constexpr ::std::uintptr_t kRva_HODBHHDHOCA = 0xCB7F950u;
    static constexpr ::std::uintptr_t kRva_PFNPFKAEHGF = 0xCB7F9C0u;
    static constexpr ::std::uintptr_t kRva_MFABGEDFBAM = 0xCB7FA30u;
    static constexpr ::std::uintptr_t kRva_HGNJNMMNBJM = 0xCB7FB00u;
    static constexpr ::std::uintptr_t kRva_HHIKIIMHMKB = 0xCB7FC70u;
    static constexpr ::std::uintptr_t kRva_IMEGHKJFFCI = 0xCB7FD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCGGFMLOPHB_TypeDefinitionIndex = 71440u;
#pragma pack(push, 1)
class NCGGFMLOPHB : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEmoPlayableGraph* CEODOONOFBM; // 0x10
    ::UnityEngine::Vector2 OHLIBFDCIKO; // 0x18
    ::UnityEngine::Vector2 EMJMDGFPPBG; // 0x20
    ::UnityEngine::Vector2 GNEDDHJDNMK; // 0x28
    ::System::Boolean OELBLBCINNB; // 0x30
    ::System::Boolean BLPDPHFBBIJ; // 0x31
    ::System::Boolean DGPHEEPHEFD; // 0x32
    ::System::Boolean FOBGFIPLPDN; // 0x33
    ::UnityEngine::Vector2 MDOCBCLPNIH; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_LAFHHEBDELI() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(NCGGFMLOPHB_TypeDefinitionIndex, 0x22580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB801A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB801B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDACLLAPFBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDACLLAPFBO { static constexpr ::std::uintptr_t rva = 0xCB7F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDACLLAPFBO"; using Fn = Fn_LDACLLAPFBO; };
    ::System::Void LDACLLAPFBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_LDACLLAPFBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_LDACLLAPFBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB7F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MonoEmoPlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCB7F830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCMPBLPELOB = ::System::Boolean (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*);
    struct Hook_PCMPBLPELOB { static constexpr ::std::uintptr_t rva = 0xCB7F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMPBLPELOB"; using Fn = Fn_PCMPBLPELOB; };
    ::System::Boolean PCMPBLPELOB(::RPG::Client::MonoEmoPlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_PCMPBLPELOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_PCMPBLPELOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HODBHHDHOCA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HODBHHDHOCA { static constexpr ::std::uintptr_t rva = 0xCB7F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODBHHDHOCA"; using Fn = Fn_HODBHHDHOCA; };
    ::System::Void HODBHHDHOCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_HODBHHDHOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_HODBHHDHOCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNPFKAEHGF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PFNPFKAEHGF { static constexpr ::std::uintptr_t rva = 0xCB7F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNPFKAEHGF"; using Fn = Fn_PFNPFKAEHGF; };
    ::System::Void PFNPFKAEHGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_PFNPFKAEHGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_PFNPFKAEHGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFABGEDFBAM = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_MFABGEDFBAM { static constexpr ::std::uintptr_t rva = 0xCB7FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFABGEDFBAM"; using Fn = Fn_MFABGEDFBAM; };
    ::UnityEngine::Playables::PlayableGraph MFABGEDFBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_MFABGEDFBAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_MFABGEDFBAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNJNMMNBJM = ::System::Boolean (*)(void*, ::PGGLHFNEMCN*, const ::MethodInfo*);
    struct Hook_HGNJNMMNBJM { static constexpr ::std::uintptr_t rva = 0xCB7FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNJNMMNBJM"; using Fn = Fn_HGNJNMMNBJM; };
    ::System::Boolean HGNJNMMNBJM(::PGGLHFNEMCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_HGNJNMMNBJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PGGLHFNEMCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_HGNJNMMNBJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHIKIIMHMKB = ::System::Boolean (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Bounds*, ::PGGLHFNEMCN*, const ::MethodInfo*);
    struct Hook_HHIKIIMHMKB { static constexpr ::std::uintptr_t rva = 0xCB7FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHIKIIMHMKB"; using Fn = Fn_HHIKIIMHMKB; };
    ::System::Boolean HHIKIIMHMKB(::UnityEngine::SkinnedMeshRenderer* a1, ::UnityEngine::Bounds* a2, ::PGGLHFNEMCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_HHIKIIMHMKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Bounds*, ::PGGLHFNEMCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_HHIKIIMHMKB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IMEGHKJFFCI = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, ::PGGLHFNEMCN*, const ::MethodInfo*);
    struct Hook_IMEGHKJFFCI { static constexpr ::std::uintptr_t rva = 0xCB7FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMEGHKJFFCI"; using Fn = Fn_IMEGHKJFFCI; };
    ::System::Boolean IMEGHKJFFCI(::UnityEngine::Bounds* a1, ::PGGLHFNEMCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGGFMLOPHB_IMEGHKJFFCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, ::PGGLHFNEMCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGGFMLOPHB_IMEGHKJFFCI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCGGFMLOPHB) == 0x40, "NCGGFMLOPHB size mismatch");
static_assert(offsetof(NCGGFMLOPHB, CEODOONOFBM) == 0x10, "NCGGFMLOPHB.CEODOONOFBM offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, OHLIBFDCIKO) == 0x18, "NCGGFMLOPHB.OHLIBFDCIKO offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, EMJMDGFPPBG) == 0x20, "NCGGFMLOPHB.EMJMDGFPPBG offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, GNEDDHJDNMK) == 0x28, "NCGGFMLOPHB.GNEDDHJDNMK offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, OELBLBCINNB) == 0x30, "NCGGFMLOPHB.OELBLBCINNB offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, BLPDPHFBBIJ) == 0x31, "NCGGFMLOPHB.BLPDPHFBBIJ offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, DGPHEEPHEFD) == 0x32, "NCGGFMLOPHB.DGPHEEPHEFD offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, FOBGFIPLPDN) == 0x33, "NCGGFMLOPHB.FOBGFIPLPDN offset mismatch");
static_assert(offsetof(NCGGFMLOPHB, MDOCBCLPNIH) == 0x34, "NCGGFMLOPHB.MDOCBCLPNIH offset mismatch");
UNITYSDK_DIAG_POP
