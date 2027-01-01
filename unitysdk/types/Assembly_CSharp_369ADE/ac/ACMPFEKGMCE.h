#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACMPFEKGMCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD81C0)
#define ACMPFEKGMCE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAD81F0)
#define ACMPFEKGMCE_OCLGHLGAACM_OFFSET UNITYSDK_OFFSET(0xBAD8510)

namespace offsets {
struct ACMPFEKGMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD81C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAD81F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OCLGHLGAACM = 0xBAD8510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACMPFEKGMCE_TypeDefinitionIndex = 58051u;
#pragma pack(push, 1)
class ACMPFEKGMCE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerBattleStatisticEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerBattleStatisticEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMPFEKGMCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerBattleStatisticEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMPFEKGMCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAD81F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMPFEKGMCE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMPFEKGMCE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OCLGHLGAACM = ::CNCFAGLOBHO (*)(void*, ::RPG::GameCore::StatisticEventType, const ::MethodInfo*);
    struct Hook_OCLGHLGAACM { static constexpr ::std::uintptr_t rva = 0xBAD8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLGHLGAACM"; using Fn = Fn_OCLGHLGAACM; };
    ::CNCFAGLOBHO OCLGHLGAACM(::RPG::GameCore::StatisticEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMPFEKGMCE_OCLGHLGAACM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CNCFAGLOBHO (*)(void*, ::RPG::GameCore::StatisticEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMPFEKGMCE_OCLGHLGAACM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
