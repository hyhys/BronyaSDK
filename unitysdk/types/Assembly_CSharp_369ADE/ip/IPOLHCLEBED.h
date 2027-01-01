#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOLHCLEBED_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2EC50)
#define IPOLHCLEBED_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF2EEB0)
#define IPOLHCLEBED_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF2F160)

namespace offsets {
struct IPOLHCLEBED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58003u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPALCPKGHE = 0x28u;
    static constexpr ::std::size_t kField_IHPPIJOMNAP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2EC50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF2EEB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF2F160u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOLHCLEBED_TypeDefinitionIndex = 58003u;
#pragma pack(push, 1)
class IPOLHCLEBED : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::KFELGAIGHAP*>* ILPALCPKGHE; // 0x28
    ::KFELGAIGHAP* IHPPIJOMNAP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCaseByAttackDamageType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCaseByAttackDamageType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOLHCLEBED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCaseByAttackDamageType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOLHCLEBED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF2EEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOLHCLEBED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOLHCLEBED_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF2F160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOLHCLEBED_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOLHCLEBED_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOLHCLEBED) == 0x38, "IPOLHCLEBED size mismatch");
static_assert(offsetof(IPOLHCLEBED, ILPALCPKGHE) == 0x28, "IPOLHCLEBED.ILPALCPKGHE offset mismatch");
static_assert(offsetof(IPOLHCLEBED, IHPPIJOMNAP) == 0x30, "IPOLHCLEBED.IHPPIJOMNAP offset mismatch");
UNITYSDK_DIAG_POP
