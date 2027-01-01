#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF935120)
#define RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xF935080)

namespace RPG::Client {
namespace offsets {
struct World3DMapEntranceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71429u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_FormID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF935120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF935080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t World3DMapEntranceConfig_TypeDefinitionIndex = 71429u;
#pragma pack(push, 1)
class World3DMapEntranceConfig : public ::Il2CppObject {
public:
    ::System::String* Anchor; // 0x10
    ::System::UInt32 Priority; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 FormID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF935120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::World3DMapEntranceConfig* (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF935080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::World3DMapEntranceConfig* Create(::RPG::GameCore::World3DMapEntranceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::World3DMapEntranceConfig* (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPENTRANCECONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(World3DMapEntranceConfig) == 0x28, "World3DMapEntranceConfig size mismatch");
static_assert(offsetof(World3DMapEntranceConfig, Anchor) == 0x10, "World3DMapEntranceConfig.Anchor offset mismatch");
static_assert(offsetof(World3DMapEntranceConfig, Priority) == 0x18, "World3DMapEntranceConfig.Priority offset mismatch");
static_assert(offsetof(World3DMapEntranceConfig, ID) == 0x1C, "World3DMapEntranceConfig.ID offset mismatch");
static_assert(offsetof(World3DMapEntranceConfig, FormID) == 0x20, "World3DMapEntranceConfig.FormID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
