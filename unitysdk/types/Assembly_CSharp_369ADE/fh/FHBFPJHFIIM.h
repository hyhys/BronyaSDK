#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FHBFPJHFIIM_CTOR_OFFSET UNITYSDK_OFFSET(0x171C0490)
#define FHBFPJHFIIM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171C04A0)
#define FHBFPJHFIIM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171C0E40)
#define FHBFPJHFIIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171C0E90)
#define FHBFPJHFIIM_TICK_OFFSET UNITYSDK_OFFSET(0x171C0EF0)

namespace offsets {
struct FHBFPJHFIIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60717u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFHPANNPJLG = 0x18u;
    static constexpr ::std::size_t kField_CFNOKPLDCGM = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_JBLCDCPMAHA = 0x40u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x48u;
    static constexpr ::std::size_t kField_CCNHAICHLBK = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C0490u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171C04A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171C0E40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171C0E90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171C0EF0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHBFPJHFIIM_TypeDefinitionIndex = 60717u;
#pragma pack(push, 1)
class FHBFPJHFIIM : public ::GELIALJDFBL {
public:
    ::RPG::Client::Prop::FastDeliverPuzzleEntityData* NFHPANNPJLG; // 0x18
    ::RPG::Client::Prop::FastDeliverPuzzleEntityData* CFNOKPLDCGM; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x30
    ::RPG::GameCore::PropFastDeliverSwitchTarget* OFKGLJOAMLD; // 0x38
    ::RPG::GameCore::GameEntity* JBLCDCPMAHA; // 0x40
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x48
    ::UnityEngine::Vector3 CCNHAICHLBK; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverSwitchTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropFastDeliverSwitchTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBFPJHFIIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverSwitchTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBFPJHFIIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171C04A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBFPJHFIIM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBFPJHFIIM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171C0E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBFPJHFIIM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBFPJHFIIM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171C0E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBFPJHFIIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBFPJHFIIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171C0EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBFPJHFIIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBFPJHFIIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHBFPJHFIIM) == 0x60, "FHBFPJHFIIM size mismatch");
static_assert(offsetof(FHBFPJHFIIM, NFHPANNPJLG) == 0x18, "FHBFPJHFIIM.NFHPANNPJLG offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, CFNOKPLDCGM) == 0x20, "FHBFPJHFIIM.CFNOKPLDCGM offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, DDDNLILNMKA) == 0x28, "FHBFPJHFIIM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, KCKEHDGBGGG) == 0x30, "FHBFPJHFIIM.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, OFKGLJOAMLD) == 0x38, "FHBFPJHFIIM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, JBLCDCPMAHA) == 0x40, "FHBFPJHFIIM.JBLCDCPMAHA offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, KOGCFJCMFLD) == 0x48, "FHBFPJHFIIM.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(FHBFPJHFIIM, CCNHAICHLBK) == 0x54, "FHBFPJHFIIM.CCNHAICHLBK offset mismatch");
UNITYSDK_DIAG_POP
