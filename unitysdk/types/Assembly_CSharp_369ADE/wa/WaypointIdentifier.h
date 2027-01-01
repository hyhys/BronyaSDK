#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wa/WaypointIdentifierType.h"

#define RPG_CLIENT_WAYPOINTIDENTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF9196D0)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9199C0)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYENTITY_OFFSET UNITYSDK_OFFSET(0xF919460)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYMAZEENTITY_OFFSET UNITYSDK_OFFSET(0xF919660)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYLITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xF9196E0)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYRUNTIMEENTITY_OFFSET UNITYSDK_OFFSET(0xF919600)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0xF919760)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF919800)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF919890)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF919900)
#define RPG_CLIENT_WAYPOINTIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF919960)

namespace RPG::Client {
namespace offsets {
struct WaypointIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x20u;
    static constexpr ::std::uint32_t kStatic_Invalid = 0x49FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9196D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9199C0u;
    static constexpr ::std::uintptr_t kRva_CreateByEntity = 0xF919460u;
    static constexpr ::std::uintptr_t kRva_CreateByMazeEntity = 0xF919660u;
    static constexpr ::std::uintptr_t kRva_CreateByLittleGameEntity = 0xF9196E0u;
    static constexpr ::std::uintptr_t kRva_CreateByRuntimeEntity = 0xF919600u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF919760u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF919800u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF919890u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF919900u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF919960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaypointIdentifier_TypeDefinitionIndex = 72230u;
#pragma pack(push, 1)
class WaypointIdentifier : public ::Il2CppObject {
public:
    ::System::UInt32 RuntimeID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::RPG::Client::WaypointIdentifierType Type; // 0x18
    ::System::UInt32 InstanceID; // 0x1C
    ::System::UInt32 LittleGameEntityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::WaypointIdentifier** StaticGet_Invalid() noexcept {
        return reinterpret_cast<::RPG::Client::WaypointIdentifier**>(::Il2CppClass::GetStaticFieldFromIndex(WaypointIdentifier_TypeDefinitionIndex, 0x49FF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9196D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9199C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateByEntity = ::RPG::Client::WaypointIdentifier* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateByEntity { static constexpr ::std::uintptr_t rva = 0xF919460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByEntity"; using Fn = Fn_CreateByEntity; };
    static ::RPG::Client::WaypointIdentifier* CreateByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByMazeEntity = ::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByMazeEntity { static constexpr ::std::uintptr_t rva = 0xF919660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByMazeEntity"; using Fn = Fn_CreateByMazeEntity; };
    static ::RPG::Client::WaypointIdentifier* CreateByMazeEntity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYMAZEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYMAZEENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByLittleGameEntity = ::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByLittleGameEntity { static constexpr ::std::uintptr_t rva = 0xF9196E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByLittleGameEntity"; using Fn = Fn_CreateByLittleGameEntity; };
    static ::RPG::Client::WaypointIdentifier* CreateByLittleGameEntity(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYLITTLEGAMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYLITTLEGAMEENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateByRuntimeEntity = ::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByRuntimeEntity { static constexpr ::std::uintptr_t rva = 0xF919600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRuntimeEntity"; using Fn = Fn_CreateByRuntimeEntity; };
    static ::RPG::Client::WaypointIdentifier* CreateByRuntimeEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYRUNTIMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_CREATEBYRUNTIMEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF919760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::WaypointIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::WaypointIdentifier* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF919800u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF919890u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::WaypointIdentifier*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF919900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::WaypointIdentifier* a1, ::RPG::Client::WaypointIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::WaypointIdentifier*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::WaypointIdentifier*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF919960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::WaypointIdentifier* a1, ::RPG::Client::WaypointIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAYPOINTIDENTIFIER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::WaypointIdentifier*, ::RPG::Client::WaypointIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAYPOINTIDENTIFIER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaypointIdentifier) == 0x28, "WaypointIdentifier size mismatch");
static_assert(offsetof(WaypointIdentifier, RuntimeID) == 0x10, "WaypointIdentifier.RuntimeID offset mismatch");
static_assert(offsetof(WaypointIdentifier, GroupID) == 0x14, "WaypointIdentifier.GroupID offset mismatch");
static_assert(offsetof(WaypointIdentifier, Type) == 0x18, "WaypointIdentifier.Type offset mismatch");
static_assert(offsetof(WaypointIdentifier, InstanceID) == 0x1C, "WaypointIdentifier.InstanceID offset mismatch");
static_assert(offsetof(WaypointIdentifier, LittleGameEntityID) == 0x20, "WaypointIdentifier.LittleGameEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
