#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0xF44B580)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROWTYPE_OFFSET UNITYSDK_OFFSET(0xF44B450)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROOMCOMPTYPEDATA_OFFSET UNITYSDK_OFFSET(0xF44B4A0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CREATE_OFFSET UNITYSDK_OFFSET(0xF44B500)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaLegendRoomCompTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomCompType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44B580u;
    static constexpr ::std::uintptr_t kRva_get_RowType = 0xF44B450u;
    static constexpr int kSlot_get_RowType = 4;
    static constexpr ::std::uintptr_t kRva_get_RoomCompTypeData = 0xF44B4A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaLegendRoomCompTypeRow_TypeDefinitionIndex = 76241u;
#pragma pack(push, 1)
class RogueTournPersonaLegendRoomCompTypeRow : public ::Il2CppObject {
public:
    ::System::UInt32 m_RoomCompType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowType = ::RPG::Client::RogueTournPersonaLegendRowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowType { static constexpr ::std::uintptr_t rva = 0xF44B450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RowType"; using Fn = Fn_get_RowType; };
    ::RPG::Client::RogueTournPersonaLegendRowType get_RowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaLegendRowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaLegendRowType CallVirtual_get_RowType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaLegendRowType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RoomCompTypeData = ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCompTypeData { static constexpr ::std::uintptr_t rva = 0xF44B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCompTypeData"; using Fn = Fn_get_RoomCompTypeData; };
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* get_RoomCompTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROOMCOMPTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_GET_ROOMCOMPTYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaLegendRoomCompTypeRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaLegendRoomCompTypeRow* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaLegendRoomCompTypeRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDROOMCOMPTYPEROW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaLegendRoomCompTypeRow) == 0x18, "RogueTournPersonaLegendRoomCompTypeRow size mismatch");
static_assert(offsetof(RogueTournPersonaLegendRoomCompTypeRow, m_RoomCompType) == 0x10, "RogueTournPersonaLegendRoomCompTypeRow.m_RoomCompType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
