#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AIBOLMBGCMO_CTOR_OFFSET UNITYSDK_OFFSET(0x12A1C540)
#define AIBOLMBGCMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A1C760)
#define AIBOLMBGCMO_PCOPJMDHFLN_OFFSET UNITYSDK_OFFSET(0x12A1CB20)
#define AIBOLMBGCMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A1CF30)

namespace offsets {
struct AIBOLMBGCMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58813u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPHJNIOIFFM = 0x28u;
    static constexpr ::std::size_t kField_ILPALCPKGHE = 0x30u;
    static constexpr ::std::size_t kField_IHPPIJOMNAP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A1C540u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A1C760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PCOPJMDHFLN = 0x12A1CB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A1CF30u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBOLMBGCMO_TypeDefinitionIndex = 58813u;
#pragma pack(push, 1)
class AIBOLMBGCMO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::KFELGAIGHAP*>* MPHJNIOIFFM; // 0x28
    ::Il2CppArray<::KFELGAIGHAP*>* ILPALCPKGHE; // 0x30
    ::KFELGAIGHAP* IHPPIJOMNAP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCaseByDynamicValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A1C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCaseByDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOLMBGCMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCaseByDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOLMBGCMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A1C760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOLMBGCMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOLMBGCMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PCOPJMDHFLN = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::CompareType, const ::MethodInfo*);
    struct Hook_PCOPJMDHFLN { static constexpr ::std::uintptr_t rva = 0x12A1CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOPJMDHFLN"; using Fn = Fn_PCOPJMDHFLN; };
    ::System::Boolean PCOPJMDHFLN(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::CompareType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOLMBGCMO_PCOPJMDHFLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::CompareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOLMBGCMO_PCOPJMDHFLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A1CF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBOLMBGCMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBOLMBGCMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBOLMBGCMO) == 0x40, "AIBOLMBGCMO size mismatch");
static_assert(offsetof(AIBOLMBGCMO, MPHJNIOIFFM) == 0x28, "AIBOLMBGCMO.MPHJNIOIFFM offset mismatch");
static_assert(offsetof(AIBOLMBGCMO, ILPALCPKGHE) == 0x30, "AIBOLMBGCMO.ILPALCPKGHE offset mismatch");
static_assert(offsetof(AIBOLMBGCMO, IHPPIJOMNAP) == 0x38, "AIBOLMBGCMO.IHPPIJOMNAP offset mismatch");
UNITYSDK_DIAG_POP
