#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILPBOKLAKJM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7EA80)
#define ILPBOKLAKJM_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE7EA90)
#define ILPBOKLAKJM_KFBANAPDKIG_OFFSET UNITYSDK_OFFSET(0xBE7D3E0)
#define ILPBOKLAKJM_PGBNFIHADPP_OFFSET UNITYSDK_OFFSET(0xBE7D570)
#define ILPBOKLAKJM_JBDJMBJNMIF_OFFSET UNITYSDK_OFFSET(0xBE7D710)
#define ILPBOKLAKJM_KNILHOIEHMG_OFFSET UNITYSDK_OFFSET(0xBE7D7C0)
#define ILPBOKLAKJM_LFGMANFCDAP_OFFSET UNITYSDK_OFFSET(0xBE7D870)
#define ILPBOKLAKJM_BIABLGKDIBJ_OFFSET UNITYSDK_OFFSET(0xBE7D620)
#define ILPBOKLAKJM_PJCOILNLHIE_OFFSET UNITYSDK_OFFSET(0xBE7D900)
#define ILPBOKLAKJM_CDMLKIAKHAM_OFFSET UNITYSDK_OFFSET(0xBE7D9D0)
#define ILPBOKLAKJM_ACODENLBMKI_OFFSET UNITYSDK_OFFSET(0xBE7EA20)
#define ILPBOKLAKJM_DEADCDGGGAE_OFFSET UNITYSDK_OFFSET(0xBE7E620)
#define ILPBOKLAKJM_DLIHNKDJFIJ_OFFSET UNITYSDK_OFFSET(0xBE7E7E0)
#define ILPBOKLAKJM_PHFGIHHNKLM_OFFSET UNITYSDK_OFFSET(0xBE7E8C0)
#define ILPBOKLAKJM_DBAHNHIDGMC_OFFSET UNITYSDK_OFFSET(0xBE7E970)

