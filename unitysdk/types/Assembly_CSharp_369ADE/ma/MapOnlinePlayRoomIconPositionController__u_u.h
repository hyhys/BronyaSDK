#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE96BA50)
#define RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_APPLYROOMTYPEPOSITIONS_B_0_OFFSET UNITYSDK_OFFSET(0xE96BDB0)

namespace RPG::Client {
namespace offsets {
struct MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roomType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE96BA50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRoomTypePositions_b_u_0 = 0xE96BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 76117u;
#pragma pack(push, 1)
class MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::CBPDACMBHGL roomType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE96BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRoomTypePositions_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig*, const ::MethodInfo*);
    struct Hook_m_ApplyRoomTypePositions_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE96BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyRoomTypePositions>b__0"; using Fn = Fn_m_ApplyRoomTypePositions_b_u_0; };
    ::System::Boolean m_ApplyRoomTypePositions_b_u_0(::RPG::Client::MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_APPLYROOMTYPEPOSITIONS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapOnlinePlayRoomIconPositionController__RoomTypePositionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPONLINEPLAYROOMICONPOSITIONCONTROLLER_U_U_C_U_DISPLAYCLASS1_0_APPLYROOMTYPEPOSITIONS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0) == 0x18, "MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0, roomType) == 0x10, "MapOnlinePlayRoomIconPositionController__u_u_c_u_DisplayClass1_0.roomType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
