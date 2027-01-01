#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIHDBPHIPIM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7AB90)
#define NIHDBPHIPIM_START_OFFSET UNITYSDK_OFFSET(0xCC7AC10)
#define NIHDBPHIPIM_STOP_OFFSET UNITYSDK_OFFSET(0xCC7ACA0)
#define NIHDBPHIPIM_JAHDBABHGJM_OFFSET UNITYSDK_OFFSET(0xCC7AD00)

namespace offsets {
struct NIHDBPHIPIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85432u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7AB90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCC7AC10u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xCC7ACA0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_JAHDBABHGJM = 0xCC7AD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIHDBPHIPIM_TypeDefinitionIndex = 85432u;
#pragma pack(push, 1)
class NIHDBPHIPIM : public ::Il2CppObject {
public:
    ::BOEIAGPENLB* LBNAGLIGKIO; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOEIAGPENLB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOEIAGPENLB* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHDBPHIPIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOEIAGPENLB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHDBPHIPIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCC7AC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHDBPHIPIM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHDBPHIPIM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xCC7ACA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHDBPHIPIM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHDBPHIPIM_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JAHDBABHGJM = ::System::Void (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*);
    struct Hook_JAHDBABHGJM { static constexpr ::std::uintptr_t rva = 0xCC7AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHDBABHGJM"; using Fn = Fn_JAHDBABHGJM; };
    ::System::Void JAHDBABHGJM(::MKMEPOHGPMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHDBPHIPIM_JAHDBABHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKMEPOHGPMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHDBPHIPIM_JAHDBABHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIHDBPHIPIM) == 0x20, "NIHDBPHIPIM size mismatch");
static_assert(offsetof(NIHDBPHIPIM, LBNAGLIGKIO) == 0x10, "NIHDBPHIPIM.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(NIHDBPHIPIM, GJALMBBNNOF) == 0x18, "NIHDBPHIPIM.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
