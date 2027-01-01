#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HOMBONBJGLB_CTOR_OFFSET UNITYSDK_OFFSET(0x178A0800)
#define HOMBONBJGLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178A0950)
#define HOMBONBJGLB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178A0CA0)
#define HOMBONBJGLB_TICK_OFFSET UNITYSDK_OFFSET(0x178A0D80)
#define HOMBONBJGLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A0E50)
#define HOMBONBJGLB_GIKNLEMPHEN_OFFSET UNITYSDK_OFFSET(0x178A0AE0)
#define HOMBONBJGLB_INJAFKILCKC_OFFSET UNITYSDK_OFFSET(0x178A0B70)

namespace offsets {
struct HOMBONBJGLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55219u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBAIBMDGJNK = 0x18u;
    static constexpr ::std::size_t kField_JPMOKOKJEJC = 0x20u;
    static constexpr ::std::size_t kField_CDINLNAOFJO = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_IAHMPKBCKBF = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A0800u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178A0950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178A0CA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178A0D80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178A0E50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GIKNLEMPHEN = 0x178A0AE0u;
    static constexpr ::std::uintptr_t kRva_INJAFKILCKC = 0x178A0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOMBONBJGLB_TypeDefinitionIndex = 55219u;
#pragma pack(push, 1)
class HOMBONBJGLB : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* EBAIBMDGJNK; // 0x18
    ::KFELGAIGHAP* JPMOKOKJEJC; // 0x20
    ::KFELGAIGHAP* CDINLNAOFJO; // 0x28
    ::JJAFLELOIKD* OFKGLJOAMLD; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* IAHMPKBCKBF; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JJAFLELOIKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JJAFLELOIKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JJAFLELOIKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178A0950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178A0CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178A0D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178A0E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GIKNLEMPHEN = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, const ::MethodInfo*);
    struct Hook_GIKNLEMPHEN { static constexpr ::std::uintptr_t rva = 0x178A0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIKNLEMPHEN"; using Fn = Fn_GIKNLEMPHEN; };
    ::System::Boolean GIKNLEMPHEN(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_GIKNLEMPHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_GIKNLEMPHEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJAFKILCKC = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_INJAFKILCKC { static constexpr ::std::uintptr_t rva = 0x178A0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJAFKILCKC"; using Fn = Fn_INJAFKILCKC; };
    ::System::Void INJAFKILCKC(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMBONBJGLB_INJAFKILCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMBONBJGLB_INJAFKILCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOMBONBJGLB) == 0x48, "HOMBONBJGLB size mismatch");
static_assert(offsetof(HOMBONBJGLB, EBAIBMDGJNK) == 0x18, "HOMBONBJGLB.EBAIBMDGJNK offset mismatch");
static_assert(offsetof(HOMBONBJGLB, JPMOKOKJEJC) == 0x20, "HOMBONBJGLB.JPMOKOKJEJC offset mismatch");
static_assert(offsetof(HOMBONBJGLB, CDINLNAOFJO) == 0x28, "HOMBONBJGLB.CDINLNAOFJO offset mismatch");
static_assert(offsetof(HOMBONBJGLB, OFKGLJOAMLD) == 0x30, "HOMBONBJGLB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HOMBONBJGLB, IAHMPKBCKBF) == 0x38, "HOMBONBJGLB.IAHMPKBCKBF offset mismatch");
static_assert(offsetof(HOMBONBJGLB, DDDNLILNMKA) == 0x40, "HOMBONBJGLB.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