namespace offsets {
struct ILPBOKLAKJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NJBKBKCNDDO = 0x77570u;
    static constexpr ::std::uint32_t kStatic_BMKPIOMKFDL = 0x161F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7EA80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE7EA90u;
    static constexpr ::std::uintptr_t kRva_KFBANAPDKIG = 0xBE7D3E0u;
    static constexpr ::std::uintptr_t kRva_PGBNFIHADPP = 0xBE7D570u;
    static constexpr ::std::uintptr_t kRva_JBDJMBJNMIF = 0xBE7D710u;
    static constexpr ::std::uintptr_t kRva_KNILHOIEHMG = 0xBE7D7C0u;
    static constexpr ::std::uintptr_t kRva_LFGMANFCDAP = 0xBE7D870u;
    static constexpr ::std::uintptr_t kRva_BIABLGKDIBJ = 0xBE7D620u;
    static constexpr ::std::uintptr_t kRva_PJCOILNLHIE = 0xBE7D900u;
    static constexpr ::std::uintptr_t kRva_CDMLKIAKHAM = 0xBE7D9D0u;
    static constexpr ::std::uintptr_t kRva_ACODENLBMKI = 0xBE7EA20u;
    static constexpr ::std::uintptr_t kRva_DEADCDGGGAE = 0xBE7E620u;
    static constexpr ::std::uintptr_t kRva_DLIHNKDJFIJ = 0xBE7E7E0u;
    static constexpr ::std::uintptr_t kRva_PHFGIHHNKLM = 0xBE7E8C0u;
    static constexpr ::std::uintptr_t kRva_DBAHNHIDGMC = 0xBE7E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILPBOKLAKJM_TypeDefinitionIndex = 76439u;
#pragma pack(push, 1)
class ILPBOKLAKJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::UIController*>** StaticGet_NJBKBKCNDDO() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::UIController*>**>(::Il2CppClass::GetStaticFieldFromIndex(ILPBOKLAKJM_TypeDefinitionIndex, 0x77570u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_BMKPIOMKFDL() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ILPBOKLAKJM_TypeDefinitionIndex, 0x161F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE7EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFBANAPDKIG = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KFBANAPDKIG { static constexpr ::std::uintptr_t rva = 0xBE7D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBANAPDKIG"; using Fn = Fn_KFBANAPDKIG; };
    static ::System::Void KFBANAPDKIG(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_KFBANAPDKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_KFBANAPDKIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGBNFIHADPP = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PGBNFIHADPP { static constexpr ::std::uintptr_t rva = 0xBE7D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBNFIHADPP"; using Fn = Fn_PGBNFIHADPP; };
    static ::System::Void PGBNFIHADPP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_PGBNFIHADPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_PGBNFIHADPP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBDJMBJNMIF = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JBDJMBJNMIF { static constexpr ::std::uintptr_t rva = 0xBE7D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDJMBJNMIF"; using Fn = Fn_JBDJMBJNMIF; };
    static ::System::Void JBDJMBJNMIF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_JBDJMBJNMIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_JBDJMBJNMIF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNILHOIEHMG = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KNILHOIEHMG { static constexpr ::std::uintptr_t rva = 0xBE7D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNILHOIEHMG"; using Fn = Fn_KNILHOIEHMG; };
    static ::System::Void KNILHOIEHMG(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_KNILHOIEHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_KNILHOIEHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFGMANFCDAP = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFGMANFCDAP { static constexpr ::std::uintptr_t rva = 0xBE7D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGMANFCDAP"; using Fn = Fn_LFGMANFCDAP; };
    static ::System::Void LFGMANFCDAP(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_LFGMANFCDAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_LFGMANFCDAP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BIABLGKDIBJ = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIABLGKDIBJ { static constexpr ::std::uintptr_t rva = 0xBE7D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIABLGKDIBJ"; using Fn = Fn_BIABLGKDIBJ; };
    static ::System::Void BIABLGKDIBJ(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_BIABLGKDIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_BIABLGKDIBJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJCOILNLHIE = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJCOILNLHIE { static constexpr ::std::uintptr_t rva = 0xBE7D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCOILNLHIE"; using Fn = Fn_PJCOILNLHIE; };
    static ::System::Void PJCOILNLHIE(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_PJCOILNLHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_PJCOILNLHIE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDMLKIAKHAM = ::System::Void (*)(::LPBGLLGGGDN*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_CDMLKIAKHAM { static constexpr ::std::uintptr_t rva = 0xBE7D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMLKIAKHAM"; using Fn = Fn_CDMLKIAKHAM; };
    static ::System::Void CDMLKIAKHAM(::LPBGLLGGGDN* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_CDMLKIAKHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPBGLLGGGDN*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_CDMLKIAKHAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACODENLBMKI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ACODENLBMKI { static constexpr ::std::uintptr_t rva = 0xBE7EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACODENLBMKI"; using Fn = Fn_ACODENLBMKI; };
    static ::System::Void ACODENLBMKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_ACODENLBMKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_ACODENLBMKI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DEADCDGGGAE = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, const ::MethodInfo*);
    struct Hook_DEADCDGGGAE { static constexpr ::std::uintptr_t rva = 0xBE7E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEADCDGGGAE"; using Fn = Fn_DEADCDGGGAE; };
    static ::System::Void DEADCDGGGAE(::RPG::Client::UIController* a1, ::RPG::Client::UIMeta** a2, ::RPG::Client::UIMeta** a3, ::RPG::Client::UIMeta** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_DEADCDGGGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_DEADCDGGGAE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DLIHNKDJFIJ = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, const ::MethodInfo*);
    struct Hook_DLIHNKDJFIJ { static constexpr ::std::uintptr_t rva = 0xBE7E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIHNKDJFIJ"; using Fn = Fn_DLIHNKDJFIJ; };
    static ::System::Void DLIHNKDJFIJ(::RPG::Client::UIController* a1, ::RPG::Client::UIMeta** a2, ::RPG::Client::UIMeta** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_DLIHNKDJFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, ::RPG::Client::UIMeta**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_DLIHNKDJFIJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PHFGIHHNKLM = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, const ::MethodInfo*);
    struct Hook_PHFGIHHNKLM { static constexpr ::std::uintptr_t rva = 0xBE7E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFGIHHNKLM"; using Fn = Fn_PHFGIHHNKLM; };
    static ::System::Void PHFGIHHNKLM(::RPG::Client::UIController* a1, ::RPG::Client::UIMeta** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_PHFGIHHNKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_PHFGIHHNKLM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBAHNHIDGMC = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, const ::MethodInfo*);
    struct Hook_DBAHNHIDGMC { static constexpr ::std::uintptr_t rva = 0xBE7E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAHNHIDGMC"; using Fn = Fn_DBAHNHIDGMC; };
    static ::System::Void DBAHNHIDGMC(::RPG::Client::UIController* a1, ::RPG::Client::UIMeta** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPBOKLAKJM_DBAHNHIDGMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIMeta**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPBOKLAKJM_DBAHNHIDGMC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILPBOKLAKJM) == 0x10, "ILPBOKLAKJM size mismatch");
UNITYSDK_DIAG_POP
