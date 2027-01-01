#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xE657C30)
#define RPG_CLIENT_GRIDFIGHTTRACK_INIT_OFFSET UNITYSDK_OFFSET(0xE657A60)
#define RPG_CLIENT_GRIDFIGHTTRACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xE657B60)
#define RPG_CLIENT_GRIDFIGHTTRACK_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE657BB0)
#define RPG_CLIENT_GRIDFIGHTTRACK_GET_EQUIPTRACKDATA_OFFSET UNITYSDK_OFFSET(0xE657C10)
#define RPG_CLIENT_GRIDFIGHTTRACK_SET_EQUIPTRACKDATA_OFFSET UNITYSDK_OFFSET(0xE657C20)

namespace RPG::Client {
namespace offsets {
struct GridFightTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68321u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipTrackData_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE657C30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE657A60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE657B60u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE657BB0u;
    static constexpr ::std::uintptr_t kRva_get_EquipTrackData = 0xE657C10u;
    static constexpr ::std::uintptr_t kRva_set_EquipTrackData = 0xE657C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrack_TypeDefinitionIndex = 68321u;
#pragma pack(push, 1)
class GridFightTrack : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipTrackData* m_EquipTrackData_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE657C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE657A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE657B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE657BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipTrackData = ::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipTrackData { static constexpr ::std::uintptr_t rva = 0xE657C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipTrackData"; using Fn = Fn_get_EquipTrackData; };
    ::RPG::Client::GridFightEquipTrackData* get_EquipTrackData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_GET_EQUIPTRACKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_GET_EQUIPTRACKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipTrackData = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_set_EquipTrackData { static constexpr ::std::uintptr_t rva = 0xE657C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipTrackData"; using Fn = Fn_set_EquipTrackData; };
    ::System::Void set_EquipTrackData(::RPG::Client::GridFightEquipTrackData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRACK_SET_EQUIPTRACKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRACK_SET_EQUIPTRACKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrack) == 0x18, "GridFightTrack size mismatch");
static_assert(offsetof(GridFightTrack, m_EquipTrackData_k_u_BackingField) == 0x10, "GridFightTrack.m_EquipTrackData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
