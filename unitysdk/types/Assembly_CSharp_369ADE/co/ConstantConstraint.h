#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/Constraint.h"

#define RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DA130)
#define RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_PKGJKCHPMJF_OFFSET UNITYSDK_OFFSET(0xE0DA0D0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct ConstantConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76959u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blend = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DA130u;
    static constexpr ::std::uintptr_t kRva_PKGJKCHPMJF = 0xE0DA0D0u;
    static constexpr int kSlot_PKGJKCHPMJF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstantConstraint_TypeDefinitionIndex = 76959u;
#pragma pack(push, 1)
class ConstantConstraint : public ::RPG::Client::ElectricChainV2::Constraint {
public:
    ::System::Single blend; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKGJKCHPMJF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKGJKCHPMJF { static constexpr ::std::uintptr_t rva = 0xE0DA0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKGJKCHPMJF"; using Fn = Fn_PKGJKCHPMJF; };
    ::System::Single PKGJKCHPMJF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_PKGJKCHPMJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CONSTANTCONSTRAINT_PKGJKCHPMJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_PKGJKCHPMJF(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstantConstraint) == 0x18, "ConstantConstraint size mismatch");
static_assert(offsetof(ConstantConstraint, blend) == 0x10, "ConstantConstraint.blend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
