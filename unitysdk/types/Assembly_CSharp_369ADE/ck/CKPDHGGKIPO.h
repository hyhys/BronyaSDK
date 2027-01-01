#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKPDHGGKIPO_CTOR_OFFSET UNITYSDK_OFFSET(0xED3BE90)
#define CKPDHGGKIPO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED3C080)
#define CKPDHGGKIPO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED3C6A0)
#define CKPDHGGKIPO_BEMNHPEOGBB_OFFSET UNITYSDK_OFFSET(0xED3C330)
#define CKPDHGGKIPO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED3DD20)
#define CKPDHGGKIPO_TICK_OFFSET UNITYSDK_OFFSET(0xED3DD70)
#define CKPDHGGKIPO_PAJDCKGLIJI_OFFSET UNITYSDK_OFFSET(0xED3DE60)
#define CKPDHGGKIPO_HNIJOJOPMHO_OFFSET UNITYSDK_OFFSET(0xED3DFB0)
#define CKPDHGGKIPO_DHLDAJPIPIN_OFFSET UNITYSDK_OFFSET(0xED3E100)
#define CKPDHGGKIPO_NOMFMJDEIAN_OFFSET UNITYSDK_OFFSET(0xED3D660)
#define CKPDHGGKIPO_NNDEDGOMIBE_OFFSET UNITYSDK_OFFSET(0xED3CE10)

namespace offsets {
struct CKPDHGGKIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60431u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPGIOAEIACN = 0x18u;
    static constexpr ::std::size_t kField_FJJCPJNINDE = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OODBJDPKKKF = 0x30u;
    static constexpr ::std::size_t kField_CAKGIICDAJF = 0x38u;
    static constexpr ::std::size_t kField_HBCDNGJDPCE = 0x40u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3BE90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED3C080u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED3C6A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BEMNHPEOGBB = 0xED3C330u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED3DD20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED3DD70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PAJDCKGLIJI = 0xED3DE60u;
    static constexpr ::std::uintptr_t kRva_HNIJOJOPMHO = 0xED3DFB0u;
    static constexpr ::std::uintptr_t kRva_DHLDAJPIPIN = 0xED3E100u;
    static constexpr ::std::uintptr_t kRva_NOMFMJDEIAN = 0xED3D660u;
    static constexpr ::std::uintptr_t kRva_NNDEDGOMIBE = 0xED3CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKPDHGGKIPO_TypeDefinitionIndex = 60431u;
#pragma pack(push, 1)
class CKPDHGGKIPO : public ::GELIALJDFBL {
public:
    ::PBGJFNCHEJO* EPGIOAEIACN; // 0x18
    ::KFELGAIGHAP* FJJCPJNINDE; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* OODBJDPKKKF; // 0x30
    ::KFELGAIGHAP* CAKGIICDAJF; // 0x38
    ::KFELGAIGHAP* HBCDNGJDPCE; // 0x40
    ::RPG::GameCore::CreateSharedSummonUnit* OFKGLJOAMLD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateSharedSummonUnit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateSharedSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateSharedSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED3C080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED3C6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BEMNHPEOGBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMNHPEOGBB { static constexpr ::std::uintptr_t rva = 0xED3C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMNHPEOGBB"; using Fn = Fn_BEMNHPEOGBB; };
    ::System::Void BEMNHPEOGBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_BEMNHPEOGBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_BEMNHPEOGBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED3DD20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED3DD70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PAJDCKGLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAJDCKGLIJI { static constexpr ::std::uintptr_t rva = 0xED3DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJDCKGLIJI"; using Fn = Fn_PAJDCKGLIJI; };
    ::System::Void PAJDCKGLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_PAJDCKGLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_PAJDCKGLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIJOJOPMHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNIJOJOPMHO { static constexpr ::std::uintptr_t rva = 0xED3DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIJOJOPMHO"; using Fn = Fn_HNIJOJOPMHO; };
    ::System::Void HNIJOJOPMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_HNIJOJOPMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_HNIJOJOPMHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLDAJPIPIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHLDAJPIPIN { static constexpr ::std::uintptr_t rva = 0xED3E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLDAJPIPIN"; using Fn = Fn_DHLDAJPIPIN; };
    ::System::Void DHLDAJPIPIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_DHLDAJPIPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_DHLDAJPIPIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOMFMJDEIAN = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::HHCKNGMIAKL*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NOMFMJDEIAN { static constexpr ::std::uintptr_t rva = 0xED3D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMFMJDEIAN"; using Fn = Fn_NOMFMJDEIAN; };
    ::RPG::GameCore::GameEntity* NOMFMJDEIAN(::System::UInt32 a1, ::HHCKNGMIAKL* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_NOMFMJDEIAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::HHCKNGMIAKL*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_NOMFMJDEIAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NNDEDGOMIBE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityPosAdaptionConfig*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NNDEDGOMIBE { static constexpr ::std::uintptr_t rva = 0xED3CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDEDGOMIBE"; using Fn = Fn_NNDEDGOMIBE; };
    ::System::Void NNDEDGOMIBE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::EntityPosAdaptionConfig* a4, ::UnityEngine::Quaternion* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPDHGGKIPO_NNDEDGOMIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityPosAdaptionConfig*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPDHGGKIPO_NNDEDGOMIBE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKPDHGGKIPO) == 0x50, "CKPDHGGKIPO size mismatch");
static_assert(offsetof(CKPDHGGKIPO, EPGIOAEIACN) == 0x18, "CKPDHGGKIPO.EPGIOAEIACN offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, FJJCPJNINDE) == 0x20, "CKPDHGGKIPO.FJJCPJNINDE offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, DDDNLILNMKA) == 0x28, "CKPDHGGKIPO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, OODBJDPKKKF) == 0x30, "CKPDHGGKIPO.OODBJDPKKKF offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, CAKGIICDAJF) == 0x38, "CKPDHGGKIPO.CAKGIICDAJF offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, HBCDNGJDPCE) == 0x40, "CKPDHGGKIPO.HBCDNGJDPCE offset mismatch");
static_assert(offsetof(CKPDHGGKIPO, OFKGLJOAMLD) == 0x48, "CKPDHGGKIPO.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
