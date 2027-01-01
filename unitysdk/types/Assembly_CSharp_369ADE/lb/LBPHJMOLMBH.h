#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LBPHJMOLMBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E0A50)
#define LBPHJMOLMBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5E0A60)
#define LBPHJMOLMBH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5E0AA0)
#define LBPHJMOLMBH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5E0BC0)
#define LBPHJMOLMBH_TICK_OFFSET UNITYSDK_OFFSET(0xC5E0C20)
#define LBPHJMOLMBH_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xC5E1020)
#define LBPHJMOLMBH_AFFPFFMPBLG_OFFSET UNITYSDK_OFFSET(0xC5E0B00)
#define LBPHJMOLMBH_AFFPFFMPBLG_OFFSET_2 UNITYSDK_OFFSET(0xC5E0F70)

namespace offsets {
struct LBPHJMOLMBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_PBMPHMBHIJN = 0x28u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x2Cu;
    static constexpr ::std::size_t kField_OKKIOIBIFIP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E0A50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5E0A60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5E0AA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5E0BC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5E0C20u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xC5E1020u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_AFFPFFMPBLG = 0xC5E0B00u;
    static constexpr ::std::uintptr_t kRva_AFFPFFMPBLG_2 = 0xC5E0F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBPHJMOLMBH_TypeDefinitionIndex = 60815u;
#pragma pack(push, 1)
class LBPHJMOLMBH : public ::GELIALJDFBL {
public:
    ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single PBMPHMBHIJN; // 0x28
    ::System::Boolean HNALEMBOBFE; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 OKKIOIBIFIP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5E0A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5E0AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5E0BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5E0C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xC5E1020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AFFPFFMPBLG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFFPFFMPBLG { static constexpr ::std::uintptr_t rva = 0xC5E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFPFFMPBLG"; using Fn = Fn_AFFPFFMPBLG; };
    ::System::Int32 AFFPFFMPBLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_AFFPFFMPBLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_AFFPFFMPBLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFFPFFMPBLG_2 = ::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AFFPFFMPBLG_2 { static constexpr ::std::uintptr_t rva = 0xC5E0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFPFFMPBLG"; using Fn = Fn_AFFPFFMPBLG_2; };
    static ::System::Int32 AFFPFFMPBLG_2(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPHJMOLMBH_AFFPFFMPBLG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPHJMOLMBH_AFFPFFMPBLG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBPHJMOLMBH) == 0x38, "LBPHJMOLMBH size mismatch");
static_assert(offsetof(LBPHJMOLMBH, OFKGLJOAMLD) == 0x18, "LBPHJMOLMBH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LBPHJMOLMBH, DDDNLILNMKA) == 0x20, "LBPHJMOLMBH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LBPHJMOLMBH, PBMPHMBHIJN) == 0x28, "LBPHJMOLMBH.PBMPHMBHIJN offset mismatch");
static_assert(offsetof(LBPHJMOLMBH, HNALEMBOBFE) == 0x2C, "LBPHJMOLMBH.HNALEMBOBFE offset mismatch");
static_assert(offsetof(LBPHJMOLMBH, OKKIOIBIFIP) == 0x30, "LBPHJMOLMBH.OKKIOIBIFIP offset mismatch");
UNITYSDK_DIAG_POP
