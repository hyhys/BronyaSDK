#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSmartObjectSlotGroup.h"

#define LECBFBCJDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6314A0)
#define LECBFBCJDMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6314D0)
#define LECBFBCJDMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC631AA0)
#define LECBFBCJDMJ_TICK_OFFSET UNITYSDK_OFFSET(0xC631AF0)
#define LECBFBCJDMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC632EE0)
#define LECBFBCJDMJ_FEFENPCGDML_OFFSET UNITYSDK_OFFSET(0xC631840)
#define LECBFBCJDMJ_DFFPNMJMFLI_OFFSET UNITYSDK_OFFSET(0xC6320F0)
#define LECBFBCJDMJ_KPBODLMCDMI_OFFSET UNITYSDK_OFFSET(0xC632350)
#define LECBFBCJDMJ_DNBIINCMAGB_OFFSET UNITYSDK_OFFSET(0xC632F30)

namespace offsets {
struct LECBFBCJDMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54375u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCPOJALEGGF = 0x28u;
    static constexpr ::std::size_t kField_NKIPHHIJMIA = 0x30u;
    static constexpr ::std::size_t kField_LGHCBKOIBDF = 0x38u;
    static constexpr ::std::size_t kField_GNPMFNMGOLC = 0x40u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x48u;
    static constexpr ::std::size_t kField_LFAKKMKFHGJ = 0x50u;
    static constexpr ::std::size_t kField_BNDLCAADPPO = 0x54u;
    static constexpr ::std::size_t kField_HJBDGPIFELM = 0x55u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x58u;
    static constexpr ::std::size_t kField_KIKDJFGDGAO = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6314A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6314D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC631AA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC631AF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC632EE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FEFENPCGDML = 0xC631840u;
    static constexpr ::std::uintptr_t kRva_DFFPNMJMFLI = 0xC6320F0u;
    static constexpr ::std::uintptr_t kRva_KPBODLMCDMI = 0xC632350u;
    static constexpr ::std::uintptr_t kRva_DNBIINCMAGB = 0xC632F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LECBFBCJDMJ_TypeDefinitionIndex = 54375u;
#pragma pack(push, 1)
class LECBFBCJDMJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PCPOJALEGGF; // 0x28
    ::IFPOBJGHJME* NKIPHHIJMIA; // 0x30
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* LGHCBKOIBDF; // 0x38
    ::IMEFEGGEMIJ* GNPMFNMGOLC; // 0x40
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x48
    ::System::Int32 LFAKKMKFHGJ; // 0x50
    ::System::Boolean BNDLCAADPPO; // 0x54
    ::System::Boolean HJBDGPIFELM; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Single PGMIOKKLHIE; // 0x58
    ::RPG::GameCore::LittleGameSmartObjectSlotGroup KIKDJFGDGAO; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerTakeOrder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6314A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerTakeOrder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerTakeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6314D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC631AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC631AF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC632EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FEFENPCGDML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEFENPCGDML { static constexpr ::std::uintptr_t rva = 0xC631840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFENPCGDML"; using Fn = Fn_FEFENPCGDML; };
    ::System::Void FEFENPCGDML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_FEFENPCGDML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_FEFENPCGDML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFPNMJMFLI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFFPNMJMFLI { static constexpr ::std::uintptr_t rva = 0xC6320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFPNMJMFLI"; using Fn = Fn_DFFPNMJMFLI; };
    ::System::Boolean DFFPNMJMFLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_DFFPNMJMFLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_DFFPNMJMFLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPBODLMCDMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPBODLMCDMI { static constexpr ::std::uintptr_t rva = 0xC632350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBODLMCDMI"; using Fn = Fn_KPBODLMCDMI; };
    ::System::Boolean KPBODLMCDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_KPBODLMCDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_KPBODLMCDMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNBIINCMAGB = ::RPG::Client::ElfRestaurantRecipeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNBIINCMAGB { static constexpr ::std::uintptr_t rva = 0xC632F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBIINCMAGB"; using Fn = Fn_DNBIINCMAGB; };
    ::RPG::Client::ElfRestaurantRecipeData* DNBIINCMAGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECBFBCJDMJ_DNBIINCMAGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECBFBCJDMJ_DNBIINCMAGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LECBFBCJDMJ) == 0x60, "LECBFBCJDMJ size mismatch");
static_assert(offsetof(LECBFBCJDMJ, PCPOJALEGGF) == 0x28, "LECBFBCJDMJ.PCPOJALEGGF offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, NKIPHHIJMIA) == 0x30, "LECBFBCJDMJ.NKIPHHIJMIA offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, LGHCBKOIBDF) == 0x38, "LECBFBCJDMJ.LGHCBKOIBDF offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, GNPMFNMGOLC) == 0x40, "LECBFBCJDMJ.GNPMFNMGOLC offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, MIJMIIENKAK) == 0x48, "LECBFBCJDMJ.MIJMIIENKAK offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, LFAKKMKFHGJ) == 0x50, "LECBFBCJDMJ.LFAKKMKFHGJ offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, BNDLCAADPPO) == 0x54, "LECBFBCJDMJ.BNDLCAADPPO offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, HJBDGPIFELM) == 0x55, "LECBFBCJDMJ.HJBDGPIFELM offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, PGMIOKKLHIE) == 0x58, "LECBFBCJDMJ.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(LECBFBCJDMJ, KIKDJFGDGAO) == 0x5C, "LECBFBCJDMJ.KIKDJFGDGAO offset mismatch");
UNITYSDK_DIAG_POP
