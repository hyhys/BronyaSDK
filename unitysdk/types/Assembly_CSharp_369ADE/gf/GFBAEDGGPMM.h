#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFBAEDGGPMM_CTOR_OFFSET UNITYSDK_OFFSET(0x174711F0)
#define GFBAEDGGPMM_GET_MAPPINGINFONODE_OFFSET UNITYSDK_OFFSET(0x174711B0)
#define GFBAEDGGPMM_SET_MAPPINGINFONODE_OFFSET UNITYSDK_OFFSET(0x174711C0)
#define GFBAEDGGPMM_GET_SHORTESTPATH_OFFSET UNITYSDK_OFFSET(0x174711D0)
#define GFBAEDGGPMM_SET_SHORTESTPATH_OFFSET UNITYSDK_OFFSET(0x174711E0)

namespace offsets {
struct GFBAEDGGPMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShortestPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MappingInfoNode_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174711F0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoNode = 0x174711B0u;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoNode = 0x174711C0u;
    static constexpr ::std::uintptr_t kRva_get_ShortestPath = 0x174711D0u;
    static constexpr ::std::uintptr_t kRva_set_ShortestPath = 0x174711E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFBAEDGGPMM_TypeDefinitionIndex = 77973u;
#pragma pack(push, 1)
class GFBAEDGGPMM : public ::Il2CppObject {
public:
    ::MFBOKDKKHBJ* m_ShortestPath_k_u_BackingField; // 0x10
    ::RPG::Client::NavMap::MappingInfoNode* m_MappingInfoNode_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174711F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAEDGGPMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAEDGGPMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoNode = ::RPG::Client::NavMap::MappingInfoNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoNode { static constexpr ::std::uintptr_t rva = 0x174711B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoNode"; using Fn = Fn_get_MappingInfoNode; };
    ::RPG::Client::NavMap::MappingInfoNode* get_MappingInfoNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAEDGGPMM_GET_MAPPINGINFONODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MappingInfoNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAEDGGPMM_GET_MAPPINGINFONODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappingInfoNode = ::System::Void (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_set_MappingInfoNode { static constexpr ::std::uintptr_t rva = 0x174711C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoNode"; using Fn = Fn_set_MappingInfoNode; };
    ::System::Void set_MappingInfoNode(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAEDGGPMM_SET_MAPPINGINFONODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAEDGGPMM_SET_MAPPINGINFONODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShortestPath = ::MFBOKDKKHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortestPath { static constexpr ::std::uintptr_t rva = 0x174711D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortestPath"; using Fn = Fn_get_ShortestPath; };
    ::MFBOKDKKHBJ* get_ShortestPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAEDGGPMM_GET_SHORTESTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFBOKDKKHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAEDGGPMM_GET_SHORTESTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShortestPath = ::System::Void (*)(void*, ::MFBOKDKKHBJ*, const ::MethodInfo*);
    struct Hook_set_ShortestPath { static constexpr ::std::uintptr_t rva = 0x174711E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortestPath"; using Fn = Fn_set_ShortestPath; };
    ::System::Void set_ShortestPath(::MFBOKDKKHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAEDGGPMM_SET_SHORTESTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFBOKDKKHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAEDGGPMM_SET_SHORTESTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFBAEDGGPMM) == 0x20, "GFBAEDGGPMM size mismatch");
static_assert(offsetof(GFBAEDGGPMM, m_ShortestPath_k_u_BackingField) == 0x10, "GFBAEDGGPMM.m_ShortestPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GFBAEDGGPMM, m_MappingInfoNode_k_u_BackingField) == 0x18, "GFBAEDGGPMM.m_MappingInfoNode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
