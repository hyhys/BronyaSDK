#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define BOIIFECIHAK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD142E20)
#define BOIIFECIHAK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD142E60)
#define BOIIFECIHAK_U_U_C_GET_SHAPE_B_32_0_OFFSET UNITYSDK_OFFSET(0xD142E70)
#define BOIIFECIHAK_U_U_C_GET_ATTRIBUTEVALUES_B_35_0_OFFSET UNITYSDK_OFFSET(0xD142EA0)

namespace offsets {
struct BOIIFECIHAK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x6B8C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x6B8C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B8D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD142E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD142E60u;
    static constexpr ::std::uintptr_t kRva__get_Shape_b_u_32_0 = 0xD142E70u;
    static constexpr ::std::uintptr_t kRva__get_AttributeValues_b_u_35_0 = 0xD142EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOIIFECIHAK__u_u_c_TypeDefinitionIndex = 84775u;
#pragma pack(push, 1)
class BOIIFECIHAK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOIIFECIHAK__u_u_c_TypeDefinitionIndex, 0x6B8C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOIIFECIHAK__u_u_c_TypeDefinitionIndex, 0x6B8C8u));
    }
    [[nodiscard]] static ::BOIIFECIHAK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BOIIFECIHAK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BOIIFECIHAK__u_u_c_TypeDefinitionIndex, 0x6B8D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD142E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIIFECIHAK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIIFECIHAK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD142E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIIFECIHAK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIIFECIHAK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Shape_b_u_32_0 = ::UnityEngine::Vector2Int (*)(void*, ::FHJKNCMMMON*, const ::MethodInfo*);
    struct Hook__get_Shape_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xD142E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Shape>b__32_0"; using Fn = Fn__get_Shape_b_u_32_0; };
    ::UnityEngine::Vector2Int _get_Shape_b_u_32_0(::FHJKNCMMMON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIIFECIHAK_U_U_C_GET_SHAPE_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::FHJKNCMMMON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIIFECIHAK_U_U_C_GET_SHAPE_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AttributeValues_b_u_35_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_AttributeValues_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xD142EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AttributeValues>b__35_0"; using Fn = Fn__get_AttributeValues_b_u_35_0; };
    ::Il2CppObject* _get_AttributeValues_b_u_35_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIIFECIHAK_U_U_C_GET_ATTRIBUTEVALUES_B_35_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIIFECIHAK_U_U_C_GET_ATTRIBUTEVALUES_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOIIFECIHAK__u_u_c) == 0x10, "BOIIFECIHAK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
