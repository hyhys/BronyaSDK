#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define LLCHJHBLHEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC768710)
#define LLCHJHBLHEG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC768740)
#define LLCHJHBLHEG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC768A10)
#define LLCHJHBLHEG_TICK_OFFSET UNITYSDK_OFFSET(0xC768A60)
#define LLCHJHBLHEG_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0xC768BF0)

namespace offsets {
struct LLCHJHBLHEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54373u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCPOJALEGGF = 0x28u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x30u;
    static constexpr ::std::size_t kField_ACDOFFNEDEF = 0x34u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x44u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC768710u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC768740u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC768A10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC768A60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_APCGKNBLMPE = 0xC768BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLCHJHBLHEG_TypeDefinitionIndex = 54373u;
#pragma pack(push, 1)
class LLCHJHBLHEG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PCPOJALEGGF; // 0x28
    ::System::Single KLBFFEFFJID; // 0x30
    ::UnityEngine::Quaternion ACDOFFNEDEF; // 0x34
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x44
    ::System::Single PGMIOKKLHIE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerProcessBill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC768710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerProcessBill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCHJHBLHEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerProcessBill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCHJHBLHEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC768740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCHJHBLHEG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCHJHBLHEG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC768A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCHJHBLHEG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCHJHBLHEG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC768A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCHJHBLHEG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCHJHBLHEG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_APCGKNBLMPE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_APCGKNBLMPE { static constexpr ::std::uintptr_t rva = 0xC768BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCGKNBLMPE"; using Fn = Fn_APCGKNBLMPE; };
    ::System::Void APCGKNBLMPE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCHJHBLHEG_APCGKNBLMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCHJHBLHEG_APCGKNBLMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLCHJHBLHEG) == 0x58, "LLCHJHBLHEG size mismatch");
static_assert(offsetof(LLCHJHBLHEG, PCPOJALEGGF) == 0x28, "LLCHJHBLHEG.PCPOJALEGGF offset mismatch");
static_assert(offsetof(LLCHJHBLHEG, KLBFFEFFJID) == 0x30, "LLCHJHBLHEG.KLBFFEFFJID offset mismatch");
static_assert(offsetof(LLCHJHBLHEG, ACDOFFNEDEF) == 0x34, "LLCHJHBLHEG.ACDOFFNEDEF offset mismatch");
static_assert(offsetof(LLCHJHBLHEG, HBAIICJGPGC) == 0x44, "LLCHJHBLHEG.HBAIICJGPGC offset mismatch");
static_assert(offsetof(LLCHJHBLHEG, PGMIOKKLHIE) == 0x54, "LLCHJHBLHEG.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
