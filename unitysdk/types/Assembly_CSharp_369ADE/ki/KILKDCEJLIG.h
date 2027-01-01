#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KILKDCEJLIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C0650)
#define KILKDCEJLIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3C06A0)
#define KILKDCEJLIG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC3C08F0)
#define KILKDCEJLIG_TICK_OFFSET UNITYSDK_OFFSET(0xC3C0940)
#define KILKDCEJLIG_PFHBHAKCCME_OFFSET UNITYSDK_OFFSET(0xC3C1430)
#define KILKDCEJLIG_NEACKLFJFDL_OFFSET UNITYSDK_OFFSET(0xC3C1180)
#define KILKDCEJLIG_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xC3C1800)

namespace offsets {
struct KILKDCEJLIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54376u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x28u;
    static constexpr ::std::size_t kField_IJDCKBPPNMD = 0x30u;
    static constexpr ::std::size_t kField_EPDMDINOGJO = 0x38u;
    static constexpr ::std::size_t kField_IOCHOFBMBKG = 0x40u;
    static constexpr ::std::size_t kField_MCFPCODHEBK = 0x44u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C0650u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3C06A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC3C08F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC3C0940u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PFHBHAKCCME = 0xC3C1430u;
    static constexpr ::std::uintptr_t kRva_NEACKLFJFDL = 0xC3C1180u;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xC3C1800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KILKDCEJLIG_TypeDefinitionIndex = 54376u;
#pragma pack(push, 1)
class KILKDCEJLIG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x28
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* IJDCKBPPNMD; // 0x30
    ::System::String* EPDMDINOGJO; // 0x38
    ::System::Boolean IOCHOFBMBKG; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single MCFPCODHEBK; // 0x44
    ::System::Single PGMIOKKLHIE; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerWaitEating*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerWaitEating* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerWaitEating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3C06A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC3C08F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC3C0940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PFHBHAKCCME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFHBHAKCCME { static constexpr ::std::uintptr_t rva = 0xC3C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHBHAKCCME"; using Fn = Fn_PFHBHAKCCME; };
    ::System::Void PFHBHAKCCME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_PFHBHAKCCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_PFHBHAKCCME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEACKLFJFDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEACKLFJFDL { static constexpr ::std::uintptr_t rva = 0xC3C1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEACKLFJFDL"; using Fn = Fn_NEACKLFJFDL; };
    ::System::Void NEACKLFJFDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_NEACKLFJFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_NEACKLFJFDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xC3C1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILKDCEJLIG_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILKDCEJLIG_HHGNECAGCCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KILKDCEJLIG) == 0x50, "KILKDCEJLIG size mismatch");
static_assert(offsetof(KILKDCEJLIG, MIJMIIENKAK) == 0x28, "KILKDCEJLIG.MIJMIIENKAK offset mismatch");
static_assert(offsetof(KILKDCEJLIG, IJDCKBPPNMD) == 0x30, "KILKDCEJLIG.IJDCKBPPNMD offset mismatch");
static_assert(offsetof(KILKDCEJLIG, EPDMDINOGJO) == 0x38, "KILKDCEJLIG.EPDMDINOGJO offset mismatch");
static_assert(offsetof(KILKDCEJLIG, IOCHOFBMBKG) == 0x40, "KILKDCEJLIG.IOCHOFBMBKG offset mismatch");
static_assert(offsetof(KILKDCEJLIG, MCFPCODHEBK) == 0x44, "KILKDCEJLIG.MCFPCODHEBK offset mismatch");
static_assert(offsetof(KILKDCEJLIG, PGMIOKKLHIE) == 0x48, "KILKDCEJLIG.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
