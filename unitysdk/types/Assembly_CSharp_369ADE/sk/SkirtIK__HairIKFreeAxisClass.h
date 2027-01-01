#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SKIRTIK_HAIRIKFREEAXISCLASS_CTOR_OFFSET UNITYSDK_OFFSET(0xFE65300)
#define SKIRTIK_HAIRIKFREEAXISCLASS_FBIGIJPAMPO_OFFSET UNITYSDK_OFFSET(0xFE65270)

namespace offsets {
struct SkirtIK__HairIKFreeAxisClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49132u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_Direction = 0x14u;
    static constexpr ::std::size_t kField_Rad = 0x1Cu;
    static constexpr ::std::size_t kField_Range = 0x20u;
    static constexpr ::std::size_t kField_FreeAxisData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE65300u;
    static constexpr ::std::uintptr_t kRva_FBIGIJPAMPO = 0xFE65270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__HairIKFreeAxisClass_TypeDefinitionIndex = 49132u;
#pragma pack(push, 1)
class SkirtIK__HairIKFreeAxisClass : public ::Il2CppObject {
public:
    ::System::Int32 Index; // 0x10
    ::UnityEngine::Vector2 Direction; // 0x14
    ::System::Single Rad; // 0x1C
    ::System::Single Range; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::SkirtIK__HairIKClass*>* FreeAxisData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE65300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRIKFREEAXISCLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRIKFREEAXISCLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBIGIJPAMPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBIGIJPAMPO { static constexpr ::std::uintptr_t rva = 0xFE65270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBIGIJPAMPO"; using Fn = Fn_FBIGIJPAMPO; };
    ::System::Void FBIGIJPAMPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRIKFREEAXISCLASS_FBIGIJPAMPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRIKFREEAXISCLASS_FBIGIJPAMPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__HairIKFreeAxisClass) == 0x30, "SkirtIK__HairIKFreeAxisClass size mismatch");
static_assert(offsetof(SkirtIK__HairIKFreeAxisClass, Index) == 0x10, "SkirtIK__HairIKFreeAxisClass.Index offset mismatch");
static_assert(offsetof(SkirtIK__HairIKFreeAxisClass, Direction) == 0x14, "SkirtIK__HairIKFreeAxisClass.Direction offset mismatch");
static_assert(offsetof(SkirtIK__HairIKFreeAxisClass, Rad) == 0x1C, "SkirtIK__HairIKFreeAxisClass.Rad offset mismatch");
static_assert(offsetof(SkirtIK__HairIKFreeAxisClass, Range) == 0x20, "SkirtIK__HairIKFreeAxisClass.Range offset mismatch");
static_assert(offsetof(SkirtIK__HairIKFreeAxisClass, FreeAxisData) == 0x28, "SkirtIK__HairIKFreeAxisClass.FreeAxisData offset mismatch");
UNITYSDK_DIAG_POP
