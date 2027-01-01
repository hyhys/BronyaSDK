#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHCIKNHHHOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC432C0)
#define NHCIKNHHHOO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCC432F0)

namespace offsets {
struct NHCIKNHHHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC432C0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCC432F0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHCIKNHHHOO_TypeDefinitionIndex = 56837u;
#pragma pack(push, 1)
class NHCIKNHHHOO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::NHCIKNHHHOO__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC432C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCIKNHHHOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCIKNHHHOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCC432F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCIKNHHHOO_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCIKNHHHOO_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
