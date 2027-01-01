#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EAD80)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE4EAA50)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE4EAA60)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENT_OFFSET UNITYSDK_OFFSET(0xE4EAA70)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONFRONT_OFFSET UNITYSDK_OFFSET(0xE4E3CF0)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBACK_OFFSET UNITYSDK_OFFSET(0xE4E08D0)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBOARD_OFFSET UNITYSDK_OFFSET(0xE4DA590)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBENCH_OFFSET UNITYSDK_OFFSET(0xE4EAB40)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONOVERCROWD_OFFSET UNITYSDK_OFFSET(0xE4EAB90)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENTINDEX_OFFSET UNITYSDK_OFFSET(0xE4EABE0)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE4EACB0)
#define RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE4EACF0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosIndex = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EAD80u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE4EAA50u;
    static constexpr int kSlot_get_UniqueID = 6;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xE4EAA60u;
    static constexpr ::std::uintptr_t kRva_get_Placement = 0xE4EAA70u;
    static constexpr ::std::uintptr_t kRva_get_IsOnFront = 0xE4E3CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBack = 0xE4E08D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBoard = 0xE4DA590u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBench = 0xE4EAB40u;
    static constexpr ::std::uintptr_t kRva_get_IsOnOvercrowd = 0xE4EAB90u;
    static constexpr ::std::uintptr_t kRva_get_PlacementIndex = 0xE4EABE0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE4EACB0u;
    static constexpr int kSlot_get_PosIndex = 9;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE4EACF0u;
    static constexpr int kSlot_set_PosIndex = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridMember_TypeDefinitionIndex = 67580u;
#pragma pack(push, 1)
class GridFightGridMember : public ::Sofa::Core::ObservableObject {
public:
    ::System::UInt32 m_PosIndex; // 0x18
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE4EAA50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UniqueID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xE4EAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Placement = ::RPG::Client::GridFightPlacementType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Placement { static constexpr ::std::uintptr_t rva = 0xE4EAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Placement"; using Fn = Fn_get_Placement; };
    ::RPG::Client::GridFightPlacementType get_Placement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlacementType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnFront = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnFront { static constexpr ::std::uintptr_t rva = 0xE4E3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnFront"; using Fn = Fn_get_IsOnFront; };
    ::System::Boolean get_IsOnFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBack { static constexpr ::std::uintptr_t rva = 0xE4E08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBack"; using Fn = Fn_get_IsOnBack; };
    ::System::Boolean get_IsOnBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBoard { static constexpr ::std::uintptr_t rva = 0xE4DA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBoard"; using Fn = Fn_get_IsOnBoard; };
    ::System::Boolean get_IsOnBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBench = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBench { static constexpr ::std::uintptr_t rva = 0xE4EAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBench"; using Fn = Fn_get_IsOnBench; };
    ::System::Boolean get_IsOnBench(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBENCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONBENCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnOvercrowd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnOvercrowd { static constexpr ::std::uintptr_t rva = 0xE4EAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnOvercrowd"; using Fn = Fn_get_IsOnOvercrowd; };
    ::System::Boolean get_IsOnOvercrowd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONOVERCROWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_ISONOVERCROWD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlacementIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlacementIndex { static constexpr ::std::uintptr_t rva = 0xE4EABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlacementIndex"; using Fn = Fn_get_PlacementIndex; };
    ::System::UInt32 get_PlacementIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_PLACEMENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE4EACB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PosIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE4EACF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMEMBER_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PosIndex(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridMember) == 0x20, "GridFightGridMember size mismatch");
static_assert(offsetof(GridFightGridMember, m_PosIndex) == 0x18, "GridFightGridMember.m_PosIndex offset mismatch");
static_assert(offsetof(GridFightGridMember, m_UniqueID_k_u_BackingField) == 0x1C, "GridFightGridMember.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
