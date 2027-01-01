#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEFKMHPCACD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF01340)
#define OEFKMHPCACD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF01360)
#define OEFKMHPCACD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF01760)
#define OEFKMHPCACD_TICK_OFFSET UNITYSDK_OFFSET(0xCF017B0)
#define OEFKMHPCACD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF01E10)
#define OEFKMHPCACD_AJMLMFCGGBM_OFFSET UNITYSDK_OFFSET(0xCF01C90)

namespace offsets {
struct OEFKMHPCACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54369u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x28u;
    static constexpr ::std::size_t kField_PCPOJALEGGF = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF01340u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF01360u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF01760u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF017B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF01E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AJMLMFCGGBM = 0xCF01C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEFKMHPCACD_TypeDefinitionIndex = 54369u;
#pragma pack(push, 1)
class OEFKMHPCACD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x28
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PCPOJALEGGF; // 0x30
    ::System::Single HBDJCFFDGDD; // 0x38
    ::System::Single PGMIOKKLHIE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerDrink*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF01340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerDrink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF01360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF01760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF017B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF01E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AJMLMFCGGBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJMLMFCGGBM { static constexpr ::std::uintptr_t rva = 0xCF01C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMLMFCGGBM"; using Fn = Fn_AJMLMFCGGBM; };
    ::System::Void AJMLMFCGGBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFKMHPCACD_AJMLMFCGGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFKMHPCACD_AJMLMFCGGBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEFKMHPCACD) == 0x40, "OEFKMHPCACD size mismatch");
static_assert(offsetof(OEFKMHPCACD, MIJMIIENKAK) == 0x28, "OEFKMHPCACD.MIJMIIENKAK offset mismatch");
static_assert(offsetof(OEFKMHPCACD, PCPOJALEGGF) == 0x30, "OEFKMHPCACD.PCPOJALEGGF offset mismatch");
static_assert(offsetof(OEFKMHPCACD, HBDJCFFDGDD) == 0x38, "OEFKMHPCACD.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(OEFKMHPCACD, PGMIOKKLHIE) == 0x3C, "OEFKMHPCACD.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
