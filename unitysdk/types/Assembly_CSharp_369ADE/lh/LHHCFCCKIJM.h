#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHHCFCCKIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7C30)
#define LHHCFCCKIJM_START_OFFSET UNITYSDK_OFFSET(0xC6A7CB0)
#define LHHCFCCKIJM_STOP_OFFSET UNITYSDK_OFFSET(0xC6A7D40)
#define LHHCFCCKIJM_JCOGDJBICJC_OFFSET UNITYSDK_OFFSET(0xC6A7DA0)

namespace offsets {
struct LHHCFCCKIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_PODJBLOPDAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A7C30u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC6A7CB0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC6A7D40u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_JCOGDJBICJC = 0xC6A7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHCFCCKIJM_TypeDefinitionIndex = 85783u;
#pragma pack(push, 1)
class LHHCFCCKIJM : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::HPOCHBIJIHH* PODJBLOPDAK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCFCCKIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCFCCKIJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC6A7CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCFCCKIJM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCFCCKIJM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC6A7D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCFCCKIJM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCFCCKIJM_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JCOGDJBICJC = ::System::Void (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*);
    struct Hook_JCOGDJBICJC { static constexpr ::std::uintptr_t rva = 0xC6A7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOGDJBICJC"; using Fn = Fn_JCOGDJBICJC; };
    ::System::Void JCOGDJBICJC(::GJFANDEAJNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCFCCKIJM_JCOGDJBICJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJFANDEAJNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCFCCKIJM_JCOGDJBICJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHCFCCKIJM) == 0x20, "LHHCFCCKIJM size mismatch");
static_assert(offsetof(LHHCFCCKIJM, GJALMBBNNOF) == 0x10, "LHHCFCCKIJM.GJALMBBNNOF offset mismatch");
static_assert(offsetof(LHHCFCCKIJM, PODJBLOPDAK) == 0x18, "LHHCFCCKIJM.PODJBLOPDAK offset mismatch");
UNITYSDK_DIAG_POP
