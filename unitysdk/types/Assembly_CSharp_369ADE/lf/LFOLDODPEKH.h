#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFOLDODPEKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6703E0)
#define LFOLDODPEKH_CCIMOPLACCO_OFFSET UNITYSDK_OFFSET(0xC670410)
#define LFOLDODPEKH_FOBPJDKPEBP_OFFSET UNITYSDK_OFFSET(0xC670590)
#define LFOLDODPEKH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6708A0)

namespace offsets {
struct LFOLDODPEKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6703E0u;
    static constexpr ::std::uintptr_t kRva_CCIMOPLACCO = 0xC670410u;
    static constexpr ::std::uintptr_t kRva_FOBPJDKPEBP = 0xC670590u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6708A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFOLDODPEKH_TypeDefinitionIndex = 54680u;
#pragma pack(push, 1)
class LFOLDODPEKH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvOverrideNpcMonsterButtonConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvOverrideNpcMonsterButtonConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOLDODPEKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvOverrideNpcMonsterButtonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOLDODPEKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCIMOPLACCO = ::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*);
    struct Hook_CCIMOPLACCO { static constexpr ::std::uintptr_t rva = 0xC670410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIMOPLACCO"; using Fn = Fn_CCIMOPLACCO; };
    ::System::Void CCIMOPLACCO(::HJCOLAEIJFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOLDODPEKH_CCIMOPLACCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOLDODPEKH_CCIMOPLACCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOBPJDKPEBP = ::System::Void (*)(void*, ::RPG::GameCore::ColliderTriggerComponent*, const ::MethodInfo*);
    struct Hook_FOBPJDKPEBP { static constexpr ::std::uintptr_t rva = 0xC670590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBPJDKPEBP"; using Fn = Fn_FOBPJDKPEBP; };
    ::System::Void FOBPJDKPEBP(::RPG::GameCore::ColliderTriggerComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOLDODPEKH_FOBPJDKPEBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ColliderTriggerComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOLDODPEKH_FOBPJDKPEBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6708A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOLDODPEKH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOLDODPEKH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
