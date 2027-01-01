#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICPIAGADBBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1799AF90)
#define ICPIAGADBBO_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1799B000)
#define ICPIAGADBBO_FLEGNKMMFLG_OFFSET UNITYSDK_OFFSET(0x1799B3E0)

namespace offsets {
struct ICPIAGADBBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799AF90u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1799B000u;
    static constexpr int kSlot_Evaluate = 7;
    static constexpr ::std::uintptr_t kRva_FLEGNKMMFLG = 0x1799B3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICPIAGADBBO_TypeDefinitionIndex = 56093u;
#pragma pack(push, 1)
class ICPIAGADBBO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::ICPIAGADBBO__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtTargetFetchModifierBindSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPIAGADBBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPIAGADBBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1799B000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPIAGADBBO_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPIAGADBBO_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_FLEGNKMMFLG = ::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_FLEGNKMMFLG { static constexpr ::std::uintptr_t rva = 0x1799B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLEGNKMMFLG"; using Fn = Fn_FLEGNKMMFLG; };
    static ::System::Void FLEGNKMMFLG(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::MNBNFBAMKKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPIAGADBBO_FLEGNKMMFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPIAGADBBO_FLEGNKMMFLG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
