#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MINIMAPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF7FF0)
#define RPG_CLIENT_MINIMAPLAYER_ADDZONE_OFFSET UNITYSDK_OFFSET(0xEAF80C0)
#define RPG_CLIENT_MINIMAPLAYER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAF81D0)
#define RPG_CLIENT_MINIMAPLAYER_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEAF8450)
#define RPG_CLIENT_MINIMAPLAYER_GETZONEBYID_OFFSET UNITYSDK_OFFSET(0xEAF8550)
#define RPG_CLIENT_MINIMAPLAYER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xEAF8600)

namespace RPG::Client {
namespace offsets {
struct MiniMapLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Zones = 0x10u;
    static constexpr ::std::size_t kField_HeightMax = 0x18u;
    static constexpr ::std::size_t kField_HeightMin = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF7FF0u;
    static constexpr ::std::uintptr_t kRva_AddZone = 0xEAF80C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAF81D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEAF8450u;
    static constexpr ::std::uintptr_t kRva_GetZoneByID = 0xEAF8550u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xEAF8600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapLayer_TypeDefinitionIndex = 63191u;
#pragma pack(push, 1)
class MiniMapLayer : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MiniMapZone*>* Zones; // 0x10
    ::System::Single HeightMax; // 0x18
    ::System::Single HeightMin; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MiniMapZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddZone = ::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*);
    struct Hook_AddZone { static constexpr ::std::uintptr_t rva = 0xEAF80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddZone"; using Fn = Fn_AddZone; };
    ::System::Void AddZone(::RPG::Client::MiniMapZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_ADDZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_ADDZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAF81D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEAF8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetZoneByID = ::RPG::Client::MiniMapZone* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetZoneByID { static constexpr ::std::uintptr_t rva = 0xEAF8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetZoneByID"; using Fn = Fn_GetZoneByID; };
    ::RPG::Client::MiniMapZone* GetZoneByID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_GETZONEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MiniMapZone* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_GETZONEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xEAF8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLAYER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLAYER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapLayer) == 0x20, "MiniMapLayer size mismatch");
static_assert(offsetof(MiniMapLayer, Zones) == 0x10, "MiniMapLayer.Zones offset mismatch");
static_assert(offsetof(MiniMapLayer, HeightMax) == 0x18, "MiniMapLayer.HeightMax offset mismatch");
static_assert(offsetof(MiniMapLayer, HeightMin) == 0x1C, "MiniMapLayer.HeightMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
