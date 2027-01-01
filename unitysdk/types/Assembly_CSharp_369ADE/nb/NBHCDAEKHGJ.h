#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NBHCDAEKHGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2B2E0)
#define NBHCDAEKHGJ_ECPABJBOKOG_OFFSET UNITYSDK_OFFSET(0xCB2A6F0)
#define NBHCDAEKHGJ_NBCLBPDOMOG_OFFSET UNITYSDK_OFFSET(0xCB2A810)
#define NBHCDAEKHGJ_PEMBEFJJFKE_OFFSET UNITYSDK_OFFSET(0xCB2A8C0)
#define NBHCDAEKHGJ_HFHNOFBMLDP_OFFSET UNITYSDK_OFFSET(0xCB2A9D0)
#define NBHCDAEKHGJ_EAPEKCNFCPA_OFFSET UNITYSDK_OFFSET(0xCB2ABA0)
#define NBHCDAEKHGJ_FJIKHIHFLHK_OFFSET UNITYSDK_OFFSET(0xCB2ACC0)
#define NBHCDAEKHGJ_KFHACDNMGJE_OFFSET UNITYSDK_OFFSET(0xCB2AD70)
#define NBHCDAEKHGJ_LBOJCKHODNH_OFFSET UNITYSDK_OFFSET(0xCB2AF70)

namespace offsets {
struct NBHCDAEKHGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60064u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_GODIODIIBNC = 0x20u;
    static constexpr ::std::size_t kField_BDLAKIDPLHB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2B2E0u;
    static constexpr ::std::uintptr_t kRva_ECPABJBOKOG = 0xCB2A6F0u;
    static constexpr ::std::uintptr_t kRva_NBCLBPDOMOG = 0xCB2A810u;
    static constexpr ::std::uintptr_t kRva_PEMBEFJJFKE = 0xCB2A8C0u;
    static constexpr ::std::uintptr_t kRva_HFHNOFBMLDP = 0xCB2A9D0u;
    static constexpr ::std::uintptr_t kRva_EAPEKCNFCPA = 0xCB2ABA0u;
    static constexpr ::std::uintptr_t kRva_FJIKHIHFLHK = 0xCB2ACC0u;
    static constexpr ::std::uintptr_t kRva_KFHACDNMGJE = 0xCB2AD70u;
    static constexpr ::std::uintptr_t kRva_LBOJCKHODNH = 0xCB2AF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHCDAEKHGJ_TypeDefinitionIndex = 60064u;
#pragma pack(push, 1)
class NBHCDAEKHGJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x10
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::GELIALJDFBL* GODIODIIBNC; // 0x20
    ::System::Boolean BDLAKIDPLHB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPABJBOKOG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ECPABJBOKOG { static constexpr ::std::uintptr_t rva = 0xCB2A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPABJBOKOG"; using Fn = Fn_ECPABJBOKOG; };
    ::RPG::GameCore::FixPoint ECPABJBOKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_ECPABJBOKOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_ECPABJBOKOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBCLBPDOMOG = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NBCLBPDOMOG { static constexpr ::std::uintptr_t rva = 0xCB2A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCLBPDOMOG"; using Fn = Fn_NBCLBPDOMOG; };
    ::System::Void NBCLBPDOMOG(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_NBCLBPDOMOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_NBCLBPDOMOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEMBEFJJFKE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PEMBEFJJFKE { static constexpr ::std::uintptr_t rva = 0xCB2A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMBEFJJFKE"; using Fn = Fn_PEMBEFJJFKE; };
    ::RPG::GameCore::FixPoint PEMBEFJJFKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_PEMBEFJJFKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_PEMBEFJJFKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFHNOFBMLDP = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFHNOFBMLDP { static constexpr ::std::uintptr_t rva = 0xCB2A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHNOFBMLDP"; using Fn = Fn_HFHNOFBMLDP; };
    ::System::Boolean HFHNOFBMLDP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_HFHNOFBMLDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_HFHNOFBMLDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAPEKCNFCPA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EAPEKCNFCPA { static constexpr ::std::uintptr_t rva = 0xCB2ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAPEKCNFCPA"; using Fn = Fn_EAPEKCNFCPA; };
    ::RPG::GameCore::FixPoint EAPEKCNFCPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_EAPEKCNFCPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_EAPEKCNFCPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJIKHIHFLHK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FJIKHIHFLHK { static constexpr ::std::uintptr_t rva = 0xCB2ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJIKHIHFLHK"; using Fn = Fn_FJIKHIHFLHK; };
    ::System::Void FJIKHIHFLHK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_FJIKHIHFLHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_FJIKHIHFLHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHACDNMGJE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KFHACDNMGJE { static constexpr ::std::uintptr_t rva = 0xCB2AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFHACDNMGJE"; using Fn = Fn_KFHACDNMGJE; };
    ::System::Boolean KFHACDNMGJE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_KFHACDNMGJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_KFHACDNMGJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBOJCKHODNH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LBOJCKHODNH { static constexpr ::std::uintptr_t rva = 0xCB2AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBOJCKHODNH"; using Fn = Fn_LBOJCKHODNH; };
    ::System::Void LBOJCKHODNH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHCDAEKHGJ_LBOJCKHODNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHCDAEKHGJ_LBOJCKHODNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHCDAEKHGJ) == 0x30, "NBHCDAEKHGJ size mismatch");
static_assert(offsetof(NBHCDAEKHGJ, EAEJGPLLGMI) == 0x10, "NBHCDAEKHGJ.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(NBHCDAEKHGJ, MFIEDDGBIPH) == 0x18, "NBHCDAEKHGJ.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(NBHCDAEKHGJ, GODIODIIBNC) == 0x20, "NBHCDAEKHGJ.GODIODIIBNC offset mismatch");
static_assert(offsetof(NBHCDAEKHGJ, BDLAKIDPLHB) == 0x28, "NBHCDAEKHGJ.BDLAKIDPLHB offset mismatch");
UNITYSDK_DIAG_POP
