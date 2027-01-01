#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMOLODHKOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC4BFD50)
#define KMOLODHKOOC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC4BFD60)
#define KMOLODHKOOC_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC4BFE20)
#define KMOLODHKOOC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC4BFEA0)
#define KMOLODHKOOC_EOJIBJNLKPG_OFFSET UNITYSDK_OFFSET(0xC4C0650)
#define KMOLODHKOOC_BIKINAPEFDF_OFFSET UNITYSDK_OFFSET(0xC4C0ED0)
#define KMOLODHKOOC_HLLCGAJGDOJ_OFFSET UNITYSDK_OFFSET(0xC4C10A0)
#define KMOLODHKOOC_LALJEAMIKMG_OFFSET UNITYSDK_OFFSET(0xC4C17A0)
#define KMOLODHKOOC_ENJFFAMMCOC_OFFSET UNITYSDK_OFFSET(0xC4C18A0)
#define KMOLODHKOOC_AILJLGCLMMB_OFFSET UNITYSDK_OFFSET(0xC4C1230)
#define KMOLODHKOOC_PHHEHKGCBBD_OFFSET UNITYSDK_OFFSET(0xC4C1A30)
#define KMOLODHKOOC_ILHELNCNMIN_OFFSET UNITYSDK_OFFSET(0xC4C1350)
#define KMOLODHKOOC_CNDJEHOGBKD_OFFSET UNITYSDK_OFFSET(0xC4C1410)
#define KMOLODHKOOC_MOMDKFBHLND_OFFSET UNITYSDK_OFFSET(0xC4C1560)
#define KMOLODHKOOC_GAANILINAEE_OFFSET UNITYSDK_OFFSET(0xC4C1620)
#define KMOLODHKOOC_HPMIIHEDDAO_OFFSET UNITYSDK_OFFSET(0xC4C16E0)
#define KMOLODHKOOC_ILDHNGGKHJG_OFFSET UNITYSDK_OFFSET(0xC4C1B20)
#define KMOLODHKOOC_ACFFPBDJIGP_OFFSET UNITYSDK_OFFSET(0xC4C1E50)
#define KMOLODHKOOC_GLHLPNBLKBN_OFFSET UNITYSDK_OFFSET(0xC4C1D80)
#define KMOLODHKOOC_FEPGPHDHEOB_OFFSET UNITYSDK_OFFSET(0xC4C1EB0)

