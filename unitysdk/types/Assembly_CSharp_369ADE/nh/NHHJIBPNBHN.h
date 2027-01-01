#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHHJIBPNBHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC4C8B0)
#define NHHJIBPNBHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC4C590)
#define NHHJIBPNBHN_DNFGLHMKGOB_OFFSET UNITYSDK_OFFSET(0xCC4C620)
#define NHHJIBPNBHN_HPFFLCOIBAJ_OFFSET UNITYSDK_OFFSET(0xCC4C800)

namespace offsets {
struct NHHJIBPNBHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNCMFGPEAMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC4C8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC4C590u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DNFGLHMKGOB = 0xCC4C620u;
    static constexpr ::std::uintptr_t kRva_HPFFLCOIBAJ = 0xCC4C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHHJIBPNBHN_TypeDefinitionIndex = 74611u;
#pragma pack(push, 1)
class NHHJIBPNBHN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::SkillType, ::BNPCGCMCEOH*>* PNCMFGPEAMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC4C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHJIBPNBHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHJIBPNBHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC4C590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHJIBPNBHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHJIBPNBHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DNFGLHMKGOB = ::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*);
    struct Hook_DNFGLHMKGOB { static constexpr ::std::uintptr_t rva = 0xCC4C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFGLHMKGOB"; using Fn = Fn_DNFGLHMKGOB; };
    ::System::Void DNFGLHMKGOB(::RPG::Client::BattleAlertParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHJIBPNBHN_DNFGLHMKGOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHJIBPNBHN_DNFGLHMKGOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPFFLCOIBAJ = ::BNPCGCMCEOH* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_HPFFLCOIBAJ { static constexpr ::std::uintptr_t rva = 0xCC4C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFFLCOIBAJ"; using Fn = Fn_HPFFLCOIBAJ; };
    ::BNPCGCMCEOH* HPFFLCOIBAJ(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHJIBPNBHN_HPFFLCOIBAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNPCGCMCEOH* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHJIBPNBHN_HPFFLCOIBAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHHJIBPNBHN) == 0x18, "NHHJIBPNBHN size mismatch");
static_assert(offsetof(NHHJIBPNBHN, PNCMFGPEAMF) == 0x10, "NHHJIBPNBHN.PNCMFGPEAMF offset mismatch");
UNITYSDK_DIAG_POP
