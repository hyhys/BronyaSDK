#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirEquipItemChangeType.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF532E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEF53230)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xEF532F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCPOS_OFFSET UNITYSDK_OFFSET(0xEF53330)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCPOS_OFFSET UNITYSDK_OFFSET(0xEF53340)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETPOS_OFFSET UNITYSDK_OFFSET(0xEF53350)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETPOS_OFFSET UNITYSDK_OFFSET(0xEF53360)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCITEM_OFFSET UNITYSDK_OFFSET(0xEF53370)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCITEM_OFFSET UNITYSDK_OFFSET(0xEF53380)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETITEM_OFFSET UNITYSDK_OFFSET(0xEF53390)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETITEM_OFFSET UNITYSDK_OFFSET(0xEF533A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemSwapChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SrcItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeType = 0x20u;
    static constexpr ::std::size_t kField_m_SrcPos_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TargetPos_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF532E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF53230u;
    static constexpr ::std::uintptr_t kRva_get_ChangeType = 0xEF532F0u;
    static constexpr int kSlot_get_ChangeType = 4;
    static constexpr ::std::uintptr_t kRva_get_SrcPos = 0xEF53330u;
    static constexpr ::std::uintptr_t kRva_set_SrcPos = 0xEF53340u;
    static constexpr ::std::uintptr_t kRva_get_TargetPos = 0xEF53350u;
    static constexpr ::std::uintptr_t kRva_set_TargetPos = 0xEF53360u;
    static constexpr ::std::uintptr_t kRva_get_SrcItem = 0xEF53370u;
    static constexpr ::std::uintptr_t kRva_set_SrcItem = 0xEF53380u;
    static constexpr ::std::uintptr_t kRva_get_TargetItem = 0xEF53390u;
    static constexpr ::std::uintptr_t kRva_set_TargetItem = 0xEF533A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipItemSwapChangeInfo_TypeDefinitionIndex = 83962u;
#pragma pack(push, 1)
class PixAirEquipItemSwapChangeInfo : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipInstance* m_SrcItem_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipInstance* m_TargetItem_k_u_BackingField; // 0x18
    ::RPG::Client::PixAir::PixAirEquipItemChangeType m_ChangeType; // 0x20
    ::System::Int32 m_SrcPos_k_u_BackingField; // 0x24
    ::System::Int32 m_TargetPos_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF532E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipItemSwapChangeInfo* (*)(::System::Int32, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipItemChangeType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF53230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipItemSwapChangeInfo* Create(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::PixAir::PixAirEquipInstance* a3, ::RPG::Client::PixAir::PixAirEquipInstance* a4, ::RPG::Client::PixAir::PixAirEquipItemChangeType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemSwapChangeInfo* (*)(::System::Int32, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipItemChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ChangeType = ::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeType { static constexpr ::std::uintptr_t rva = 0xEF532F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChangeType"; using Fn = Fn_get_ChangeType; };
    ::RPG::Client::PixAir::PixAirEquipItemChangeType get_ChangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_CHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_CHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirEquipItemChangeType CallVirtual_get_ChangeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirEquipItemChangeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SrcPos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SrcPos { static constexpr ::std::uintptr_t rva = 0xEF53330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SrcPos"; using Fn = Fn_get_SrcPos; };
    ::System::Int32 get_SrcPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SrcPos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SrcPos { static constexpr ::std::uintptr_t rva = 0xEF53340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SrcPos"; using Fn = Fn_set_SrcPos; };
    ::System::Void set_SrcPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPos { static constexpr ::std::uintptr_t rva = 0xEF53350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPos"; using Fn = Fn_get_TargetPos; };
    ::System::Int32 get_TargetPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetPos { static constexpr ::std::uintptr_t rva = 0xEF53360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPos"; using Fn = Fn_set_TargetPos; };
    ::System::Void set_TargetPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SrcItem = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SrcItem { static constexpr ::std::uintptr_t rva = 0xEF53370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SrcItem"; using Fn = Fn_get_SrcItem; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_SrcItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_SRCITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SrcItem = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_SrcItem { static constexpr ::std::uintptr_t rva = 0xEF53380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SrcItem"; using Fn = Fn_set_SrcItem; };
    ::System::Void set_SrcItem(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_SRCITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetItem = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetItem { static constexpr ::std::uintptr_t rva = 0xEF53390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetItem"; using Fn = Fn_get_TargetItem; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_TargetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_GET_TARGETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetItem = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_TargetItem { static constexpr ::std::uintptr_t rva = 0xEF533A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetItem"; using Fn = Fn_set_TargetItem; };
    ::System::Void set_TargetItem(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMSWAPCHANGEINFO_SET_TARGETITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipItemSwapChangeInfo) == 0x30, "PixAirEquipItemSwapChangeInfo size mismatch");
static_assert(offsetof(PixAirEquipItemSwapChangeInfo, m_SrcItem_k_u_BackingField) == 0x10, "PixAirEquipItemSwapChangeInfo.m_SrcItem_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemSwapChangeInfo, m_TargetItem_k_u_BackingField) == 0x18, "PixAirEquipItemSwapChangeInfo.m_TargetItem_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemSwapChangeInfo, m_ChangeType) == 0x20, "PixAirEquipItemSwapChangeInfo.m_ChangeType offset mismatch");
static_assert(offsetof(PixAirEquipItemSwapChangeInfo, m_SrcPos_k_u_BackingField) == 0x24, "PixAirEquipItemSwapChangeInfo.m_SrcPos_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemSwapChangeInfo, m_TargetPos_k_u_BackingField) == 0x28, "PixAirEquipItemSwapChangeInfo.m_TargetPos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
