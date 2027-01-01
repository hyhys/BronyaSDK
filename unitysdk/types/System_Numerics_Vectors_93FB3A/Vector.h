#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_VECTOR_CONDITIONALSELECT_OFFSET UNITYSDK_OFFSET(0x21012780)
#define SYSTEM_NUMERICS_VECTOR_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21012880)
#define SYSTEM_NUMERICS_VECTOR_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x21012920)
#define SYSTEM_NUMERICS_VECTOR_GET_ISHARDWAREACCELERATED_OFFSET UNITYSDK_OFFSET(0x210129C0)

namespace System::Numerics {
namespace offsets {
struct Vector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ConditionalSelect = 0x21012780u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21012880u;
    static constexpr ::std::uintptr_t kRva_GreaterThan = 0x21012920u;
    static constexpr ::std::uintptr_t kRva_get_IsHardwareAccelerated = 0x210129C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector_TypeDefinitionIndex = 3863u;
#pragma pack(push, 1)
class Vector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ConditionalSelect = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConditionalSelect { static constexpr ::std::uintptr_t rva = 0x21012780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConditionalSelect"; using Fn = Fn_ConditionalSelect; };
    static ::Il2CppObject* ConditionalSelect(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_VECTOR_CONDITIONALSELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_VECTOR_CONDITIONALSELECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals_2 = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21012880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    static ::Il2CppObject* Equals_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_VECTOR_EQUALS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_VECTOR_EQUALS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GreaterThan = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GreaterThan { static constexpr ::std::uintptr_t rva = 0x21012920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GreaterThan"; using Fn = Fn_GreaterThan; };
    static ::Il2CppObject* GreaterThan(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_VECTOR_GREATERTHAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_VECTOR_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsHardwareAccelerated = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsHardwareAccelerated { static constexpr ::std::uintptr_t rva = 0x210129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardwareAccelerated"; using Fn = Fn_get_IsHardwareAccelerated; };
    static ::System::Boolean get_IsHardwareAccelerated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_VECTOR_GET_ISHARDWAREACCELERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_VECTOR_GET_ISHARDWAREACCELERATED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector) == 0x10, "Vector size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
