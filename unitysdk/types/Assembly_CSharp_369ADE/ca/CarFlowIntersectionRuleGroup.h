#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CARFLOWINTERSECTIONRULEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF315410)
#define CARFLOWINTERSECTIONRULEGROUP_GDNHAHJPJDE_OFFSET UNITYSDK_OFFSET(0xF314F30)
#define CARFLOWINTERSECTIONRULEGROUP_GOMNJJFHDDB_OFFSET UNITYSDK_OFFSET(0xF315380)

namespace offsets {
struct CarFlowIntersectionRuleGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48943u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuleName = 0x10u;
    static constexpr ::std::size_t kField_Rules = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF315410u;
    static constexpr ::std::uintptr_t kRva_GDNHAHJPJDE = 0xF314F30u;
    static constexpr ::std::uintptr_t kRva_GOMNJJFHDDB = 0xF315380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowIntersectionRuleGroup_TypeDefinitionIndex = 48943u;
#pragma pack(push, 1)
class CarFlowIntersectionRuleGroup : public ::Il2CppObject {
public:
    ::System::String* RuleName; // 0x10
    ::Il2CppArray<::CarFlowIntersectionRule*>* Rules; // 0x18
    ::System::Boolean Active; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector2 Duration; // 0x24
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF315410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDNHAHJPJDE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDNHAHJPJDE { static constexpr ::std::uintptr_t rva = 0xF314F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNHAHJPJDE"; using Fn = Fn_GDNHAHJPJDE; };
    ::System::Void GDNHAHJPJDE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULEGROUP_GDNHAHJPJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULEGROUP_GDNHAHJPJDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOMNJJFHDDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOMNJJFHDDB { static constexpr ::std::uintptr_t rva = 0xF315380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMNJJFHDDB"; using Fn = Fn_GOMNJJFHDDB; };
    ::System::Void GOMNJJFHDDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULEGROUP_GOMNJJFHDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULEGROUP_GOMNJJFHDDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowIntersectionRuleGroup) == 0x30, "CarFlowIntersectionRuleGroup size mismatch");
static_assert(offsetof(CarFlowIntersectionRuleGroup, RuleName) == 0x10, "CarFlowIntersectionRuleGroup.RuleName offset mismatch");
static_assert(offsetof(CarFlowIntersectionRuleGroup, Rules) == 0x18, "CarFlowIntersectionRuleGroup.Rules offset mismatch");
static_assert(offsetof(CarFlowIntersectionRuleGroup, Active) == 0x20, "CarFlowIntersectionRuleGroup.Active offset mismatch");
static_assert(offsetof(CarFlowIntersectionRuleGroup, Duration) == 0x24, "CarFlowIntersectionRuleGroup.Duration offset mismatch");
UNITYSDK_DIAG_POP
