#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBAAOAOLLBM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6ACA0)
#define JBAAOAOLLBM_DMPEPICAKDO_OFFSET UNITYSDK_OFFSET(0xBF6A740)
#define JBAAOAOLLBM_MAFHGBDOKPO_OFFSET UNITYSDK_OFFSET(0xBF6A760)
#define JBAAOAOLLBM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF6A770)
#define JBAAOAOLLBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF6A930)
#define JBAAOAOLLBM_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xBF6AA80)
#define JBAAOAOLLBM_EMBNMMFLIBM_OFFSET UNITYSDK_OFFSET(0xBF6AAE0)
#define JBAAOAOLLBM_GGPHICKOPKI_OFFSET UNITYSDK_OFFSET(0xBF6AC20)

namespace offsets {
struct JBAAOAOLLBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59529u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHMDJOBOAAB = 0x10u;
    static constexpr ::std::size_t kField_JMEHKADJADM = 0x18u;
    static constexpr ::std::size_t kField_NMCJLENIEFC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_PILDFLBIFJN = 0x311F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6ACA0u;
    static constexpr ::std::uintptr_t kRva_DMPEPICAKDO = 0xBF6A740u;
    static constexpr ::std::uintptr_t kRva_MAFHGBDOKPO = 0xBF6A760u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF6A770u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF6A930u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xBF6AA80u;
    static constexpr ::std::uintptr_t kRva_EMBNMMFLIBM = 0xBF6AAE0u;
    static constexpr ::std::uintptr_t kRva_GGPHICKOPKI = 0xBF6AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBAAOAOLLBM_TypeDefinitionIndex = 59529u;
#pragma pack(push, 1)
class JBAAOAOLLBM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::EffectDurationConfig*>* FHMDJOBOAAB; // 0x10
    ::System::Single JMEHKADJADM; // 0x18
    ::System::Single NMCJLENIEFC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JBAAOAOLLBM** StaticGet_PILDFLBIFJN() noexcept {
        return reinterpret_cast<::JBAAOAOLLBM**>(::Il2CppClass::GetStaticFieldFromIndex(JBAAOAOLLBM_TypeDefinitionIndex, 0x311F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMPEPICAKDO = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_DMPEPICAKDO { static constexpr ::std::uintptr_t rva = 0xBF6A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPEPICAKDO"; using Fn = Fn_DMPEPICAKDO; };
    static ::System::Boolean DMPEPICAKDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_DMPEPICAKDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_DMPEPICAKDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MAFHGBDOKPO = ::JBAAOAOLLBM* (*)(const ::MethodInfo*);
    struct Hook_MAFHGBDOKPO { static constexpr ::std::uintptr_t rva = 0xBF6A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFHGBDOKPO"; using Fn = Fn_MAFHGBDOKPO; };
    static ::JBAAOAOLLBM* MAFHGBDOKPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_MAFHGBDOKPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBAAOAOLLBM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_MAFHGBDOKPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::RPG::GameCore::EffectDurationConfig*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF6A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, ::Il2CppArray<::RPG::GameCore::EffectDurationConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::RPG::GameCore::EffectDurationConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF6A930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xBF6AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_ACGBIOICLEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMBNMMFLIBM = ::System::Boolean (*)(void*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*);
    struct Hook_EMBNMMFLIBM { static constexpr ::std::uintptr_t rva = 0xBF6AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBNMMFLIBM"; using Fn = Fn_EMBNMMFLIBM; };
    ::System::Boolean EMBNMMFLIBM(::RPG::GameCore::TriggerEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_EMBNMMFLIBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_EMBNMMFLIBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGPHICKOPKI = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_GGPHICKOPKI { static constexpr ::std::uintptr_t rva = 0xBF6AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGPHICKOPKI"; using Fn = Fn_GGPHICKOPKI; };
    ::System::Void GGPHICKOPKI(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAAOAOLLBM_GGPHICKOPKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAAOAOLLBM_GGPHICKOPKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBAAOAOLLBM) == 0x20, "JBAAOAOLLBM size mismatch");
static_assert(offsetof(JBAAOAOLLBM, FHMDJOBOAAB) == 0x10, "JBAAOAOLLBM.FHMDJOBOAAB offset mismatch");
static_assert(offsetof(JBAAOAOLLBM, JMEHKADJADM) == 0x18, "JBAAOAOLLBM.JMEHKADJADM offset mismatch");
static_assert(offsetof(JBAAOAOLLBM, NMCJLENIEFC) == 0x1C, "JBAAOAOLLBM.NMCJLENIEFC offset mismatch");
UNITYSDK_DIAG_POP
