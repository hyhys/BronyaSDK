#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"

#define INHFKMHMFPN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA95A0)
#define INHFKMHMFPN_ILOFNCKLLKG_OFFSET UNITYSDK_OFFSET(0xBEA9260)
#define INHFKMHMFPN_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBEA9310)
#define INHFKMHMFPN_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xBEA9490)
#define INHFKMHMFPN_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xBEA9550)

namespace offsets {
struct INHFKMHMFPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82484u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFJDABCFGK = 0x20u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x28u;
    static constexpr ::std::size_t kField_BPMNMDJIPLE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA95A0u;
    static constexpr ::std::uintptr_t kRva_ILOFNCKLLKG = 0xBEA9260u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBEA9310u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xBEA9490u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xBEA9550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INHFKMHMFPN_TypeDefinitionIndex = 82484u;
#pragma pack(push, 1)
class INHFKMHMFPN : public ::AJHHFMBOCEN {
public:
    ::CLFIGBPHLHI* GCFJDABCFGK; // 0x20
    ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView* CFKHNPGEAJA; // 0x28
    ::System::Single BPMNMDJIPLE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFKMHMFPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFKMHMFPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOFNCKLLKG = ::INHFKMHMFPN* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILOFNCKLLKG { static constexpr ::std::uintptr_t rva = 0xBEA9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOFNCKLLKG"; using Fn = Fn_ILOFNCKLLKG; };
    static ::INHFKMHMFPN* ILOFNCKLLKG(::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFKMHMFPN_ILOFNCKLLKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INHFKMHMFPN* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFKMHMFPN_ILOFNCKLLKG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBEA9310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFKMHMFPN_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFKMHMFPN_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xBEA9490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFKMHMFPN_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFKMHMFPN_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xBEA9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFKMHMFPN_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFKMHMFPN_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INHFKMHMFPN) == 0x38, "INHFKMHMFPN size mismatch");
static_assert(offsetof(INHFKMHMFPN, GCFJDABCFGK) == 0x20, "INHFKMHMFPN.GCFJDABCFGK offset mismatch");
static_assert(offsetof(INHFKMHMFPN, CFKHNPGEAJA) == 0x28, "INHFKMHMFPN.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(INHFKMHMFPN, BPMNMDJIPLE) == 0x30, "INHFKMHMFPN.BPMNMDJIPLE offset mismatch");
UNITYSDK_DIAG_POP
