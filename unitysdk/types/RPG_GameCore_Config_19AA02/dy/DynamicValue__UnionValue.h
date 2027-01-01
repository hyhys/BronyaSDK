#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValue__DynamicValueType.h"

#define RPG_GAMECORE_DYNAMICVALUE_UNIONVALUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6FF2B0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicValue__UnionValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doubleValue = 0x0u;
    static constexpr ::std::size_t kField_longValue = 0x0u;
    static constexpr ::std::size_t kField_valueType = 0x8u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x5540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F6FF2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicValue__UnionValue_TypeDefinitionIndex = 11145u;
#pragma pack(push, 1)
struct DynamicValue__UnionValue {
    ::System::Double doubleValue; // 0x0
    ::RPG::GameCore::DynamicValue__DynamicValueType valueType; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
    [[nodiscard]] ::System::Int64& longValue() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& longValue() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DynamicValue__UnionValue* StaticGet_Empty() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicValue__UnionValue*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicValue__UnionValue_TypeDefinitionIndex, 0x5540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F6FF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUE_UNIONVALUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUE_UNIONVALUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicValue__UnionValue) == 0x10, "DynamicValue__UnionValue size mismatch");
static_assert(offsetof(DynamicValue__UnionValue, doubleValue) == 0x0, "DynamicValue__UnionValue.doubleValue offset mismatch");
static_assert(offsetof(DynamicValue__UnionValue, valueType) == 0x8, "DynamicValue__UnionValue.valueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
