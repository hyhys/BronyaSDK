#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAPDATAKEY_CTOR_OFFSET UNITYSDK_OFFSET(0xE940010)
#define RPG_CLIENT_MAPDATAKEY_GET_ISCURRENTMAP_OFFSET UNITYSDK_OFFSET(0xE940030)
#define RPG_CLIENT_MAPDATAKEY_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xE940080)
#define RPG_CLIENT_MAPDATAKEY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE940100)
#define RPG_CLIENT_MAPDATAKEY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE940230)
#define RPG_CLIENT_MAPDATAKEY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE940290)
#define RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xE9401B0)
#define RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xE940340)
#define RPG_CLIENT_MAPDATAKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xE940400)
#define RPG_CLIENT_MAPDATAKEY_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE940460)
#define RPG_CLIENT_MAPDATAKEY_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE940470)
#define RPG_CLIENT_MAPDATAKEY_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE940480)
#define RPG_CLIENT_MAPDATAKEY_GET_ISINONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE940490)
#define RPG_CLIENT_MAPDATAKEY_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0xE9404A0)

namespace RPG::Client {
namespace offsets {
struct MapDataKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInOnlinePlayRoom_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE940010u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentMap = 0xE940030u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xE940080u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xE940100u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xE940230u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE940290u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xE9401B0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xE940340u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xE940400u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE940460u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE940470u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE940480u;
    static constexpr ::std::uintptr_t kRva_get_IsInOnlinePlayRoom = 0xE940490u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0xE9404A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDataKey_TypeDefinitionIndex = 69499u;
#pragma pack(push, 1)
class MapDataKey : public ::Il2CppObject {
public:
    ::System::Boolean m_IsInOnlinePlayRoom_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x14
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x18
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE940010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsCurrentMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentMap { static constexpr ::std::uintptr_t rva = 0xE940030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrentMap"; using Fn = Fn_get_IsCurrentMap; };
    ::System::Boolean get_IsCurrentMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GET_ISCURRENTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GET_ISCURRENTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xE940080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::MapDataKey*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xE940100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::MapDataKey* a1, ::RPG::Client::MapDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDataKey*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::MapDataKey*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xE940230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::MapDataKey* a1, ::RPG::Client::MapDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDataKey*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE940290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::MapDataKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xE9401B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MapDataKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xE940340u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xE940400u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE940460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE940470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE940480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE940490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInOnlinePlayRoom"; using Fn = Fn_get_IsInOnlinePlayRoom; };
    ::System::Boolean get_IsInOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_GET_ISINONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_GET_ISINONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Explicit = ::RPG::Client::MapDataKey* (*)(::PNHCOJNOCHP*, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0xE9404A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::RPG::Client::MapDataKey* op_Explicit(::PNHCOJNOCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDATAKEY_OP_EXPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDataKey* (*)(::PNHCOJNOCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDATAKEY_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDataKey) == 0x20, "MapDataKey size mismatch");
static_assert(offsetof(MapDataKey, m_IsInOnlinePlayRoom_k_u_BackingField) == 0x10, "MapDataKey.m_IsInOnlinePlayRoom_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDataKey, m_StoryLineID_k_u_BackingField) == 0x14, "MapDataKey.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDataKey, m_ContentID_k_u_BackingField) == 0x18, "MapDataKey.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDataKey, m_FloorID_k_u_BackingField) == 0x1C, "MapDataKey.m_FloorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
