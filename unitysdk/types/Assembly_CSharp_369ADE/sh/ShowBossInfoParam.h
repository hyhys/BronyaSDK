#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SHOWBOSSINFOPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E2A60)
#define RPG_CLIENT_SHOWBOSSINFOPARAM_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF4E2A10)

namespace RPG::Client {
namespace offsets {
struct ShowBossInfoParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_ReplacedEntity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E2A60u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xF4E2A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBossInfoParam_TypeDefinitionIndex = 75350u;
#pragma pack(push, 1)
class ShowBossInfoParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::RPG::GameCore::GameEntity* ReplacedEntity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOWBOSSINFOPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOWBOSSINFOPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xF4E2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOWBOSSINFOPARAM_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOWBOSSINFOPARAM_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBossInfoParam) == 0x20, "ShowBossInfoParam size mismatch");
static_assert(offsetof(ShowBossInfoParam, Entity) == 0x10, "ShowBossInfoParam.Entity offset mismatch");
static_assert(offsetof(ShowBossInfoParam, ReplacedEntity) == 0x18, "ShowBossInfoParam.ReplacedEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
