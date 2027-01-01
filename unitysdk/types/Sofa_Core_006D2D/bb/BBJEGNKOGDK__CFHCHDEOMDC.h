#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJEGNKOGDK_CFHCHDEOMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE8BB0)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DEAA70)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEAA80)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_ROUTENODE_OFFSET UNITYSDK_OFFSET(0x20DEAA90)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_NEARESTROUTENODE_OFFSET UNITYSDK_OFFSET(0x20DEAAA0)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x20DEAAB0)

namespace offsets {
struct BBJEGNKOGDK__CFHCHDEOMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46035u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RouteNode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Children_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NearestRouteNode_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE8BB0u;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x20DEAA70u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x20DEAA80u;
    static constexpr ::std::uintptr_t kRva_get_RouteNode = 0x20DEAA90u;
    static constexpr ::std::uintptr_t kRva_get_NearestRouteNode = 0x20DEAAA0u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x20DEAAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJEGNKOGDK__CFHCHDEOMDC_TypeDefinitionIndex = 46035u;
#pragma pack(push, 1)
class BBJEGNKOGDK__CFHCHDEOMDC : public ::Il2CppObject {
public:
    ::BBJEGNKOGDK__CFHCHDEOMDC* m_Parent_k_u_BackingField; // 0x10
    ::BBJEGNKOGDK__JGDILHAMLOM* m_RouteNode_k_u_BackingField; // 0x18
    ::Il2CppList<::BBJEGNKOGDK__CFHCHDEOMDC*>* m_Children_k_u_BackingField; // 0x20
    ::BBJEGNKOGDK__JGDILHAMLOM* m_NearestRouteNode_k_u_BackingField; // 0x28
    ::DOJBJKJAICM* m_Provider_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DOJBJKJAICM*, ::BBJEGNKOGDK__CFHCHDEOMDC*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DOJBJKJAICM* a1, ::BBJEGNKOGDK__CFHCHDEOMDC* a2, ::BBJEGNKOGDK__JGDILHAMLOM* a3, ::BBJEGNKOGDK__JGDILHAMLOM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOJBJKJAICM*, ::BBJEGNKOGDK__CFHCHDEOMDC*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Provider = ::DOJBJKJAICM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x20DEAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::DOJBJKJAICM* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOJBJKJAICM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::BBJEGNKOGDK__CFHCHDEOMDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x20DEAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::BBJEGNKOGDK__CFHCHDEOMDC* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__CFHCHDEOMDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteNode = ::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteNode { static constexpr ::std::uintptr_t rva = 0x20DEAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteNode"; using Fn = Fn_get_RouteNode; };
    ::BBJEGNKOGDK__JGDILHAMLOM* get_RouteNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_GET_ROUTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_GET_ROUTENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NearestRouteNode = ::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestRouteNode { static constexpr ::std::uintptr_t rva = 0x20DEAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestRouteNode"; using Fn = Fn_get_NearestRouteNode; };
    ::BBJEGNKOGDK__JGDILHAMLOM* get_NearestRouteNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_GET_NEARESTROUTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_GET_NEARESTROUTENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppList<::BBJEGNKOGDK__CFHCHDEOMDC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x20DEAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppList<::BBJEGNKOGDK__CFHCHDEOMDC*>* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_CFHCHDEOMDC_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BBJEGNKOGDK__CFHCHDEOMDC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_CFHCHDEOMDC_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJEGNKOGDK__CFHCHDEOMDC) == 0x38, "BBJEGNKOGDK__CFHCHDEOMDC size mismatch");
static_assert(offsetof(BBJEGNKOGDK__CFHCHDEOMDC, m_Parent_k_u_BackingField) == 0x10, "BBJEGNKOGDK__CFHCHDEOMDC.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__CFHCHDEOMDC, m_RouteNode_k_u_BackingField) == 0x18, "BBJEGNKOGDK__CFHCHDEOMDC.m_RouteNode_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__CFHCHDEOMDC, m_Children_k_u_BackingField) == 0x20, "BBJEGNKOGDK__CFHCHDEOMDC.m_Children_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__CFHCHDEOMDC, m_NearestRouteNode_k_u_BackingField) == 0x28, "BBJEGNKOGDK__CFHCHDEOMDC.m_NearestRouteNode_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__CFHCHDEOMDC, m_Provider_k_u_BackingField) == 0x30, "BBJEGNKOGDK__CFHCHDEOMDC.m_Provider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
