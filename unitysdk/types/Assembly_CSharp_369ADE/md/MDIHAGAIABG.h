#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MDIHAGAIABG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DCAC0)
#define MDIHAGAIABG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8DCCF0)
#define MDIHAGAIABG_TICK_OFFSET UNITYSDK_OFFSET(0xC8DCF10)
#define MDIHAGAIABG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8DCF70)
#define MDIHAGAIABG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8DCE60)
#define MDIHAGAIABG_GKNMFMCEOIE_OFFSET UNITYSDK_OFFSET(0xC8DD130)
#define MDIHAGAIABG_CPPDMMMIOKK_OFFSET UNITYSDK_OFFSET(0xC8DD370)
#define MDIHAGAIABG_MOOAGPDEGPJ_OFFSET UNITYSDK_OFFSET(0xC8DD7C0)
#define MDIHAGAIABG_HKBFABGNOMA_OFFSET UNITYSDK_OFFSET(0xC8DDC10)

namespace offsets {
struct MDIHAGAIABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54879u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCJLKFBFBDP = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_NFHMIBMNKPJ = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DOANFEPKNKG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DCAC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8DCCF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC8DCF10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC8DCF70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC8DCE60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_GKNMFMCEOIE = 0xC8DD130u;
    static constexpr ::std::uintptr_t kRva_CPPDMMMIOKK = 0xC8DD370u;
    static constexpr ::std::uintptr_t kRva_MOOAGPDEGPJ = 0xC8DD7C0u;
    static constexpr ::std::uintptr_t kRva_HKBFABGNOMA = 0xC8DDC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDIHAGAIABG_TypeDefinitionIndex = 54879u;
#pragma pack(push, 1)
class MDIHAGAIABG : public ::GELIALJDFBL {
public:
    using TargetMissionStatus = ::MDIHAGAIABG__TargetMissionStatus;
    ::KFELGAIGHAP* OCJLKFBFBDP; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* NFHMIBMNKPJ; // 0x28
    ::RPG::GameCore::CheckMainMissionFinishedInCurrentVersion* OFKGLJOAMLD; // 0x30
    ::System::UInt32 DOANFEPKNKG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckMainMissionFinishedInCurrentVersion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CheckMainMissionFinishedInCurrentVersion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckMainMissionFinishedInCurrentVersion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8DCCF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC8DCF10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC8DCF70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC8DCE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GKNMFMCEOIE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GKNMFMCEOIE { static constexpr ::std::uintptr_t rva = 0xC8DD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKNMFMCEOIE"; using Fn = Fn_GKNMFMCEOIE; };
    ::System::Void GKNMFMCEOIE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_GKNMFMCEOIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_GKNMFMCEOIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPPDMMMIOKK = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPPDMMMIOKK { static constexpr ::std::uintptr_t rva = 0xC8DD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPDMMMIOKK"; using Fn = Fn_CPPDMMMIOKK; };
    ::System::Boolean CPPDMMMIOKK(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_CPPDMMMIOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_CPPDMMMIOKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOOAGPDEGPJ = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MOOAGPDEGPJ { static constexpr ::std::uintptr_t rva = 0xC8DD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOAGPDEGPJ"; using Fn = Fn_MOOAGPDEGPJ; };
    ::System::Boolean MOOAGPDEGPJ(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_MOOAGPDEGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_MOOAGPDEGPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKBFABGNOMA = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKBFABGNOMA { static constexpr ::std::uintptr_t rva = 0xC8DDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBFABGNOMA"; using Fn = Fn_HKBFABGNOMA; };
    ::System::Boolean HKBFABGNOMA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIHAGAIABG_HKBFABGNOMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIHAGAIABG_HKBFABGNOMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDIHAGAIABG) == 0x40, "MDIHAGAIABG size mismatch");
static_assert(offsetof(MDIHAGAIABG, OCJLKFBFBDP) == 0x18, "MDIHAGAIABG.OCJLKFBFBDP offset mismatch");
static_assert(offsetof(MDIHAGAIABG, DDDNLILNMKA) == 0x20, "MDIHAGAIABG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MDIHAGAIABG, NFHMIBMNKPJ) == 0x28, "MDIHAGAIABG.NFHMIBMNKPJ offset mismatch");
static_assert(offsetof(MDIHAGAIABG, OFKGLJOAMLD) == 0x30, "MDIHAGAIABG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MDIHAGAIABG, DOANFEPKNKG) == 0x38, "MDIHAGAIABG.DOANFEPKNKG offset mismatch");
UNITYSDK_DIAG_POP
