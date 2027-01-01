#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DFBNOICFONC_CTOR_OFFSET UNITYSDK_OFFSET(0xFE106B0)
#define DFBNOICFONC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFE103F0)
#define DFBNOICFONC_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xFE10490)
#define DFBNOICFONC_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xFE10630)

namespace offsets {
struct DFBNOICFONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82485u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHPEPANKAL = 0x20u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x28u;
    static constexpr ::std::size_t kField_DIDPADKMCAL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE106B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFE103F0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xFE10490u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xFE10630u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBNOICFONC_TypeDefinitionIndex = 82485u;
#pragma pack(push, 1)
class DFBNOICFONC : public ::AJHHFMBOCEN {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* OFHPEPANKAL; // 0x20
    ::System::Boolean FMNEEONAMNO; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::TextID DIDPADKMCAL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE106B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBNOICFONC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBNOICFONC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DFBNOICFONC* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFE103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DFBNOICFONC* BPLPBPMEODA(::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a1, ::System::Boolean a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBNOICFONC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFBNOICFONC* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBNOICFONC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xFE10490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBNOICFONC_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBNOICFONC_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xFE10630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBNOICFONC_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBNOICFONC_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBNOICFONC) == 0x40, "DFBNOICFONC size mismatch");
static_assert(offsetof(DFBNOICFONC, OFHPEPANKAL) == 0x20, "DFBNOICFONC.OFHPEPANKAL offset mismatch");
static_assert(offsetof(DFBNOICFONC, FMNEEONAMNO) == 0x28, "DFBNOICFONC.FMNEEONAMNO offset mismatch");
static_assert(offsetof(DFBNOICFONC, DIDPADKMCAL) == 0x30, "DFBNOICFONC.DIDPADKMCAL offset mismatch");
UNITYSDK_DIAG_POP
