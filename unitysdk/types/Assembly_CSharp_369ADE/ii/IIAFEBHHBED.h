#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIAFEBHHBED_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA27D0)
#define IIAFEBHHBED_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDA27F0)
#define IIAFEBHHBED_TICK_OFFSET UNITYSDK_OFFSET(0xBDA2E50)
#define IIAFEBHHBED_BNKIJBKGMNK_OFFSET UNITYSDK_OFFSET(0xBDA32F0)
#define IIAFEBHHBED_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xBDA3170)
#define IIAFEBHHBED_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBDA3C50)

namespace offsets {
struct IIAFEBHHBED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54390u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFLPIIGIFDM = 0x28u;
    static constexpr ::std::size_t kField_GPONHMHCEDI = 0x30u;
    static constexpr ::std::size_t kField_ONBOKIHOBCA = 0x38u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x40u;
    static constexpr ::std::size_t kField_EHMJOACJLCG = 0x48u;
    static constexpr ::std::size_t kField_IJDCKBPPNMD = 0x50u;
    static constexpr ::std::size_t kField_NINPJMDPDPO = 0x58u;
    static constexpr ::std::size_t kField_NOLLEHFIJHH = 0x5Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA27D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDA27F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBDA2E50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BNKIJBKGMNK = 0xBDA32F0u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xBDA3170u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBDA3C50u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIAFEBHHBED_TypeDefinitionIndex = 54390u;
#pragma pack(push, 1)
class IIAFEBHHBED : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::IMEFEGGEMIJ* CFLPIIGIFDM; // 0x28
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* GPONHMHCEDI; // 0x30
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* ONBOKIHOBCA; // 0x38
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x40
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* EHMJOACJLCG; // 0x48
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* IJDCKBPPNMD; // 0x50
    ::System::Boolean NINPJMDPDPO; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 NOLLEHFIJHH; // 0x5C
    ::System::Single PGMIOKKLHIE; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterPutdownFood*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterPutdownFood* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterPutdownFood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDA27F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBDA2E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BNKIJBKGMNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNKIJBKGMNK { static constexpr ::std::uintptr_t rva = 0xBDA32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNKIJBKGMNK"; using Fn = Fn_BNKIJBKGMNK; };
    ::System::Void BNKIJBKGMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_BNKIJBKGMNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_BNKIJBKGMNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xBDA3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBDA3C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFEBHHBED_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFEBHHBED_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIAFEBHHBED) == 0x68, "IIAFEBHHBED size mismatch");
static_assert(offsetof(IIAFEBHHBED, CFLPIIGIFDM) == 0x28, "IIAFEBHHBED.CFLPIIGIFDM offset mismatch");
static_assert(offsetof(IIAFEBHHBED, GPONHMHCEDI) == 0x30, "IIAFEBHHBED.GPONHMHCEDI offset mismatch");
static_assert(offsetof(IIAFEBHHBED, ONBOKIHOBCA) == 0x38, "IIAFEBHHBED.ONBOKIHOBCA offset mismatch");
static_assert(offsetof(IIAFEBHHBED, MIJMIIENKAK) == 0x40, "IIAFEBHHBED.MIJMIIENKAK offset mismatch");
static_assert(offsetof(IIAFEBHHBED, EHMJOACJLCG) == 0x48, "IIAFEBHHBED.EHMJOACJLCG offset mismatch");
static_assert(offsetof(IIAFEBHHBED, IJDCKBPPNMD) == 0x50, "IIAFEBHHBED.IJDCKBPPNMD offset mismatch");
static_assert(offsetof(IIAFEBHHBED, NINPJMDPDPO) == 0x58, "IIAFEBHHBED.NINPJMDPDPO offset mismatch");
static_assert(offsetof(IIAFEBHHBED, NOLLEHFIJHH) == 0x5C, "IIAFEBHHBED.NOLLEHFIJHH offset mismatch");
static_assert(offsetof(IIAFEBHHBED, PGMIOKKLHIE) == 0x60, "IIAFEBHHBED.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
