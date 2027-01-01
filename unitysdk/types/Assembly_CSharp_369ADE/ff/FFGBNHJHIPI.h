#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FFGBNHJHIPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1717D330)
#define FFGBNHJHIPI_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x1717D320)
#define FFGBNHJHIPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1717D340)
#define FFGBNHJHIPI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1717D380)
#define FFGBNHJHIPI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1717EFE0)
#define FFGBNHJHIPI_TICK_OFFSET UNITYSDK_OFFSET(0x1717F030)
#define FFGBNHJHIPI_DGFCANOPEJA_OFFSET UNITYSDK_OFFSET(0x1717E970)
#define FFGBNHJHIPI_PDOOLECJLHI_OFFSET UNITYSDK_OFFSET(0x1717E030)
#define FFGBNHJHIPI_MDEEENKEBJP_OFFSET UNITYSDK_OFFSET(0x1717F100)
#define FFGBNHJHIPI_ONSKIP_OFFSET UNITYSDK_OFFSET(0x1717F2C0)
#define FFGBNHJHIPI_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x1717F600)
#define FFGBNHJHIPI_JBKBBNFJAKN_OFFSET UNITYSDK_OFFSET(0x1717F660)
#define FFGBNHJHIPI_GLGCKMJMMNF_OFFSET UNITYSDK_OFFSET(0x1717DF00)

namespace offsets {
struct FFGBNHJHIPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60223u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDFNHOJDLPK = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MLHHKCCAOJK = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_ALGOGGCGNEJ = 0x38u;
    static constexpr ::std::size_t kField_CENMHIGCEDG = 0x40u;
    static constexpr ::std::size_t kField_BHOBDDBFMEH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1717D330u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x1717D320u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1717D340u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1717D380u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1717EFE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1717F030u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DGFCANOPEJA = 0x1717E970u;
    static constexpr ::std::uintptr_t kRva_PDOOLECJLHI = 0x1717E030u;
    static constexpr ::std::uintptr_t kRva_MDEEENKEBJP = 0x1717F100u;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x1717F2C0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x1717F600u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 13;
    static constexpr ::std::uintptr_t kRva_JBKBBNFJAKN = 0x1717F660u;
    static constexpr int kSlot_JBKBBNFJAKN = 12;
    static constexpr ::std::uintptr_t kRva_GLGCKMJMMNF = 0x1717DF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGBNHJHIPI_TypeDefinitionIndex = 60223u;
#pragma pack(push, 1)
class FFGBNHJHIPI : public ::GELIALJDFBL {
public:
    ::Cinemachine::CinemachineBrain* NDFNHOJDLPK; // 0x18
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* OFKGLJOAMLD; // 0x20
    ::System::String* MLHHKCCAOJK; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::String* ALGOGGCGNEJ; // 0x38
    ::System::String* CENMHIGCEDG; // 0x40
    ::System::UInt64 BHOBDDBFMEH; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1717D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x1717D320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1717D340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1717D380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1717EFE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1717F030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DGFCANOPEJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGFCANOPEJA { static constexpr ::std::uintptr_t rva = 0x1717E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFCANOPEJA"; using Fn = Fn_DGFCANOPEJA; };
    ::System::Void DGFCANOPEJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_DGFCANOPEJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_DGFCANOPEJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDOOLECJLHI = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_PDOOLECJLHI { static constexpr ::std::uintptr_t rva = 0x1717E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOOLECJLHI"; using Fn = Fn_PDOOLECJLHI; };
    ::System::Void PDOOLECJLHI(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_PDOOLECJLHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_PDOOLECJLHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDEEENKEBJP = ::RPG::Client::CameraBlendCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MDEEENKEBJP { static constexpr ::std::uintptr_t rva = 0x1717F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEEENKEBJP"; using Fn = Fn_MDEEENKEBJP; };
    ::RPG::Client::CameraBlendCurve* MDEEENKEBJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_MDEEENKEBJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraBlendCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_MDEEENKEBJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x1717F2C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x1717F600u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_JBKBBNFJAKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBKBBNFJAKN { static constexpr ::std::uintptr_t rva = 0x1717F660u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JBKBBNFJAKN"; using Fn = Fn_JBKBBNFJAKN; };
    ::System::Void JBKBBNFJAKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_JBKBBNFJAKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_JBKBBNFJAKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBKBBNFJAKN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GLGCKMJMMNF = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLGCKMJMMNF { static constexpr ::std::uintptr_t rva = 0x1717DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGCKMJMMNF"; using Fn = Fn_GLGCKMJMMNF; };
    ::UnityEngine::GameObject* GLGCKMJMMNF(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBNHJHIPI_GLGCKMJMMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBNHJHIPI_GLGCKMJMMNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGBNHJHIPI) == 0x50, "FFGBNHJHIPI size mismatch");
static_assert(offsetof(FFGBNHJHIPI, NDFNHOJDLPK) == 0x18, "FFGBNHJHIPI.NDFNHOJDLPK offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, OFKGLJOAMLD) == 0x20, "FFGBNHJHIPI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, MLHHKCCAOJK) == 0x28, "FFGBNHJHIPI.MLHHKCCAOJK offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, DDDNLILNMKA) == 0x30, "FFGBNHJHIPI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, ALGOGGCGNEJ) == 0x38, "FFGBNHJHIPI.ALGOGGCGNEJ offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, CENMHIGCEDG) == 0x40, "FFGBNHJHIPI.CENMHIGCEDG offset mismatch");
static_assert(offsetof(FFGBNHJHIPI, BHOBDDBFMEH) == 0x48, "FFGBNHJHIPI.BHOBDDBFMEH offset mismatch");
UNITYSDK_DIAG_POP
