#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGAPCFAJDLM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2E010)
#define OGAPCFAJDLM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF2E040)
#define OGAPCFAJDLM_CNNMKAJJAHH_OFFSET UNITYSDK_OFFSET(0xCF2E2D0)
#define OGAPCFAJDLM_CNNMKAJJAHH_OFFSET_2 UNITYSDK_OFFSET(0xCF2E510)

namespace offsets {
struct OGAPCFAJDLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2E010u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF2E040u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CNNMKAJJAHH = 0xCF2E2D0u;
    static constexpr ::std::uintptr_t kRva_CNNMKAJJAHH_2 = 0xCF2E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGAPCFAJDLM_TypeDefinitionIndex = 57516u;
#pragma pack(push, 1)
class OGAPCFAJDLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAPCFAJDLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAPCFAJDLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF2E040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAPCFAJDLM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAPCFAJDLM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CNNMKAJJAHH = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_CNNMKAJJAHH { static constexpr ::std::uintptr_t rva = 0xCF2E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNMKAJJAHH"; using Fn = Fn_CNNMKAJJAHH; };
    ::System::Void CNNMKAJJAHH(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAPCFAJDLM_CNNMKAJJAHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAPCFAJDLM_CNNMKAJJAHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNNMKAJJAHH_2 = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_CNNMKAJJAHH_2 { static constexpr ::std::uintptr_t rva = 0xCF2E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNMKAJJAHH"; using Fn = Fn_CNNMKAJJAHH_2; };
    ::System::Void CNNMKAJJAHH_2(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAPCFAJDLM_CNNMKAJJAHH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAPCFAJDLM_CNNMKAJJAHH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
