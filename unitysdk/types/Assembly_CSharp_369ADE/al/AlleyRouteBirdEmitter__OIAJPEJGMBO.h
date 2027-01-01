#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C1240)
#define RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_SQUADSINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8C1AE0)
#define RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8C1B30)
#define RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDSPEED_OFFSET UNITYSDK_OFFSET(0xD8C1B80)

namespace RPG::Client {
namespace offsets {
struct AlleyRouteBirdEmitter__OIAJPEJGMBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C1240u;
    static constexpr ::std::uintptr_t kRva_get_SquadsInterval = 0xD8C1AE0u;
    static constexpr int kSlot_get_SquadsInterval = 4;
    static constexpr ::std::uintptr_t kRva_get_BirdInterval = 0xD8C1B30u;
    static constexpr int kSlot_get_BirdInterval = 5;
    static constexpr ::std::uintptr_t kRva_get_BirdSpeed = 0xD8C1B80u;
    static constexpr int kSlot_get_BirdSpeed = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyRouteBirdEmitter__OIAJPEJGMBO_TypeDefinitionIndex = 64884u;
#pragma pack(push, 1)
class AlleyRouteBirdEmitter__OIAJPEJGMBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SquadsInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SquadsInterval { static constexpr ::std::uintptr_t rva = 0xD8C1AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SquadsInterval"; using Fn = Fn_get_SquadsInterval; };
    ::System::Single get_SquadsInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_SQUADSINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_SQUADSINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SquadsInterval() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BirdInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdInterval { static constexpr ::std::uintptr_t rva = 0xD8C1B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BirdInterval"; using Fn = Fn_get_BirdInterval; };
    ::System::Single get_BirdInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_BirdInterval() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BirdSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdSpeed { static constexpr ::std::uintptr_t rva = 0xD8C1B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BirdSpeed"; using Fn = Fn_get_BirdSpeed; };
    ::System::Single get_BirdSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEBIRDEMITTER_OIAJPEJGMBO_GET_BIRDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_BirdSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyRouteBirdEmitter__OIAJPEJGMBO) == 0x10, "AlleyRouteBirdEmitter__OIAJPEJGMBO size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
