#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMNONBEMIGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4829C0)
#define PMNONBEMIGO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD4829F0)

namespace offsets {
struct PMNONBEMIGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4829C0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD4829F0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMNONBEMIGO_TypeDefinitionIndex = 56778u;
#pragma pack(push, 1)
class PMNONBEMIGO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAttackType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4829C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByAttackType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNONBEMIGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAttackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNONBEMIGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD4829F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNONBEMIGO_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNONBEMIGO_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
