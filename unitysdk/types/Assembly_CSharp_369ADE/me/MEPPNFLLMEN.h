#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEPPNFLLMEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC91CDE0)
#define MEPPNFLLMEN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC91CDF0)
#define MEPPNFLLMEN_GET_WAYPOINTS_OFFSET UNITYSDK_OFFSET(0xC91CDA0)
#define MEPPNFLLMEN_SET_WAYPOINTS_OFFSET UNITYSDK_OFFSET(0xC91CDB0)
#define MEPPNFLLMEN_GET_GRAPHDESC_OFFSET UNITYSDK_OFFSET(0xC91CDC0)
#define MEPPNFLLMEN_SET_GRAPHDESC_OFFSET UNITYSDK_OFFSET(0xC91CDD0)

namespace offsets {
struct MEPPNFLLMEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Waypoints_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GraphDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC91CDE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC91CDF0u;
    static constexpr ::std::uintptr_t kRva_get_Waypoints = 0xC91CDA0u;
    static constexpr ::std::uintptr_t kRva_set_Waypoints = 0xC91CDB0u;
    static constexpr ::std::uintptr_t kRva_get_GraphDesc = 0xC91CDC0u;
    static constexpr ::std::uintptr_t kRva_set_GraphDesc = 0xC91CDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEPPNFLLMEN_TypeDefinitionIndex = 61378u;
#pragma pack(push, 1)
class MEPPNFLLMEN : public ::Il2CppObject {
public:
    ::Il2CppList<::JMDAIKOHCAE*>* m_Waypoints_k_u_BackingField; // 0x10
    ::Il2CppList<::Il2CppArray<::System::UInt32>*>* m_GraphDesc_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC91CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::JMDAIKOHCAE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, ::Il2CppList<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC91CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::JMDAIKOHCAE*>* a1, ::Il2CppList<::Il2CppArray<::System::UInt32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, ::Il2CppList<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Waypoints = ::Il2CppList<::JMDAIKOHCAE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Waypoints { static constexpr ::std::uintptr_t rva = 0xC91CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Waypoints"; using Fn = Fn_get_Waypoints; };
    ::Il2CppList<::JMDAIKOHCAE*>* get_Waypoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_GET_WAYPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JMDAIKOHCAE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_GET_WAYPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Waypoints = ::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, const ::MethodInfo*);
    struct Hook_set_Waypoints { static constexpr ::std::uintptr_t rva = 0xC91CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Waypoints"; using Fn = Fn_set_Waypoints; };
    ::System::Void set_Waypoints(::Il2CppList<::JMDAIKOHCAE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_SET_WAYPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JMDAIKOHCAE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_SET_WAYPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GraphDesc = ::Il2CppList<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphDesc { static constexpr ::std::uintptr_t rva = 0xC91CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphDesc"; using Fn = Fn_get_GraphDesc; };
    ::Il2CppList<::Il2CppArray<::System::UInt32>*>* get_GraphDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_GET_GRAPHDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_GET_GRAPHDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GraphDesc = ::System::Void (*)(void*, ::Il2CppList<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_set_GraphDesc { static constexpr ::std::uintptr_t rva = 0xC91CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GraphDesc"; using Fn = Fn_set_GraphDesc; };
    ::System::Void set_GraphDesc(::Il2CppList<::Il2CppArray<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEPPNFLLMEN_SET_GRAPHDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEPPNFLLMEN_SET_GRAPHDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEPPNFLLMEN) == 0x20, "MEPPNFLLMEN size mismatch");
static_assert(offsetof(MEPPNFLLMEN, m_Waypoints_k_u_BackingField) == 0x10, "MEPPNFLLMEN.m_Waypoints_k_u_BackingField offset mismatch");
static_assert(offsetof(MEPPNFLLMEN, m_GraphDesc_k_u_BackingField) == 0x18, "MEPPNFLLMEN.m_GraphDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
