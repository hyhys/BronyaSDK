#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMDADFJCGIB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE85EC0)
#define IMDADFJCGIB_GET_SPATIALMUTATIONS_OFFSET UNITYSDK_OFFSET(0xBE85E90)
#define IMDADFJCGIB_GET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0xBE85EA0)
#define IMDADFJCGIB_SET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0xBE85EB0)

namespace offsets {
struct IMDADFJCGIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpatialMutations_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsRolledBack_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE85EC0u;
    static constexpr ::std::uintptr_t kRva_get_SpatialMutations = 0xBE85E90u;
    static constexpr ::std::uintptr_t kRva_get_IsRolledBack = 0xBE85EA0u;
    static constexpr ::std::uintptr_t kRva_set_IsRolledBack = 0xBE85EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMDADFJCGIB_TypeDefinitionIndex = 82608u;
#pragma pack(push, 1)
class IMDADFJCGIB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SpatialMutations_k_u_BackingField; // 0x10
    ::System::Boolean m_IsRolledBack_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE85EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMDADFJCGIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMDADFJCGIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpatialMutations = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpatialMutations { static constexpr ::std::uintptr_t rva = 0xBE85E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpatialMutations"; using Fn = Fn_get_SpatialMutations; };
    ::Il2CppObject* get_SpatialMutations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMDADFJCGIB_GET_SPATIALMUTATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMDADFJCGIB_GET_SPATIALMUTATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRolledBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRolledBack { static constexpr ::std::uintptr_t rva = 0xBE85EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRolledBack"; using Fn = Fn_get_IsRolledBack; };
    ::System::Boolean get_IsRolledBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMDADFJCGIB_GET_ISROLLEDBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMDADFJCGIB_GET_ISROLLEDBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRolledBack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRolledBack { static constexpr ::std::uintptr_t rva = 0xBE85EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRolledBack"; using Fn = Fn_set_IsRolledBack; };
    ::System::Void set_IsRolledBack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMDADFJCGIB_SET_ISROLLEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMDADFJCGIB_SET_ISROLLEDBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMDADFJCGIB) == 0x20, "IMDADFJCGIB size mismatch");
static_assert(offsetof(IMDADFJCGIB, m_SpatialMutations_k_u_BackingField) == 0x10, "IMDADFJCGIB.m_SpatialMutations_k_u_BackingField offset mismatch");
static_assert(offsetof(IMDADFJCGIB, m_IsRolledBack_k_u_BackingField) == 0x18, "IMDADFJCGIB.m_IsRolledBack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
