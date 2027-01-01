#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEACAJOHCPD_KPIGDFGAMJC_OFFSET UNITYSDK_OFFSET(0x1744CD60)
#define GEACAJOHCPD_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x1744DE90)
#define GEACAJOHCPD_MEODFKNFKEN_OFFSET UNITYSDK_OFFSET(0x1744E310)
#define GEACAJOHCPD_EPPIECAGGLG_OFFSET UNITYSDK_OFFSET(0x1744E790)
#define GEACAJOHCPD_PMNKOMKCILA_OFFSET UNITYSDK_OFFSET(0x1744D7E0)
#define GEACAJOHCPD_DCLPFNEHBFH_OFFSET UNITYSDK_OFFSET(0x1744EA80)
#define GEACAJOHCPD_NDJAOMNHOKM_OFFSET UNITYSDK_OFFSET(0x1744EB30)

namespace offsets {
struct GEACAJOHCPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPIGDFGAMJC = 0x1744CD60u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x1744DE90u;
    static constexpr ::std::uintptr_t kRva_MEODFKNFKEN = 0x1744E310u;
    static constexpr ::std::uintptr_t kRva_EPPIECAGGLG = 0x1744E790u;
    static constexpr ::std::uintptr_t kRva_PMNKOMKCILA = 0x1744D7E0u;
    static constexpr ::std::uintptr_t kRva_DCLPFNEHBFH = 0x1744EA80u;
    static constexpr ::std::uintptr_t kRva_NDJAOMNHOKM = 0x1744EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEACAJOHCPD_TypeDefinitionIndex = 55887u;
#pragma pack(push, 1)
class GEACAJOHCPD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPIGDFGAMJC = ::System::Void (*)(::LPBNBKGHOGA*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_KPIGDFGAMJC { static constexpr ::std::uintptr_t rva = 0x1744CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIGDFGAMJC"; using Fn = Fn_KPIGDFGAMJC; };
    static ::System::Void KPIGDFGAMJC(::LPBNBKGHOGA* a1, ::RPG::GameCore::BlockNodeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_KPIGDFGAMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPBNBKGHOGA*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_KPIGDFGAMJC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x1744DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    static ::System::Void BJMNKLGEMPM(::LPBNBKGHOGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_BJMNKLGEMPM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEODFKNFKEN = ::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*);
    struct Hook_MEODFKNFKEN { static constexpr ::std::uintptr_t rva = 0x1744E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEODFKNFKEN"; using Fn = Fn_MEODFKNFKEN; };
    static ::System::Void MEODFKNFKEN(::LPBNBKGHOGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_MEODFKNFKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_MEODFKNFKEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EPPIECAGGLG = ::Il2CppArray<::OKLBEPJCBJG>* (*)(::LPBNBKGHOGA*, const ::MethodInfo*);
    struct Hook_EPPIECAGGLG { static constexpr ::std::uintptr_t rva = 0x1744E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPIECAGGLG"; using Fn = Fn_EPPIECAGGLG; };
    static ::Il2CppArray<::OKLBEPJCBJG>* EPPIECAGGLG(::LPBNBKGHOGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_EPPIECAGGLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OKLBEPJCBJG>* (*)(::LPBNBKGHOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_EPPIECAGGLG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMNKOMKCILA = ::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*);
    struct Hook_PMNKOMKCILA { static constexpr ::std::uintptr_t rva = 0x1744D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNKOMKCILA"; using Fn = Fn_PMNKOMKCILA; };
    static ::System::Void PMNKOMKCILA(::LPBNBKGHOGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_PMNKOMKCILA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPBNBKGHOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_PMNKOMKCILA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCLPFNEHBFH = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DCLPFNEHBFH { static constexpr ::std::uintptr_t rva = 0x1744EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLPFNEHBFH"; using Fn = Fn_DCLPFNEHBFH; };
    static ::UnityEngine::GameObject* DCLPFNEHBFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_DCLPFNEHBFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_DCLPFNEHBFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDJAOMNHOKM = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_NDJAOMNHOKM { static constexpr ::std::uintptr_t rva = 0x1744EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJAOMNHOKM"; using Fn = Fn_NDJAOMNHOKM; };
    static ::System::Void NDJAOMNHOKM(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEACAJOHCPD_NDJAOMNHOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEACAJOHCPD_NDJAOMNHOKM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEACAJOHCPD) == 0x10, "GEACAJOHCPD size mismatch");
UNITYSDK_DIAG_POP
