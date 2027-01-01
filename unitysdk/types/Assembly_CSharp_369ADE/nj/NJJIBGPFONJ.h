#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NJJIBGPFONJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA9AC0)
#define NJJIBGPFONJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCA9BB0)
#define NJJIBGPFONJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCA9DB0)
#define NJJIBGPFONJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCAA910)
#define NJJIBGPFONJ_TICK_OFFSET UNITYSDK_OFFSET(0xCCAA960)
#define NJJIBGPFONJ_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xCCAA5D0)
#define NJJIBGPFONJ_AEMABNHMCAI_OFFSET UNITYSDK_OFFSET(0xCCAA690)
#define NJJIBGPFONJ_DNGKEBIBKLA_OFFSET UNITYSDK_OFFSET(0xCCAA2B0)
#define NJJIBGPFONJ_HBLGHOCOHAL_OFFSET UNITYSDK_OFFSET(0xCCAA4F0)

namespace offsets {
struct NJJIBGPFONJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55208u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIGDIMNGMAA = 0x18u;
    static constexpr ::std::size_t kField_JPEFFCLHJLO = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_DFDEFDBLMJB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA9AC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCA9BB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCA9DB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCCAA910u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCAA960u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0xCCAA5D0u;
    static constexpr ::std::uintptr_t kRva_AEMABNHMCAI = 0xCCAA690u;
    static constexpr ::std::uintptr_t kRva_DNGKEBIBKLA = 0xCCAA2B0u;
    static constexpr ::std::uintptr_t kRva_HBLGHOCOHAL = 0xCCAA4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJJIBGPFONJ_TypeDefinitionIndex = 55208u;
#pragma pack(push, 1)
class NJJIBGPFONJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraphComponent* LIGDIMNGMAA; // 0x18
    ::KFELGAIGHAP* JPEFFCLHJLO; // 0x20
    ::RPG::GameCore::HeliobusSNSQuickPost* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::KFELGAIGHAP* DFDEFDBLMJB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HeliobusSNSQuickPost*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HeliobusSNSQuickPost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HeliobusSNSQuickPost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCA9BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCA9DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCCAA910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCAA960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0xCCAA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEMABNHMCAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEMABNHMCAI { static constexpr ::std::uintptr_t rva = 0xCCAA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMABNHMCAI"; using Fn = Fn_AEMABNHMCAI; };
    ::System::Boolean AEMABNHMCAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_AEMABNHMCAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_AEMABNHMCAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNGKEBIBKLA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNGKEBIBKLA { static constexpr ::std::uintptr_t rva = 0xCCAA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGKEBIBKLA"; using Fn = Fn_DNGKEBIBKLA; };
    ::System::Void DNGKEBIBKLA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_DNGKEBIBKLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_DNGKEBIBKLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBLGHOCOHAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLGHOCOHAL { static constexpr ::std::uintptr_t rva = 0xCCAA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLGHOCOHAL"; using Fn = Fn_HBLGHOCOHAL; };
    ::System::Void HBLGHOCOHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIBGPFONJ_HBLGHOCOHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIBGPFONJ_HBLGHOCOHAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJJIBGPFONJ) == 0x40, "NJJIBGPFONJ size mismatch");
static_assert(offsetof(NJJIBGPFONJ, LIGDIMNGMAA) == 0x18, "NJJIBGPFONJ.LIGDIMNGMAA offset mismatch");
static_assert(offsetof(NJJIBGPFONJ, JPEFFCLHJLO) == 0x20, "NJJIBGPFONJ.JPEFFCLHJLO offset mismatch");
static_assert(offsetof(NJJIBGPFONJ, OFKGLJOAMLD) == 0x28, "NJJIBGPFONJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NJJIBGPFONJ, DDDNLILNMKA) == 0x30, "NJJIBGPFONJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NJJIBGPFONJ, DFDEFDBLMJB) == 0x38, "NJJIBGPFONJ.DFDEFDBLMJB offset mismatch");
UNITYSDK_DIAG_POP
