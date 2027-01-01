#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLPDJEDMFMB_CTOR_OFFSET UNITYSDK_OFFSET(0x11693400)
#define DLPDJEDMFMB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x11693410)
#define DLPDJEDMFMB_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x11693460)
#define DLPDJEDMFMB_HOKCKOEPGKK_OFFSET UNITYSDK_OFFSET(0x116936B0)
#define DLPDJEDMFMB_LKJGCBHLILB_OFFSET UNITYSDK_OFFSET(0x116935A0)
#define DLPDJEDMFMB_GLMAKLKGGNA_OFFSET UNITYSDK_OFFSET(0x11693730)
#define DLPDJEDMFMB_CDEJPMDKIOH_OFFSET UNITYSDK_OFFSET(0x11693880)

namespace offsets {
struct DLPDJEDMFMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNODIKHCBGB = 0x10u;
    static constexpr ::std::size_t kField_NEGJDPKNJME = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11693400u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x11693410u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x11693460u;
    static constexpr ::std::uintptr_t kRva_HOKCKOEPGKK = 0x116936B0u;
    static constexpr ::std::uintptr_t kRva_LKJGCBHLILB = 0x116935A0u;
    static constexpr ::std::uintptr_t kRva_GLMAKLKGGNA = 0x11693730u;
    static constexpr ::std::uintptr_t kRva_CDEJPMDKIOH = 0x11693880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLPDJEDMFMB_TypeDefinitionIndex = 87380u;
#pragma pack(push, 1)
class DLPDJEDMFMB : public ::Il2CppObject {
public:
    ::RPG::Client::UIFollow3DTarget* PNODIKHCBGB; // 0x10
    ::UnityEngine::Transform* NEGJDPKNJME; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11693400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x11693410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x11693460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOKCKOEPGKK = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HOKCKOEPGKK { static constexpr ::std::uintptr_t rva = 0x116936B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKCKOEPGKK"; using Fn = Fn_HOKCKOEPGKK; };
    static ::UnityEngine::Transform* HOKCKOEPGKK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_HOKCKOEPGKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_HOKCKOEPGKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKJGCBHLILB = ::RPG::Client::UIFollow3DTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_LKJGCBHLILB { static constexpr ::std::uintptr_t rva = 0x116935A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKJGCBHLILB"; using Fn = Fn_LKJGCBHLILB; };
    ::RPG::Client::UIFollow3DTarget* LKJGCBHLILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_LKJGCBHLILB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFollow3DTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_LKJGCBHLILB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLMAKLKGGNA = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GLMAKLKGGNA { static constexpr ::std::uintptr_t rva = 0x11693730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMAKLKGGNA"; using Fn = Fn_GLMAKLKGGNA; };
    ::System::Void GLMAKLKGGNA(::RPG::Client::UIFollow3DTarget* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_GLMAKLKGGNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_GLMAKLKGGNA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDEJPMDKIOH = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CDEJPMDKIOH { static constexpr ::std::uintptr_t rva = 0x11693880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEJPMDKIOH"; using Fn = Fn_CDEJPMDKIOH; };
    ::System::Void CDEJPMDKIOH(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLPDJEDMFMB_CDEJPMDKIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLPDJEDMFMB_CDEJPMDKIOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLPDJEDMFMB) == 0x20, "DLPDJEDMFMB size mismatch");
static_assert(offsetof(DLPDJEDMFMB, PNODIKHCBGB) == 0x10, "DLPDJEDMFMB.PNODIKHCBGB offset mismatch");
static_assert(offsetof(DLPDJEDMFMB, NEGJDPKNJME) == 0x18, "DLPDJEDMFMB.NEGJDPKNJME offset mismatch");
UNITYSDK_DIAG_POP
