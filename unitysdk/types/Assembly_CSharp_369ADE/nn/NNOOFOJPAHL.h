#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cc/CCHDOBAEGCN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NNOOFOJPAHL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD866D0)
#define NNOOFOJPAHL_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD86720)
#define NNOOFOJPAHL_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCD83050)
#define NNOOFOJPAHL_HPOKGGLPPEM_OFFSET UNITYSDK_OFFSET(0xCD83150)
#define NNOOFOJPAHL_INHNECLGCJF_OFFSET UNITYSDK_OFFSET(0xCD83270)
#define NNOOFOJPAHL_BDNJOBHADEI_OFFSET UNITYSDK_OFFSET(0xCD83750)
#define NNOOFOJPAHL_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xCD83860)
#define NNOOFOJPAHL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCD84050)
#define NNOOFOJPAHL_MHAGIKPKFOC_OFFSET UNITYSDK_OFFSET(0xCD83990)
#define NNOOFOJPAHL_PHHOAIBGJFP_OFFSET UNITYSDK_OFFSET(0xCD84340)
#define NNOOFOJPAHL_DAKCPAHFJGD_OFFSET UNITYSDK_OFFSET(0xCD847D0)
#define NNOOFOJPAHL_JGLIEKLJAJG_OFFSET UNITYSDK_OFFSET(0xCD85060)
#define NNOOFOJPAHL_CFMJGOEGDBJ_OFFSET UNITYSDK_OFFSET(0xCD853E0)
#define NNOOFOJPAHL_NLBJILBICAP_OFFSET UNITYSDK_OFFSET(0xCD85160)
#define NNOOFOJPAHL_KJGEIFLBJAO_OFFSET UNITYSDK_OFFSET(0xCD865F0)
#define NNOOFOJPAHL_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xCD86680)

namespace offsets {
struct NNOOFOJPAHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80643u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NANKADLCJGO = 0x47FC0u;
    static constexpr ::std::uint32_t kStatic_BIGKOJPBIEC = 0x47FC8u;
    static constexpr ::std::uint32_t kStatic_AIIOHLBHFAD = 0x10780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD866D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD86720u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCD83050u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_HPOKGGLPPEM = 0xCD83150u;
    static constexpr int kSlot_HPOKGGLPPEM = 6;
    static constexpr ::std::uintptr_t kRva_INHNECLGCJF = 0xCD83270u;
    static constexpr ::std::uintptr_t kRva_BDNJOBHADEI = 0xCD83750u;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xCD83860u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCD84050u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_MHAGIKPKFOC = 0xCD83990u;
    static constexpr ::std::uintptr_t kRva_PHHOAIBGJFP = 0xCD84340u;
    static constexpr ::std::uintptr_t kRva_DAKCPAHFJGD = 0xCD847D0u;
    static constexpr ::std::uintptr_t kRva_JGLIEKLJAJG = 0xCD85060u;
    static constexpr ::std::uintptr_t kRva_CFMJGOEGDBJ = 0xCD853E0u;
    static constexpr ::std::uintptr_t kRva_NLBJILBICAP = 0xCD85160u;
    static constexpr ::std::uintptr_t kRva_KJGEIFLBJAO = 0xCD865F0u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xCD86680u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOOFOJPAHL_TypeDefinitionIndex = 80643u;
#pragma pack(push, 1)
class NNOOFOJPAHL : public ::CCHDOBAEGCN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_NANKADLCJGO() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(NNOOFOJPAHL_TypeDefinitionIndex, 0x47FC0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_BIGKOJPBIEC() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(NNOOFOJPAHL_TypeDefinitionIndex, 0x47FC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AIIOHLBHFAD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NNOOFOJPAHL_TypeDefinitionIndex, 0x10780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD866D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD86720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCD83050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HPOKGGLPPEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPOKGGLPPEM { static constexpr ::std::uintptr_t rva = 0xCD83150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HPOKGGLPPEM"; using Fn = Fn_HPOKGGLPPEM; };
    ::System::Void HPOKGGLPPEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_HPOKGGLPPEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_HPOKGGLPPEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HPOKGGLPPEM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_INHNECLGCJF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_INHNECLGCJF { static constexpr ::std::uintptr_t rva = 0xCD83270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHNECLGCJF"; using Fn = Fn_INHNECLGCJF; };
    ::UnityEngine::Vector3 INHNECLGCJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_INHNECLGCJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_INHNECLGCJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDNJOBHADEI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BDNJOBHADEI { static constexpr ::std::uintptr_t rva = 0xCD83750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNJOBHADEI"; using Fn = Fn_BDNJOBHADEI; };
    ::System::Void BDNJOBHADEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_BDNJOBHADEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_BDNJOBHADEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xCD83860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCD84050u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MHAGIKPKFOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MHAGIKPKFOC { static constexpr ::std::uintptr_t rva = 0xCD83990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAGIKPKFOC"; using Fn = Fn_MHAGIKPKFOC; };
    ::System::Void MHAGIKPKFOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_MHAGIKPKFOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_MHAGIKPKFOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHHOAIBGJFP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PHHOAIBGJFP { static constexpr ::std::uintptr_t rva = 0xCD84340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHOAIBGJFP"; using Fn = Fn_PHHOAIBGJFP; };
    ::System::Void PHHOAIBGJFP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_PHHOAIBGJFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_PHHOAIBGJFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAKCPAHFJGD = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, ::System::Boolean*, ::HIOEAKHGILF**, const ::MethodInfo*);
    struct Hook_DAKCPAHFJGD { static constexpr ::std::uintptr_t rva = 0xCD847D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAKCPAHFJGD"; using Fn = Fn_DAKCPAHFJGD; };
    ::System::Boolean DAKCPAHFJGD(::UnityEngine::Collider* a1, ::System::Boolean* a2, ::HIOEAKHGILF** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_DAKCPAHFJGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, ::System::Boolean*, ::HIOEAKHGILF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_DAKCPAHFJGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JGLIEKLJAJG = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JGLIEKLJAJG { static constexpr ::std::uintptr_t rva = 0xCD85060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLIEKLJAJG"; using Fn = Fn_JGLIEKLJAJG; };
    ::System::Boolean JGLIEKLJAJG(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_JGLIEKLJAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_JGLIEKLJAJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFMJGOEGDBJ = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_CFMJGOEGDBJ { static constexpr ::std::uintptr_t rva = 0xCD853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMJGOEGDBJ"; using Fn = Fn_CFMJGOEGDBJ; };
    ::System::Void CFMJGOEGDBJ(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::HIOEAKHGILF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_CFMJGOEGDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_CFMJGOEGDBJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLBJILBICAP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NLBJILBICAP { static constexpr ::std::uintptr_t rva = 0xCD85160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLBJILBICAP"; using Fn = Fn_NLBJILBICAP; };
    ::System::Void NLBJILBICAP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_NLBJILBICAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_NLBJILBICAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJGEIFLBJAO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJGEIFLBJAO { static constexpr ::std::uintptr_t rva = 0xCD865F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGEIFLBJAO"; using Fn = Fn_KJGEIFLBJAO; };
    ::System::Boolean KJGEIFLBJAO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_KJGEIFLBJAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_KJGEIFLBJAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xCD86680u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOFOJPAHL_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOFOJPAHL_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOOFOJPAHL) == 0x30, "NNOOFOJPAHL size mismatch");
UNITYSDK_DIAG_POP
