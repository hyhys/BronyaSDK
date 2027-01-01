#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA9C30)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEDA9BC0)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEDA9BD0)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xEDA9BE0)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xEDA9BF0)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xEDA9C00)
#define RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xEDA9C20)

namespace RPG::Client::NavMap {
namespace offsets {
struct MappingInfoNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77971u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MappingInfoID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA9C30u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xEDA9BC0u;
    static constexpr ::std::uintptr_t kRva_set_EntryID = 0xEDA9BD0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xEDA9BE0u;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoID = 0xEDA9BF0u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xEDA9C00u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0xEDA9C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MappingInfoNode_TypeDefinitionIndex = 77971u;
#pragma pack(push, 1)
class MappingInfoNode : public ::Il2CppObject {
public:
    ::System::UInt32 m_MappingInfoID_k_u_BackingField; // 0x10
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x14
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xEDA9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryID { static constexpr ::std::uintptr_t rva = 0xEDA9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntryID"; using Fn = Fn_set_EntryID; };
    ::System::Void set_EntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xEDA9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappingInfoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xEDA9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoID"; using Fn = Fn_set_MappingInfoID; };
    ::System::Void set_MappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_MAPPINGINFOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_MAPPINGINFOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xEDA9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0xEDA9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPPINGINFONODE_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MappingInfoNode) == 0x28, "MappingInfoNode size mismatch");
static_assert(offsetof(MappingInfoNode, m_MappingInfoID_k_u_BackingField) == 0x10, "MappingInfoNode.m_MappingInfoID_k_u_BackingField offset mismatch");
static_assert(offsetof(MappingInfoNode, m_EntryID_k_u_BackingField) == 0x14, "MappingInfoNode.m_EntryID_k_u_BackingField offset mismatch");
static_assert(offsetof(MappingInfoNode, m_WorldPosition_k_u_BackingField) == 0x18, "MappingInfoNode.m_WorldPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
