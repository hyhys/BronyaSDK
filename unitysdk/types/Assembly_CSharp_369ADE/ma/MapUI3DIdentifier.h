#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MAPUI3DIDENTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE97AAF0)
#define RPG_CLIENT_MAPUI3DIDENTIFIER_GET_ID_OFFSET UNITYSDK_OFFSET(0xE97AA60)
#define RPG_CLIENT_MAPUI3DIDENTIFIER_SETID_OFFSET UNITYSDK_OFFSET(0xE97AAA0)

namespace RPG::Client {
namespace offsets {
struct MapUI3DIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE97AAF0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0xE97AA60u;
    static constexpr ::std::uintptr_t kRva_SetId = 0xE97AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapUI3DIdentifier_TypeDefinitionIndex = 65541u;
#pragma pack(push, 1)
class MapUI3DIdentifier : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 _id; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE97AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPUI3DIDENTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPUI3DIDENTIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0xE97AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPUI3DIDENTIFIER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPUI3DIDENTIFIER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetId { static constexpr ::std::uintptr_t rva = 0xE97AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetId"; using Fn = Fn_SetId; };
    ::System::Void SetId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPUI3DIDENTIFIER_SETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPUI3DIDENTIFIER_SETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapUI3DIdentifier) == 0x20, "MapUI3DIdentifier size mismatch");
static_assert(offsetof(MapUI3DIdentifier, _id) == 0x18, "MapUI3DIdentifier._id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
