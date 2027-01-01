#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDKOJCCDEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD16FF50)
#define PDKOJCCDEKJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD16FF80)
#define PDKOJCCDEKJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD1707C0)
#define PDKOJCCDEKJ_TICK_OFFSET UNITYSDK_OFFSET(0xD170810)
#define PDKOJCCDEKJ_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0xD1704C0)

namespace offsets {
struct PDKOJCCDEKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54395u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EENKEBPDHCN = 0x28u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0x30u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x3Cu;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x4Cu;
    static constexpr ::std::size_t kField_FCAOOKFEOHC = 0x50u;
    static constexpr ::std::size_t kField_ACDOFFNEDEF = 0x5Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16FF50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD16FF80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD1707C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD170810u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_APCGKNBLMPE = 0xD1704C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDKOJCCDEKJ_TypeDefinitionIndex = 54395u;
#pragma pack(push, 1)
class PDKOJCCDEKJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* EENKEBPDHCN; // 0x28
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0x30
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x3C
    ::System::Single KLBFFEFFJID; // 0x4C
    ::UnityEngine::Vector3 FCAOOKFEOHC; // 0x50
    ::UnityEngine::Quaternion ACDOFFNEDEF; // 0x5C
    ::System::Single PGMIOKKLHIE; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKOJCCDEKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKOJCCDEKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD16FF80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKOJCCDEKJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKOJCCDEKJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD1707C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKOJCCDEKJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKOJCCDEKJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD170810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKOJCCDEKJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKOJCCDEKJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_APCGKNBLMPE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_APCGKNBLMPE { static constexpr ::std::uintptr_t rva = 0xD1704C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCGKNBLMPE"; using Fn = Fn_APCGKNBLMPE; };
    ::System::Void APCGKNBLMPE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKOJCCDEKJ_APCGKNBLMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKOJCCDEKJ_APCGKNBLMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDKOJCCDEKJ) == 0x70, "PDKOJCCDEKJ size mismatch");
static_assert(offsetof(PDKOJCCDEKJ, EENKEBPDHCN) == 0x28, "PDKOJCCDEKJ.EENKEBPDHCN offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, OIMMGKNHKOA) == 0x30, "PDKOJCCDEKJ.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, HBAIICJGPGC) == 0x3C, "PDKOJCCDEKJ.HBAIICJGPGC offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, KLBFFEFFJID) == 0x4C, "PDKOJCCDEKJ.KLBFFEFFJID offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, FCAOOKFEOHC) == 0x50, "PDKOJCCDEKJ.FCAOOKFEOHC offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, ACDOFFNEDEF) == 0x5C, "PDKOJCCDEKJ.ACDOFFNEDEF offset mismatch");
static_assert(offsetof(PDKOJCCDEKJ, PGMIOKKLHIE) == 0x6C, "PDKOJCCDEKJ.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
