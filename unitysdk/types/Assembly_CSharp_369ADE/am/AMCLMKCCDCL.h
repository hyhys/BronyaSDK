#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AMCLMKCCDCL_CTOR_OFFSET UNITYSDK_OFFSET(0x17091710)
#define AMCLMKCCDCL_EVALUATE_OFFSET UNITYSDK_OFFSET(0x17091740)
#define AMCLMKCCDCL_KCNBAIDPAON_OFFSET UNITYSDK_OFFSET(0x17091980)
#define AMCLMKCCDCL_ILGKMKEEACE_OFFSET UNITYSDK_OFFSET(0x17091A20)

namespace offsets {
struct AMCLMKCCDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17091710u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x17091740u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_KCNBAIDPAON = 0x17091980u;
    static constexpr ::std::uintptr_t kRva_ILGKMKEEACE = 0x17091A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMCLMKCCDCL_TypeDefinitionIndex = 56974u;
#pragma pack(push, 1)
class AMCLMKCCDCL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17091710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsPropertyValueMinOrMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMCLMKCCDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMCLMKCCDCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x17091740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMCLMKCCDCL_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMCLMKCCDCL_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KCNBAIDPAON = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_KCNBAIDPAON { static constexpr ::std::uintptr_t rva = 0x17091980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNBAIDPAON"; using Fn = Fn_KCNBAIDPAON; };
    ::RPG::GameCore::FixPoint KCNBAIDPAON(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMCLMKCCDCL_KCNBAIDPAON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMCLMKCCDCL_KCNBAIDPAON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILGKMKEEACE = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ILGKMKEEACE { static constexpr ::std::uintptr_t rva = 0x17091A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGKMKEEACE"; using Fn = Fn_ILGKMKEEACE; };
    ::System::Boolean ILGKMKEEACE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMCLMKCCDCL_ILGKMKEEACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMCLMKCCDCL_ILGKMKEEACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
