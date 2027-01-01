#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FLCGHBMFMBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1728AE50)
#define FLCGHBMFMBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1728AE60)
#define FLCGHBMFMBG_TICK_OFFSET UNITYSDK_OFFSET(0x1728AEA0)
#define FLCGHBMFMBG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1728AF00)
#define FLCGHBMFMBG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1728B9C0)
#define FLCGHBMFMBG_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x1728B970)

namespace offsets {
struct FLCGHBMFMBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61049u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728AE50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1728AE60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1728AEA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1728AF00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1728B9C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x1728B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLCGHBMFMBG_TypeDefinitionIndex = 61049u;
#pragma pack(push, 1)
class FLCGHBMFMBG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial* OFKGLJOAMLD; // 0x20
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1728AE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1728AEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1728AF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1728B9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x1728B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGHBMFMBG_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGHBMFMBG_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLCGHBMFMBG) == 0x30, "FLCGHBMFMBG size mismatch");
static_assert(offsetof(FLCGHBMFMBG, DDDNLILNMKA) == 0x18, "FLCGHBMFMBG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FLCGHBMFMBG, OFKGLJOAMLD) == 0x20, "FLCGHBMFMBG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FLCGHBMFMBG, OGOFNHAGOPO) == 0x28, "FLCGHBMFMBG.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
