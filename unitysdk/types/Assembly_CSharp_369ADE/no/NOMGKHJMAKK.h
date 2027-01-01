#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define NOMGKHJMAKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9F880)
#define NOMGKHJMAKK_HOGIKLJMBFB_OFFSET UNITYSDK_OFFSET(0xCD9FA10)
#define NOMGKHJMAKK_FONHIPLPFEH_OFFSET UNITYSDK_OFFSET(0xCD9FBD0)
#define NOMGKHJMAKK_KLGMCMHHIDG_OFFSET UNITYSDK_OFFSET(0xCD9FD60)
#define NOMGKHJMAKK_JDIKBMADKCE_OFFSET UNITYSDK_OFFSET(0xCD9FF60)
#define NOMGKHJMAKK_AOADKOMNOCK_OFFSET UNITYSDK_OFFSET(0xCDA0080)
#define NOMGKHJMAKK_EOIFFLADINE_OFFSET UNITYSDK_OFFSET(0xCD9F8E0)
#define NOMGKHJMAKK_OOELCLOOKGG_OFFSET UNITYSDK_OFFSET(0xCD9FE80)
#define NOMGKHJMAKK_NJEDPMKPCDI_OFFSET UNITYSDK_OFFSET(0xCDA0120)

namespace offsets {
struct NOMGKHJMAKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78697u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPKJILJDNNE = 0x10u;
    static constexpr ::std::size_t kField_KFJECNHILFP = 0x18u;
    static constexpr ::std::size_t kField_CGAPAPOLFAI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9F880u;
    static constexpr ::std::uintptr_t kRva_HOGIKLJMBFB = 0xCD9FA10u;
    static constexpr ::std::uintptr_t kRva_FONHIPLPFEH = 0xCD9FBD0u;
    static constexpr ::std::uintptr_t kRva_KLGMCMHHIDG = 0xCD9FD60u;
    static constexpr ::std::uintptr_t kRva_JDIKBMADKCE = 0xCD9FF60u;
    static constexpr ::std::uintptr_t kRva_AOADKOMNOCK = 0xCDA0080u;
    static constexpr ::std::uintptr_t kRva_EOIFFLADINE = 0xCD9F8E0u;
    static constexpr ::std::uintptr_t kRva_OOELCLOOKGG = 0xCD9FE80u;
    static constexpr ::std::uintptr_t kRva_NJEDPMKPCDI = 0xCDA0120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOMGKHJMAKK_TypeDefinitionIndex = 78697u;
#pragma pack(push, 1)
class NOMGKHJMAKK : public ::Il2CppObject {
public:
    using u_u_c = ::NOMGKHJMAKK__u_u_c;
    ::Il2CppList<::Il2CppObject*>* HPKJILJDNNE; // 0x10
    ::Il2CppObject* KFJECNHILFP; // 0x18
    ::Il2CppObject* CGAPAPOLFAI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOGIKLJMBFB = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_HOGIKLJMBFB { static constexpr ::std::uintptr_t rva = 0xCD9FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGIKLJMBFB"; using Fn = Fn_HOGIKLJMBFB; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal HOGIKLJMBFB(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_HOGIKLJMBFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_HOGIKLJMBFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FONHIPLPFEH = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_FONHIPLPFEH { static constexpr ::std::uintptr_t rva = 0xCD9FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONHIPLPFEH"; using Fn = Fn_FONHIPLPFEH; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal FONHIPLPFEH(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_FONHIPLPFEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_FONHIPLPFEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLGMCMHHIDG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLGMCMHHIDG { static constexpr ::std::uintptr_t rva = 0xCD9FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGMCMHHIDG"; using Fn = Fn_KLGMCMHHIDG; };
    ::System::Void KLGMCMHHIDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_KLGMCMHHIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_KLGMCMHHIDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDIKBMADKCE = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_JDIKBMADKCE { static constexpr ::std::uintptr_t rva = 0xCD9FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDIKBMADKCE"; using Fn = Fn_JDIKBMADKCE; };
    ::System::Void JDIKBMADKCE(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_JDIKBMADKCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_JDIKBMADKCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOADKOMNOCK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOADKOMNOCK { static constexpr ::std::uintptr_t rva = 0xCDA0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOADKOMNOCK"; using Fn = Fn_AOADKOMNOCK; };
    ::System::Void AOADKOMNOCK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_AOADKOMNOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_AOADKOMNOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIFFLADINE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIFFLADINE { static constexpr ::std::uintptr_t rva = 0xCD9F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIFFLADINE"; using Fn = Fn_EOIFFLADINE; };
    ::System::Void EOIFFLADINE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_EOIFFLADINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_EOIFFLADINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOELCLOOKGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOELCLOOKGG { static constexpr ::std::uintptr_t rva = 0xCD9FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOELCLOOKGG"; using Fn = Fn_OOELCLOOKGG; };
    ::System::Void OOELCLOOKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_OOELCLOOKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_OOELCLOOKGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJEDPMKPCDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJEDPMKPCDI { static constexpr ::std::uintptr_t rva = 0xCDA0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEDPMKPCDI"; using Fn = Fn_NJEDPMKPCDI; };
    ::System::Void NJEDPMKPCDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGKHJMAKK_NJEDPMKPCDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGKHJMAKK_NJEDPMKPCDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOMGKHJMAKK) == 0x28, "NOMGKHJMAKK size mismatch");
static_assert(offsetof(NOMGKHJMAKK, HPKJILJDNNE) == 0x10, "NOMGKHJMAKK.HPKJILJDNNE offset mismatch");
static_assert(offsetof(NOMGKHJMAKK, KFJECNHILFP) == 0x18, "NOMGKHJMAKK.KFJECNHILFP offset mismatch");
static_assert(offsetof(NOMGKHJMAKK, CGAPAPOLFAI) == 0x20, "NOMGKHJMAKK.CGAPAPOLFAI offset mismatch");
UNITYSDK_DIAG_POP
