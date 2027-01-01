#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLEFGHCFKHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC153740)
#define JLEFGHCFKHB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC153790)
#define JLEFGHCFKHB_DCFCCIFJGNB_OFFSET UNITYSDK_OFFSET(0xC153B60)

namespace offsets {
struct JLEFGHCFKHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56917u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPJHKHHBKII = 0x28u;
    static constexpr ::std::size_t kField_CCBFKHOIPPF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC153740u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC153790u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_DCFCCIFJGNB = 0xC153B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLEFGHCFKHB_TypeDefinitionIndex = 56917u;
#pragma pack(push, 1)
class JLEFGHCFKHB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean IPJHKHHBKII; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 CCBFKHOIPPF; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHasStanceWeakPreview*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC153740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByHasStanceWeakPreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEFGHCFKHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHasStanceWeakPreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEFGHCFKHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC153790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEFGHCFKHB_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEFGHCFKHB_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCFCCIFJGNB = ::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DCFCCIFJGNB { static constexpr ::std::uintptr_t rva = 0xC153B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFCCIFJGNB"; using Fn = Fn_DCFCCIFJGNB; };
    ::RPG::GameCore::AttackDamageType DCFCCIFJGNB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEFGHCFKHB_DCFCCIFJGNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEFGHCFKHB_DCFCCIFJGNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLEFGHCFKHB) == 0x30, "JLEFGHCFKHB size mismatch");
static_assert(offsetof(JLEFGHCFKHB, IPJHKHHBKII) == 0x28, "JLEFGHCFKHB.IPJHKHHBKII offset mismatch");
static_assert(offsetof(JLEFGHCFKHB, CCBFKHOIPPF) == 0x2C, "JLEFGHCFKHB.CCBFKHOIPPF offset mismatch");
UNITYSDK_DIAG_POP
