#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LFAIOGHKNNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC643220)
#define LFAIOGHKNNK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC643230)
#define LFAIOGHKNNK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC6435D0)
#define LFAIOGHKNNK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC643E30)
#define LFAIOGHKNNK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC644070)
#define LFAIOGHKNNK_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xC6440C0)

namespace offsets {
struct LFAIOGHKNNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82876u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x10u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::size_t kField_KGMNHAFNOHK = 0x20u;
    static constexpr ::std::size_t kField_OKBPGPNJMFL = 0x2Cu;
    static constexpr ::std::size_t kField_JNFHAIACECG = 0x3Cu;
    static constexpr ::std::size_t kField_NGIMALNHLNI = 0x48u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x58u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC643220u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC643230u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC6435D0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC643E30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC644070u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xC6440C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFAIOGHKNNK_TypeDefinitionIndex = 82876u;
#pragma pack(push, 1)
class LFAIOGHKNNK : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DuelChimeraProxy* IBLBKLNHKLL; // 0x10
    ::RPG::Client::Prop::DuelChimeraProxy* HKJLKMCDMGB; // 0x18
    ::UnityEngine::Vector3 KGMNHAFNOHK; // 0x20
    ::UnityEngine::Quaternion OKBPGPNJMFL; // 0x2C
    ::UnityEngine::Vector3 JNFHAIACECG; // 0x3C
    ::UnityEngine::Quaternion NGIMALNHLNI; // 0x48
    ::System::Single MFLNKDOADDG; // 0x58
    ::System::Single FOMCKBAHCFM; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC643220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::DuelChimeraProxy* a1, ::RPG::Client::Prop::DuelChimeraProxy* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC643230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC6435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC643E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC644070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xC6440C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAIOGHKNNK_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAIOGHKNNK_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFAIOGHKNNK) == 0x60, "LFAIOGHKNNK size mismatch");
static_assert(offsetof(LFAIOGHKNNK, IBLBKLNHKLL) == 0x10, "LFAIOGHKNNK.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, HKJLKMCDMGB) == 0x18, "LFAIOGHKNNK.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, KGMNHAFNOHK) == 0x20, "LFAIOGHKNNK.KGMNHAFNOHK offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, OKBPGPNJMFL) == 0x2C, "LFAIOGHKNNK.OKBPGPNJMFL offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, JNFHAIACECG) == 0x3C, "LFAIOGHKNNK.JNFHAIACECG offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, NGIMALNHLNI) == 0x48, "LFAIOGHKNNK.NGIMALNHLNI offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, MFLNKDOADDG) == 0x58, "LFAIOGHKNNK.MFLNKDOADDG offset mismatch");
static_assert(offsetof(LFAIOGHKNNK, FOMCKBAHCFM) == 0x5C, "LFAIOGHKNNK.FOMCKBAHCFM offset mismatch");
UNITYSDK_DIAG_POP
