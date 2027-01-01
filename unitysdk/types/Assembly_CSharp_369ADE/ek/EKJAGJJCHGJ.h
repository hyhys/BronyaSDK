#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKJAGJJCHGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0F0D0)
#define EKJAGJJCHGJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F0F0F0)
#define EKJAGJJCHGJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F10010)
#define EKJAGJJCHGJ_TICK_OFFSET UNITYSDK_OFFSET(0x16F10060)
#define EKJAGJJCHGJ_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0x16F104E0)
#define EKJAGJJCHGJ_GEJCDMKONEB_OFFSET UNITYSDK_OFFSET(0x16F0F3D0)
#define EKJAGJJCHGJ_JAHEGOPGECP_OFFSET UNITYSDK_OFFSET(0x16F10240)

namespace offsets {
struct EKJAGJJCHGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54389u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBCEKCMKJNB = 0x28u;
    static constexpr ::std::size_t kField_OFLDOAIGGDH = 0x30u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x38u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x48u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0x4Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x58u;
    static constexpr ::std::size_t kField_ILENJCMADMG = 0x5Cu;
    static constexpr ::std::size_t kField_ACDOFFNEDEF = 0x60u;
    static constexpr ::std::size_t kField_ADLOALLJMOB = 0x70u;
    static constexpr ::std::size_t kField_FMLMBCPKBMC = 0x74u;
    static constexpr ::std::size_t kField_FCAOOKFEOHC = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0F0D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F0F0F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F10010u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F10060u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_APCGKNBLMPE = 0x16F104E0u;
    static constexpr ::std::uintptr_t kRva_GEJCDMKONEB = 0x16F0F3D0u;
    static constexpr ::std::uintptr_t kRva_JAHEGOPGECP = 0x16F10240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJAGJJCHGJ_TypeDefinitionIndex = 54389u;
#pragma pack(push, 1)
class EKJAGJJCHGJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PBCEKCMKJNB; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* OFLDOAIGGDH; // 0x30
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x38
    ::System::Single KLBFFEFFJID; // 0x48
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0x4C
    ::System::Single PGMIOKKLHIE; // 0x58
    ::System::Single ILENJCMADMG; // 0x5C
    ::UnityEngine::Quaternion ACDOFFNEDEF; // 0x60
    ::System::Boolean ADLOALLJMOB; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single FMLMBCPKBMC; // 0x74
    ::UnityEngine::Vector3 FCAOOKFEOHC; // 0x78
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterProcessEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterProcessEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterProcessEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F0F0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F10010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F10060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_APCGKNBLMPE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_APCGKNBLMPE { static constexpr ::std::uintptr_t rva = 0x16F104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCGKNBLMPE"; using Fn = Fn_APCGKNBLMPE; };
    ::System::Void APCGKNBLMPE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_APCGKNBLMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_APCGKNBLMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEJCDMKONEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEJCDMKONEB { static constexpr ::std::uintptr_t rva = 0x16F0F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJCDMKONEB"; using Fn = Fn_GEJCDMKONEB; };
    ::System::Void GEJCDMKONEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_GEJCDMKONEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_GEJCDMKONEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAHEGOPGECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAHEGOPGECP { static constexpr ::std::uintptr_t rva = 0x16F10240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHEGOPGECP"; using Fn = Fn_JAHEGOPGECP; };
    ::System::Void JAHEGOPGECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJAGJJCHGJ_JAHEGOPGECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJAGJJCHGJ_JAHEGOPGECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJAGJJCHGJ) == 0x88, "EKJAGJJCHGJ size mismatch");
static_assert(offsetof(EKJAGJJCHGJ, PBCEKCMKJNB) == 0x28, "EKJAGJJCHGJ.PBCEKCMKJNB offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, OFLDOAIGGDH) == 0x30, "EKJAGJJCHGJ.OFLDOAIGGDH offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, HBAIICJGPGC) == 0x38, "EKJAGJJCHGJ.HBAIICJGPGC offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, KLBFFEFFJID) == 0x48, "EKJAGJJCHGJ.KLBFFEFFJID offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, OIMMGKNHKOA) == 0x4C, "EKJAGJJCHGJ.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, PGMIOKKLHIE) == 0x58, "EKJAGJJCHGJ.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, ILENJCMADMG) == 0x5C, "EKJAGJJCHGJ.ILENJCMADMG offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, ACDOFFNEDEF) == 0x60, "EKJAGJJCHGJ.ACDOFFNEDEF offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, ADLOALLJMOB) == 0x70, "EKJAGJJCHGJ.ADLOALLJMOB offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, FMLMBCPKBMC) == 0x74, "EKJAGJJCHGJ.FMLMBCPKBMC offset mismatch");
static_assert(offsetof(EKJAGJJCHGJ, FCAOOKFEOHC) == 0x78, "EKJAGJJCHGJ.FCAOOKFEOHC offset mismatch");
UNITYSDK_DIAG_POP
