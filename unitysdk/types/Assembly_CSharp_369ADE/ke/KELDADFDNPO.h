#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define KELDADFDNPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F3DA0)
#define KELDADFDNPO_AELDKIBOACK_OFFSET UNITYSDK_OFFSET(0xC2F39C0)
#define KELDADFDNPO_JKGDKKEKHBK_OFFSET UNITYSDK_OFFSET(0xC2F3A70)
#define KELDADFDNPO_ICGDACLABLC_OFFSET UNITYSDK_OFFSET(0xC2F3AF0)
#define KELDADFDNPO_BLIPKPFJKLC_OFFSET UNITYSDK_OFFSET(0xC2F3B40)
#define KELDADFDNPO_BONHHIBNJHE_OFFSET UNITYSDK_OFFSET(0xC2F3B90)
#define KELDADFDNPO_OGNJAICKAOB_OFFSET UNITYSDK_OFFSET(0xC2F3C20)
#define KELDADFDNPO_ADD_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2F3CE0)
#define KELDADFDNPO_REMOVE_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2F3D40)
#define KELDADFDNPO_GET_EXITCOMMAND_B_13_0_OFFSET UNITYSDK_OFFSET(0xC2F3DB0)

namespace offsets {
struct KELDADFDNPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87016u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0x10u;
    static constexpr ::std::size_t kField_HandleExit = 0x18u;
    static constexpr ::std::size_t kField_POADJJEHDBL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F3DA0u;
    static constexpr ::std::uintptr_t kRva_AELDKIBOACK = 0xC2F39C0u;
    static constexpr ::std::uintptr_t kRva_JKGDKKEKHBK = 0xC2F3A70u;
    static constexpr ::std::uintptr_t kRva_ICGDACLABLC = 0xC2F3AF0u;
    static constexpr ::std::uintptr_t kRva_BLIPKPFJKLC = 0xC2F3B40u;
    static constexpr ::std::uintptr_t kRva_BONHHIBNJHE = 0xC2F3B90u;
    static constexpr ::std::uintptr_t kRva_OGNJAICKAOB = 0xC2F3C20u;
    static constexpr ::std::uintptr_t kRva_add_HandleExit = 0xC2F3CE0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleExit = 0xC2F3D40u;
    static constexpr ::std::uintptr_t kRva__get_ExitCommand_b_u_13_0 = 0xC2F3DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELDADFDNPO_TypeDefinitionIndex = 87016u;
#pragma pack(push, 1)
class KELDADFDNPO : public ::Il2CppObject {
public:
    ::CEEGMMCFCBG* LCGBLFOHNFA; // 0x10
    ::System::Action* HandleExit; // 0x18
    ::RPG::Client::ChallengeGroupData* POADJJEHDBL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AELDKIBOACK = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_AELDKIBOACK { static constexpr ::std::uintptr_t rva = 0xC2F39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AELDKIBOACK"; using Fn = Fn_AELDKIBOACK; };
    ::RPG::Client::TextID AELDKIBOACK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_AELDKIBOACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_AELDKIBOACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGDKKEKHBK = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_JKGDKKEKHBK { static constexpr ::std::uintptr_t rva = 0xC2F3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGDKKEKHBK"; using Fn = Fn_JKGDKKEKHBK; };
    ::RPG::GameCore::ChallengeGroupType JKGDKKEKHBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_JKGDKKEKHBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_JKGDKKEKHBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGDACLABLC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICGDACLABLC { static constexpr ::std::uintptr_t rva = 0xC2F3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGDACLABLC"; using Fn = Fn_ICGDACLABLC; };
    ::System::Int32 ICGDACLABLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_ICGDACLABLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_ICGDACLABLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLIPKPFJKLC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BLIPKPFJKLC { static constexpr ::std::uintptr_t rva = 0xC2F3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIPKPFJKLC"; using Fn = Fn_BLIPKPFJKLC; };
    ::System::Int32 BLIPKPFJKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_BLIPKPFJKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_BLIPKPFJKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BONHHIBNJHE = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_BONHHIBNJHE { static constexpr ::std::uintptr_t rva = 0xC2F3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONHHIBNJHE"; using Fn = Fn_BONHHIBNJHE; };
    ::RPG::Client::DateTimePro BONHHIBNJHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_BONHHIBNJHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_BONHHIBNJHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNJAICKAOB = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_OGNJAICKAOB { static constexpr ::std::uintptr_t rva = 0xC2F3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNJAICKAOB"; using Fn = Fn_OGNJAICKAOB; };
    ::CEEGMMCFCBG* OGNJAICKAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_OGNJAICKAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_OGNJAICKAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleExit { static constexpr ::std::uintptr_t rva = 0xC2F3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleExit"; using Fn = Fn_add_HandleExit; };
    ::System::Void add_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_ADD_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_ADD_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleExit { static constexpr ::std::uintptr_t rva = 0xC2F3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleExit"; using Fn = Fn_remove_HandleExit; };
    ::System::Void remove_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_REMOVE_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_REMOVE_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ExitCommand_b_u_13_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ExitCommand_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xC2F3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExitCommand>b__13_0"; using Fn = Fn__get_ExitCommand_b_u_13_0; };
    ::System::Void _get_ExitCommand_b_u_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELDADFDNPO_GET_EXITCOMMAND_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELDADFDNPO_GET_EXITCOMMAND_B_13_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELDADFDNPO) == 0x28, "KELDADFDNPO size mismatch");
static_assert(offsetof(KELDADFDNPO, LCGBLFOHNFA) == 0x10, "KELDADFDNPO.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(KELDADFDNPO, HandleExit) == 0x18, "KELDADFDNPO.HandleExit offset mismatch");
static_assert(offsetof(KELDADFDNPO, POADJJEHDBL) == 0x20, "KELDADFDNPO.POADJJEHDBL offset mismatch");
UNITYSDK_DIAG_POP
