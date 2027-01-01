#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define KPKALOFFGBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC582C70)
#define KPKALOFFGBN_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC582710)
#define KPKALOFFGBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5829B0)
#define KPKALOFFGBN_KPEOBOBLPAG_OFFSET UNITYSDK_OFFSET(0xC582B10)
#define KPKALOFFGBN_GHAAALIHOKN_OFFSET UNITYSDK_OFFSET(0xC582BA0)

namespace offsets {
struct KPKALOFFGBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNBCPELJEO = 0x18u;
    static constexpr ::std::size_t kField_PLDFJEONENF = 0x20u;
    static constexpr ::std::size_t kField_KEMBAIBGFPD = 0x28u;
    static constexpr ::std::size_t kField_MLBNILBLHLK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC582C70u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC582710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5829B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KPEOBOBLPAG = 0xC582B10u;
    static constexpr ::std::uintptr_t kRva_GHAAALIHOKN = 0xC582BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPKALOFFGBN_TypeDefinitionIndex = 59666u;
#pragma pack(push, 1)
class KPKALOFFGBN : public ::RPG::GameCore::GameComponentBase {
public:
    ::KDFFHMDFALG* FGNBCPELJEO; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* PLDFJEONENF; // 0x20
    ::RPG::Client::MonoMapPoseSwitcher* KEMBAIBGFPD; // 0x28
    ::System::Boolean MLBNILBLHLK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC582C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKALOFFGBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKALOFFGBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC582710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKALOFFGBN_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKALOFFGBN_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5829B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKALOFFGBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKALOFFGBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPEOBOBLPAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPEOBOBLPAG { static constexpr ::std::uintptr_t rva = 0xC582B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEOBOBLPAG"; using Fn = Fn_KPEOBOBLPAG; };
    ::System::Void KPEOBOBLPAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKALOFFGBN_KPEOBOBLPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKALOFFGBN_KPEOBOBLPAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHAAALIHOKN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GHAAALIHOKN { static constexpr ::std::uintptr_t rva = 0xC582BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAAALIHOKN"; using Fn = Fn_GHAAALIHOKN; };
    ::System::Void GHAAALIHOKN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKALOFFGBN_GHAAALIHOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKALOFFGBN_GHAAALIHOKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPKALOFFGBN) == 0x38, "KPKALOFFGBN size mismatch");
static_assert(offsetof(KPKALOFFGBN, FGNBCPELJEO) == 0x18, "KPKALOFFGBN.FGNBCPELJEO offset mismatch");
static_assert(offsetof(KPKALOFFGBN, PLDFJEONENF) == 0x20, "KPKALOFFGBN.PLDFJEONENF offset mismatch");
static_assert(offsetof(KPKALOFFGBN, KEMBAIBGFPD) == 0x28, "KPKALOFFGBN.KEMBAIBGFPD offset mismatch");
static_assert(offsetof(KPKALOFFGBN, MLBNILBLHLK) == 0x30, "KPKALOFFGBN.MLBNILBLHLK offset mismatch");
UNITYSDK_DIAG_POP
