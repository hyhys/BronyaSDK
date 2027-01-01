#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKLEILNGCDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7568C0)
#define LKLEILNGCDD_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC7569A0)
#define LKLEILNGCDD_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0xC756B70)

namespace offsets {
struct LKLEILNGCDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60340u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7568C0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC7569A0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0xC756B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKLEILNGCDD_TypeDefinitionIndex = 60340u;
#pragma pack(push, 1)
class LKLEILNGCDD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckMonsterDie*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7568C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckMonsterDie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLEILNGCDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckMonsterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLEILNGCDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC7569A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLEILNGCDD_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLEILNGCDD_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0xC756B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLEILNGCDD_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLEILNGCDD_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKLEILNGCDD) == 0x30, "LKLEILNGCDD size mismatch");
static_assert(offsetof(LKLEILNGCDD, KCKEHDGBGGG) == 0x28, "LKLEILNGCDD.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
