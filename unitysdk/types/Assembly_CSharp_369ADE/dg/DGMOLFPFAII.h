#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DGMOLFPFAII_CTOR_OFFSET UNITYSDK_OFFSET(0x1036FFD0)
#define DGMOLFPFAII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x103700C0)
#define DGMOLFPFAII_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x103701C0)
#define DGMOLFPFAII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x103702D0)
#define DGMOLFPFAII_LINOOBJGCGJ_OFFSET UNITYSDK_OFFSET(0x10370440)
#define DGMOLFPFAII_TICK_OFFSET UNITYSDK_OFFSET(0x10370770)

namespace offsets {
struct DGMOLFPFAII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54609u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_APKCGCNFBHH = 0x28u;
    static constexpr ::std::size_t kField_EEEHOHABOMP = 0x30u;
    static constexpr ::std::size_t kField_NPKHIOKHDPK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1036FFD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x103700C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x103701C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x103702D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LINOOBJGCGJ = 0x10370440u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x10370770u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMOLFPFAII_TypeDefinitionIndex = 54609u;
#pragma pack(push, 1)
class DGMOLFPFAII : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AdvIsometricZoomListener* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::KFELGAIGHAP* APKCGCNFBHH; // 0x28
    ::KFELGAIGHAP* EEEHOHABOMP; // 0x30
    ::System::Boolean NPKHIOKHDPK; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvIsometricZoomListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1036FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvIsometricZoomListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvIsometricZoomListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x103700C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x103701C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x103702D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LINOOBJGCGJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LINOOBJGCGJ { static constexpr ::std::uintptr_t rva = 0x10370440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINOOBJGCGJ"; using Fn = Fn_LINOOBJGCGJ; };
    ::System::Void LINOOBJGCGJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_LINOOBJGCGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_LINOOBJGCGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x10370770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMOLFPFAII_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMOLFPFAII_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMOLFPFAII) == 0x40, "DGMOLFPFAII size mismatch");
static_assert(offsetof(DGMOLFPFAII, IGHAHBNLIJA) == 0x18, "DGMOLFPFAII.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DGMOLFPFAII, EEFMDEHLLFI) == 0x20, "DGMOLFPFAII.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DGMOLFPFAII, APKCGCNFBHH) == 0x28, "DGMOLFPFAII.APKCGCNFBHH offset mismatch");
static_assert(offsetof(DGMOLFPFAII, EEEHOHABOMP) == 0x30, "DGMOLFPFAII.EEEHOHABOMP offset mismatch");
static_assert(offsetof(DGMOLFPFAII, NPKHIOKHDPK) == 0x38, "DGMOLFPFAII.NPKHIOKHDPK offset mismatch");
UNITYSDK_DIAG_POP