namespace offsets {
struct KMOLODHKOOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79516u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4BFD50u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC4BFD60u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC4BFE20u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC4BFEA0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_EOJIBJNLKPG = 0xC4C0650u;
    static constexpr ::std::uintptr_t kRva_BIKINAPEFDF = 0xC4C0ED0u;
    static constexpr ::std::uintptr_t kRva_HLLCGAJGDOJ = 0xC4C10A0u;
    static constexpr ::std::uintptr_t kRva_LALJEAMIKMG = 0xC4C17A0u;
    static constexpr ::std::uintptr_t kRva_ENJFFAMMCOC = 0xC4C18A0u;
    static constexpr ::std::uintptr_t kRva_AILJLGCLMMB = 0xC4C1230u;
    static constexpr ::std::uintptr_t kRva_PHHEHKGCBBD = 0xC4C1A30u;
    static constexpr ::std::uintptr_t kRva_ILHELNCNMIN = 0xC4C1350u;
    static constexpr ::std::uintptr_t kRva_CNDJEHOGBKD = 0xC4C1410u;
    static constexpr ::std::uintptr_t kRva_MOMDKFBHLND = 0xC4C1560u;
    static constexpr ::std::uintptr_t kRva_GAANILINAEE = 0xC4C1620u;
    static constexpr ::std::uintptr_t kRva_HPMIIHEDDAO = 0xC4C16E0u;
    static constexpr ::std::uintptr_t kRva_ILDHNGGKHJG = 0xC4C1B20u;
    static constexpr ::std::uintptr_t kRva_ACFFPBDJIGP = 0xC4C1E50u;
    static constexpr ::std::uintptr_t kRva_GLHLPNBLKBN = 0xC4C1D80u;
    static constexpr ::std::uintptr_t kRva_FEPGPHDHEOB = 0xC4C1EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMOLODHKOOC_TypeDefinitionIndex = 79516u;
#pragma pack(push, 1)
class KMOLODHKOOC : public ::Il2CppObject {
public:
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x10
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4BFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC4BFD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC4BFE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC4BFEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOJIBJNLKPG = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EOJIBJNLKPG { static constexpr ::std::uintptr_t rva = 0xC4C0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJIBJNLKPG"; using Fn = Fn_EOJIBJNLKPG; };
    ::System::Int32 EOJIBJNLKPG(::GHMGGIHEHJE* a1, ::System::Int32* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_EOJIBJNLKPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_EOJIBJNLKPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BIKINAPEFDF = ::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*);
    struct Hook_BIKINAPEFDF { static constexpr ::std::uintptr_t rva = 0xC4C0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKINAPEFDF"; using Fn = Fn_BIKINAPEFDF; };
    ::System::Boolean BIKINAPEFDF(::BAHEINMHOAC* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_BIKINAPEFDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_BIKINAPEFDF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HLLCGAJGDOJ = ::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_HLLCGAJGDOJ { static constexpr ::std::uintptr_t rva = 0xC4C10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLCGAJGDOJ"; using Fn = Fn_HLLCGAJGDOJ; };
    ::System::Boolean HLLCGAJGDOJ(::BAHEINMHOAC* a1, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_HLLCGAJGDOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_HLLCGAJGDOJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LALJEAMIKMG = ::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LALJEAMIKMG { static constexpr ::std::uintptr_t rva = 0xC4C17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LALJEAMIKMG"; using Fn = Fn_LALJEAMIKMG; };
    ::System::Boolean LALJEAMIKMG(::BAHEINMHOAC* a1, ::GHMGGIHEHJE* a2, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_LALJEAMIKMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHEINMHOAC*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_LALJEAMIKMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ENJFFAMMCOC = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*);
    struct Hook_ENJFFAMMCOC { static constexpr ::std::uintptr_t rva = 0xC4C18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJFFAMMCOC"; using Fn = Fn_ENJFFAMMCOC; };
    ::System::Boolean ENJFFAMMCOC(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_ENJFFAMMCOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_ENJFFAMMCOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AILJLGCLMMB = ::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AILJLGCLMMB { static constexpr ::std::uintptr_t rva = 0xC4C1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILJLGCLMMB"; using Fn = Fn_AILJLGCLMMB; };
    ::System::UInt32 AILJLGCLMMB(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_AILJLGCLMMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_AILJLGCLMMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHHEHKGCBBD = ::System::UInt32 (*)(::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHHEHKGCBBD { static constexpr ::std::uintptr_t rva = 0xC4C1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHEHKGCBBD"; using Fn = Fn_PHHEHKGCBBD; };
    static ::System::UInt32 PHHEHKGCBBD(::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_PHHEHKGCBBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_PHHEHKGCBBD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILHELNCNMIN = ::System::Single (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ILHELNCNMIN { static constexpr ::std::uintptr_t rva = 0xC4C1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHELNCNMIN"; using Fn = Fn_ILHELNCNMIN; };
    static ::System::Single ILHELNCNMIN(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_ILHELNCNMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_ILHELNCNMIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CNDJEHOGBKD = ::System::Boolean (*)(::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*);
    struct Hook_CNDJEHOGBKD { static constexpr ::std::uintptr_t rva = 0xC4C1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDJEHOGBKD"; using Fn = Fn_CNDJEHOGBKD; };
    static ::System::Boolean CNDJEHOGBKD(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_CNDJEHOGBKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_CNDJEHOGBKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOMDKFBHLND = ::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_MOMDKFBHLND { static constexpr ::std::uintptr_t rva = 0xC4C1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOMDKFBHLND"; using Fn = Fn_MOMDKFBHLND; };
    static ::System::Int32 MOMDKFBHLND(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_MOMDKFBHLND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_MOMDKFBHLND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAANILINAEE = ::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_GAANILINAEE { static constexpr ::std::uintptr_t rva = 0xC4C1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAANILINAEE"; using Fn = Fn_GAANILINAEE; };
    static ::System::Int32 GAANILINAEE(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_GAANILINAEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_GAANILINAEE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPMIIHEDDAO = ::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HPMIIHEDDAO { static constexpr ::std::uintptr_t rva = 0xC4C16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMIIHEDDAO"; using Fn = Fn_HPMIIHEDDAO; };
    static ::System::Boolean HPMIIHEDDAO(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_HPMIIHEDDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_HPMIIHEDDAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILDHNGGKHJG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILDHNGGKHJG { static constexpr ::std::uintptr_t rva = 0xC4C1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDHNGGKHJG"; using Fn = Fn_ILDHNGGKHJG; };
    ::System::Void ILDHNGGKHJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_ILDHNGGKHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_ILDHNGGKHJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACFFPBDJIGP = ::System::Boolean (*)(::RPG::Client::B51Racing::RoadRashGameHitNotifyData*, const ::MethodInfo*);
    struct Hook_ACFFPBDJIGP { static constexpr ::std::uintptr_t rva = 0xC4C1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFFPBDJIGP"; using Fn = Fn_ACFFPBDJIGP; };
    static ::System::Boolean ACFFPBDJIGP(::RPG::Client::B51Racing::RoadRashGameHitNotifyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_ACFFPBDJIGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::B51Racing::RoadRashGameHitNotifyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_ACFFPBDJIGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLHLPNBLKBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLHLPNBLKBN { static constexpr ::std::uintptr_t rva = 0xC4C1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHLPNBLKBN"; using Fn = Fn_GLHLPNBLKBN; };
    ::System::Boolean GLHLPNBLKBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_GLHLPNBLKBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_GLHLPNBLKBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEPGPHDHEOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEPGPHDHEOB { static constexpr ::std::uintptr_t rva = 0xC4C1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPGPHDHEOB"; using Fn = Fn_FEPGPHDHEOB; };
    ::System::Boolean FEPGPHDHEOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOLODHKOOC_FEPGPHDHEOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOLODHKOOC_FEPGPHDHEOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMOLODHKOOC) == 0x20, "KMOLODHKOOC size mismatch");
static_assert(offsetof(KMOLODHKOOC, EEFMDEHLLFI) == 0x10, "KMOLODHKOOC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KMOLODHKOOC, PDENFEFCAGN) == 0x18, "KMOLODHKOOC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
