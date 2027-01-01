#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEFGDHLOJHA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0FF60)
#define CEFGDHLOJHA_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0xDB0E450)
#define CEFGDHLOJHA_PFNDOIILPNL_OFFSET UNITYSDK_OFFSET(0xDB0E7B0)
#define CEFGDHLOJHA_JKCINKCFJOH_OFFSET UNITYSDK_OFFSET(0xDB0EC70)
#define CEFGDHLOJHA_PMKHFBJPEGN_OFFSET UNITYSDK_OFFSET(0xDB0F130)
#define CEFGDHLOJHA_HLNMIFMNKPN_OFFSET UNITYSDK_OFFSET(0xDB0FD40)

namespace offsets {
struct CEFGDHLOJHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0FF60u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0xDB0E450u;
    static constexpr ::std::uintptr_t kRva_PFNDOIILPNL = 0xDB0E7B0u;
    static constexpr ::std::uintptr_t kRva_JKCINKCFJOH = 0xDB0EC70u;
    static constexpr ::std::uintptr_t kRva_PMKHFBJPEGN = 0xDB0F130u;
    static constexpr ::std::uintptr_t kRva_HLNMIFMNKPN = 0xDB0FD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFGDHLOJHA_TypeDefinitionIndex = 70705u;
#pragma pack(push, 1)
class CEFGDHLOJHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::OOLJJHMLHBH* (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0xDB0E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::OOLJJHMLHBH* FNCNMCEOALF(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOLJJHMLHBH* (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNDOIILPNL = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFNDOIILPNL { static constexpr ::std::uintptr_t rva = 0xDB0E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDOIILPNL"; using Fn = Fn_PFNDOIILPNL; };
    ::System::Void PFNDOIILPNL(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_PFNDOIILPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_PFNDOIILPNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKCINKCFJOH = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKCINKCFJOH { static constexpr ::std::uintptr_t rva = 0xDB0EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCINKCFJOH"; using Fn = Fn_JKCINKCFJOH; };
    ::System::Void JKCINKCFJOH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_JKCINKCFJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_JKCINKCFJOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMKHFBJPEGN = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMKHFBJPEGN { static constexpr ::std::uintptr_t rva = 0xDB0F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKHFBJPEGN"; using Fn = Fn_PMKHFBJPEGN; };
    ::System::Void PMKHFBJPEGN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_PMKHFBJPEGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_PMKHFBJPEGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLNMIFMNKPN = ::AAFBNNALHDK* (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_HLNMIFMNKPN { static constexpr ::std::uintptr_t rva = 0xDB0FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNMIFMNKPN"; using Fn = Fn_HLNMIFMNKPN; };
    ::AAFBNNALHDK* HLNMIFMNKPN(::RPG::Client::IRogueTournBuildRefTeamMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFGDHLOJHA_HLNMIFMNKPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFBNNALHDK* (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFGDHLOJHA_HLNMIFMNKPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFGDHLOJHA) == 0x10, "CEFGDHLOJHA size mismatch");
UNITYSDK_DIAG_POP
