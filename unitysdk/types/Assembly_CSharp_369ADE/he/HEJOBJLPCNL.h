#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEJOBJLPCNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1770A090)
#define HEJOBJLPCNL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1770A0C0)
#define HEJOBJLPCNL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1770A310)
#define HEJOBJLPCNL_TICK_OFFSET UNITYSDK_OFFSET(0x1770A360)
#define HEJOBJLPCNL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1770A7C0)
#define HEJOBJLPCNL_KPBODLMCDMI_OFFSET UNITYSDK_OFFSET(0x1770A650)

namespace offsets {
struct HEJOBJLPCNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54383u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOPJIONMGFC = 0x28u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x30u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x38u;
    static constexpr ::std::size_t kField_FKHKAMDOPBE = 0x3Cu;
    static constexpr ::std::size_t kField_HJBDGPIFELM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770A090u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1770A0C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1770A310u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1770A360u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1770A7C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KPBODLMCDMI = 0x1770A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEJOBJLPCNL_TypeDefinitionIndex = 54383u;
#pragma pack(push, 1)
class HEJOBJLPCNL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* HOPJIONMGFC; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
    ::System::Single PGMIOKKLHIE; // 0x38
    ::System::Single FKHKAMDOPBE; // 0x3C
    ::System::Boolean HJBDGPIFELM; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfTakeOutTakeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1770A0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1770A310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1770A360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1770A7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPBODLMCDMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPBODLMCDMI { static constexpr ::std::uintptr_t rva = 0x1770A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBODLMCDMI"; using Fn = Fn_KPBODLMCDMI; };
    ::System::Boolean KPBODLMCDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEJOBJLPCNL_KPBODLMCDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEJOBJLPCNL_KPBODLMCDMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEJOBJLPCNL) == 0x48, "HEJOBJLPCNL size mismatch");
static_assert(offsetof(HEJOBJLPCNL, HOPJIONMGFC) == 0x28, "HEJOBJLPCNL.HOPJIONMGFC offset mismatch");
static_assert(offsetof(HEJOBJLPCNL, MIJMIIENKAK) == 0x30, "HEJOBJLPCNL.MIJMIIENKAK offset mismatch");
static_assert(offsetof(HEJOBJLPCNL, PGMIOKKLHIE) == 0x38, "HEJOBJLPCNL.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(HEJOBJLPCNL, FKHKAMDOPBE) == 0x3C, "HEJOBJLPCNL.FKHKAMDOPBE offset mismatch");
static_assert(offsetof(HEJOBJLPCNL, HJBDGPIFELM) == 0x40, "HEJOBJLPCNL.HJBDGPIFELM offset mismatch");
UNITYSDK_DIAG_POP
