#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBLKHFKCCBC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define LBDBDJPJKOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C3020)
#define LBDBDJPJKOM_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC5C0710)
#define LBDBDJPJKOM_NPFOPILMLLN_OFFSET UNITYSDK_OFFSET(0xC5C0B80)
#define LBDBDJPJKOM_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC5C1020)
#define LBDBDJPJKOM_LGJPDEJKFIF_OFFSET UNITYSDK_OFFSET(0xC5C0DE0)
#define LBDBDJPJKOM_CKDGPFPIMGN_OFFSET UNITYSDK_OFFSET(0xC5C13A0)
#define LBDBDJPJKOM_OEKACJBOFFN_OFFSET UNITYSDK_OFFSET(0xC5C1820)
#define LBDBDJPJKOM_EHBEDJNDEEH_OFFSET UNITYSDK_OFFSET(0xC5C15E0)
#define LBDBDJPJKOM_NJICILCJDOF_OFFSET UNITYSDK_OFFSET(0xC5C1A60)
#define LBDBDJPJKOM_CIEIIJMIDHD_OFFSET UNITYSDK_OFFSET(0xC5C0910)
#define LBDBDJPJKOM_FMLHIMPCPCE_OFFSET UNITYSDK_OFFSET(0xC5C11F0)
#define LBDBDJPJKOM_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC5C1BF0)
#define LBDBDJPJKOM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC5C2DE0)
#define LBDBDJPJKOM_POGJAJIENCI_OFFSET UNITYSDK_OFFSET(0xC5C2040)
#define LBDBDJPJKOM_DAJODNPGOPK_OFFSET UNITYSDK_OFFSET(0xC5C2830)
#define LBDBDJPJKOM_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xC5C2FD0)

namespace offsets {
struct LBDBDJPJKOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80603u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C3020u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC5C0710u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_NPFOPILMLLN = 0xC5C0B80u;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC5C1020u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_LGJPDEJKFIF = 0xC5C0DE0u;
    static constexpr ::std::uintptr_t kRva_CKDGPFPIMGN = 0xC5C13A0u;
    static constexpr ::std::uintptr_t kRva_OEKACJBOFFN = 0xC5C1820u;
    static constexpr ::std::uintptr_t kRva_EHBEDJNDEEH = 0xC5C15E0u;
    static constexpr ::std::uintptr_t kRva_NJICILCJDOF = 0xC5C1A60u;
    static constexpr ::std::uintptr_t kRva_CIEIIJMIDHD = 0xC5C0910u;
    static constexpr ::std::uintptr_t kRva_FMLHIMPCPCE = 0xC5C11F0u;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC5C1BF0u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC5C2DE0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_POGJAJIENCI = 0xC5C2040u;
    static constexpr ::std::uintptr_t kRva_DAJODNPGOPK = 0xC5C2830u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xC5C2FD0u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBDBDJPJKOM_TypeDefinitionIndex = 80603u;
#pragma pack(push, 1)
class LBDBDJPJKOM : public ::KBLKHFKCCBC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC5C0710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NPFOPILMLLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPFOPILMLLN { static constexpr ::std::uintptr_t rva = 0xC5C0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFOPILMLLN"; using Fn = Fn_NPFOPILMLLN; };
    ::System::Void NPFOPILMLLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_NPFOPILMLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_NPFOPILMLLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC5C1020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LGJPDEJKFIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGJPDEJKFIF { static constexpr ::std::uintptr_t rva = 0xC5C0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJPDEJKFIF"; using Fn = Fn_LGJPDEJKFIF; };
    ::System::Void LGJPDEJKFIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_LGJPDEJKFIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_LGJPDEJKFIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKDGPFPIMGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKDGPFPIMGN { static constexpr ::std::uintptr_t rva = 0xC5C13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDGPFPIMGN"; using Fn = Fn_CKDGPFPIMGN; };
    ::System::Void CKDGPFPIMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_CKDGPFPIMGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_CKDGPFPIMGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEKACJBOFFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEKACJBOFFN { static constexpr ::std::uintptr_t rva = 0xC5C1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKACJBOFFN"; using Fn = Fn_OEKACJBOFFN; };
    ::System::Void OEKACJBOFFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_OEKACJBOFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_OEKACJBOFFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHBEDJNDEEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHBEDJNDEEH { static constexpr ::std::uintptr_t rva = 0xC5C15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBEDJNDEEH"; using Fn = Fn_EHBEDJNDEEH; };
    ::System::Void EHBEDJNDEEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_EHBEDJNDEEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_EHBEDJNDEEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJICILCJDOF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NJICILCJDOF { static constexpr ::std::uintptr_t rva = 0xC5C1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJICILCJDOF"; using Fn = Fn_NJICILCJDOF; };
    ::System::Void NJICILCJDOF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_NJICILCJDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_NJICILCJDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIEIIJMIDHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIEIIJMIDHD { static constexpr ::std::uintptr_t rva = 0xC5C0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEIIJMIDHD"; using Fn = Fn_CIEIIJMIDHD; };
    ::System::Void CIEIIJMIDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_CIEIIJMIDHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_CIEIIJMIDHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMLHIMPCPCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMLHIMPCPCE { static constexpr ::std::uintptr_t rva = 0xC5C11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLHIMPCPCE"; using Fn = Fn_FMLHIMPCPCE; };
    ::System::Void FMLHIMPCPCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_FMLHIMPCPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_FMLHIMPCPCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC5C1BF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC5C2DE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_POGJAJIENCI = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_POGJAJIENCI { static constexpr ::std::uintptr_t rva = 0xC5C2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POGJAJIENCI"; using Fn = Fn_POGJAJIENCI; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState POGJAJIENCI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_POGJAJIENCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_POGJAJIENCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAJODNPGOPK = ::System::Void (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_DAJODNPGOPK { static constexpr ::std::uintptr_t rva = 0xC5C2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJODNPGOPK"; using Fn = Fn_DAJODNPGOPK; };
    ::System::Void DAJODNPGOPK(::UnityEngine::RaycastHit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_DAJODNPGOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_DAJODNPGOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xC5C2FD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDBDJPJKOM_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDBDJPJKOM_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBDBDJPJKOM) == 0x38, "LBDBDJPJKOM size mismatch");
UNITYSDK_DIAG_POP
