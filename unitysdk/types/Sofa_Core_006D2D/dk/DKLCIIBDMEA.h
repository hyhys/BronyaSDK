#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKLCIIBDMEA_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8ED0)
#define DKLCIIBDMEA_GET_BLACKBOARD_OFFSET UNITYSDK_OFFSET(0x20DF9110)
#define DKLCIIBDMEA_GET_FENCESCOPE_OFFSET UNITYSDK_OFFSET(0x20DF9120)

namespace offsets {
struct DKLCIIBDMEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Blackboard_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FenceScope_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF8ED0u;
    static constexpr ::std::uintptr_t kRva_get_Blackboard = 0x20DF9110u;
    static constexpr ::std::uintptr_t kRva_get_FenceScope = 0x20DF9120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKLCIIBDMEA_TypeDefinitionIndex = 45911u;
#pragma pack(push, 1)
class DKLCIIBDMEA : public ::Il2CppObject {
public:
    ::OCGNLGGKMID* m_Blackboard_k_u_BackingField; // 0x10
    ::JHOEALGPJGB* m_FenceScope_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCGNLGGKMID*, ::MDKJNMJFNAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCGNLGGKMID* a1, ::MDKJNMJFNAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKLCIIBDMEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCGNLGGKMID*, ::MDKJNMJFNAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKLCIIBDMEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Blackboard = ::OCGNLGGKMID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blackboard { static constexpr ::std::uintptr_t rva = 0x20DF9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blackboard"; using Fn = Fn_get_Blackboard; };
    ::OCGNLGGKMID* get_Blackboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKLCIIBDMEA_GET_BLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCGNLGGKMID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKLCIIBDMEA_GET_BLACKBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FenceScope = ::JHOEALGPJGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FenceScope { static constexpr ::std::uintptr_t rva = 0x20DF9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FenceScope"; using Fn = Fn_get_FenceScope; };
    ::JHOEALGPJGB* get_FenceScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKLCIIBDMEA_GET_FENCESCOPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHOEALGPJGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKLCIIBDMEA_GET_FENCESCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKLCIIBDMEA) == 0x20, "DKLCIIBDMEA size mismatch");
static_assert(offsetof(DKLCIIBDMEA, m_Blackboard_k_u_BackingField) == 0x10, "DKLCIIBDMEA.m_Blackboard_k_u_BackingField offset mismatch");
static_assert(offsetof(DKLCIIBDMEA, m_FenceScope_k_u_BackingField) == 0x18, "DKLCIIBDMEA.m_FenceScope_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
