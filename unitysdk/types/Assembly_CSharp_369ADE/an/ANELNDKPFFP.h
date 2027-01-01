#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANELNDKPFFP_CTOR_OFFSET UNITYSDK_OFFSET(0x170B2EC0)
#define ANELNDKPFFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170B2EF0)
#define ANELNDKPFFP_NHPGBFLLCCH_OFFSET UNITYSDK_OFFSET(0x170B3520)

namespace offsets {
struct ANELNDKPFFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B2EC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170B2EF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NHPGBFLLCCH = 0x170B3520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANELNDKPFFP_TypeDefinitionIndex = 60274u;
#pragma pack(push, 1)
class ANELNDKPFFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureModifyTeamPlayerSP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureModifyTeamPlayerSP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANELNDKPFFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureModifyTeamPlayerSP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANELNDKPFFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170B2EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANELNDKPFFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANELNDKPFFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHPGBFLLCCH = ::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_NHPGBFLLCCH { static constexpr ::std::uintptr_t rva = 0x170B3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPGBFLLCCH"; using Fn = Fn_NHPGBFLLCCH; };
    ::System::Void NHPGBFLLCCH(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANELNDKPFFP_NHPGBFLLCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANELNDKPFFP_NHPGBFLLCCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
