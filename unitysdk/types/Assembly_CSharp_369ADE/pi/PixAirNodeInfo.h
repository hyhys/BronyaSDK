#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6E280)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF70340)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETNODEDATA_OFFSET UNITYSDK_OFFSET(0xEF70390)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_TRYGETNODEDATA_OFFSET UNITYSDK_OFFSET(0xEF70440)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEF70510)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETALLNODEDATA_OFFSET UNITYSDK_OFFSET(0xEF705A0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF6E290)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nodeDataMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6E280u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF70340u;
    static constexpr ::std::uintptr_t kRva_GetNodeData = 0xEF70390u;
    static constexpr ::std::uintptr_t kRva_TryGetNodeData = 0xEF70440u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEF70510u;
    static constexpr ::std::uintptr_t kRva_GetAllNodeData = 0xEF705A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF6E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNodeInfo_TypeDefinitionIndex = 84051u;
#pragma pack(push, 1)
class PixAirNodeInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirNodeData*>* _nodeDataMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF70340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeData = ::RPG::Client::PixAir::PixAirNodeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNodeData { static constexpr ::std::uintptr_t rva = 0xEF70390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeData"; using Fn = Fn_GetNodeData; };
    ::RPG::Client::PixAir::PixAirNodeData* GetNodeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETNODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETNODEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNodeData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirNodeData**, const ::MethodInfo*);
    struct Hook_TryGetNodeData { static constexpr ::std::uintptr_t rva = 0xEF70440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNodeData"; using Fn = Fn_TryGetNodeData; };
    ::System::Boolean TryGetNodeData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirNodeData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_TRYGETNODEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirNodeData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_TRYGETNODEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEF70510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllNodeData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNodeData { static constexpr ::std::uintptr_t rva = 0xEF705A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNodeData"; using Fn = Fn_GetAllNodeData; };
    ::Il2CppObject* GetAllNodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETALLNODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_GETALLNODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF6E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNodeInfo) == 0x18, "PixAirNodeInfo size mismatch");
static_assert(offsetof(PixAirNodeInfo, _nodeDataMap) == 0x10, "PixAirNodeInfo._nodeDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
