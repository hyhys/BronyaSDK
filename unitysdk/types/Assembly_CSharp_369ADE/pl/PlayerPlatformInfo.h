#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jf/JFHILPANBNL.h"

#define RPG_CLIENT_PLAYERPLATFORMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF04D0A0)
#define RPG_CLIENT_PLAYERPLATFORMINFO_GET_PLATFORMUUID_OFFSET UNITYSDK_OFFSET(0xF04D030)
#define RPG_CLIENT_PLAYERPLATFORMINFO_SET_PLATFORMUUID_OFFSET UNITYSDK_OFFSET(0xF04D040)
#define RPG_CLIENT_PLAYERPLATFORMINFO_GET_ISPSPLAYER_OFFSET UNITYSDK_OFFSET(0xF04D050)

namespace RPG::Client {
namespace offsets {
struct PlayerPlatformInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlatformUUID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PlatformType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04D0A0u;
    static constexpr ::std::uintptr_t kRva_get_PlatformUUID = 0xF04D030u;
    static constexpr ::std::uintptr_t kRva_set_PlatformUUID = 0xF04D040u;
    static constexpr ::std::uintptr_t kRva_get_IsPSPlayer = 0xF04D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerPlatformInfo_TypeDefinitionIndex = 69802u;
#pragma pack(push, 1)
class PlayerPlatformInfo : public ::Il2CppObject {
public:
    ::System::String* m_PlatformUUID_k_u_BackingField; // 0x10
    ::JFHILPANBNL PlatformType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERPLATFORMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERPLATFORMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformUUID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformUUID { static constexpr ::std::uintptr_t rva = 0xF04D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformUUID"; using Fn = Fn_get_PlatformUUID; };
    ::System::String* get_PlatformUUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERPLATFORMINFO_GET_PLATFORMUUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERPLATFORMINFO_GET_PLATFORMUUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlatformUUID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlatformUUID { static constexpr ::std::uintptr_t rva = 0xF04D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlatformUUID"; using Fn = Fn_set_PlatformUUID; };
    ::System::Void set_PlatformUUID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERPLATFORMINFO_SET_PLATFORMUUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERPLATFORMINFO_SET_PLATFORMUUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPSPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPSPlayer { static constexpr ::std::uintptr_t rva = 0xF04D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSPlayer"; using Fn = Fn_get_IsPSPlayer; };
    ::System::Boolean get_IsPSPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERPLATFORMINFO_GET_ISPSPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERPLATFORMINFO_GET_ISPSPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerPlatformInfo) == 0x20, "PlayerPlatformInfo size mismatch");
static_assert(offsetof(PlayerPlatformInfo, m_PlatformUUID_k_u_BackingField) == 0x10, "PlayerPlatformInfo.m_PlatformUUID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerPlatformInfo, PlatformType) == 0x18, "PlayerPlatformInfo.PlatformType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
