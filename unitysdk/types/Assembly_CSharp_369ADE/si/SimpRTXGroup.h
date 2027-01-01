#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SIMPRTXGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF4EE030)
#define RPG_CLIENT_SIMPRTXGROUP_GNPJFOIBKCF_OFFSET UNITYSDK_OFFSET(0xF4EDD10)
#define RPG_CLIENT_SIMPRTXGROUP_FDDFOMEPNEB_OFFSET UNITYSDK_OFFSET(0xF4EDE80)

namespace RPG::Client {
namespace offsets {
struct SimpRTXGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73365u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupName = 0x10u;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::size_t kField_rotateY = 0x24u;
    static constexpr ::std::size_t kField_scale = 0x28u;
    static constexpr ::std::size_t kField_proxies = 0x30u;
    static constexpr ::std::size_t kField_atlasResolution = 0x38u;
    static constexpr ::std::size_t kField_atlasTexture = 0x40u;
    static constexpr ::std::size_t kField_showGroupGizmos = 0x48u;
    static constexpr ::std::size_t kField_groupGizmosColor = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4EE030u;
    static constexpr ::std::uintptr_t kRva_GNPJFOIBKCF = 0xF4EDD10u;
    static constexpr ::std::uintptr_t kRva_FDDFOMEPNEB = 0xF4EDE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXGroup_TypeDefinitionIndex = 73365u;
#pragma pack(push, 1)
class SimpRTXGroup : public ::Il2CppObject {
public:
    ::System::String* groupName; // 0x10
    ::UnityEngine::Vector3 position; // 0x18
    ::System::Single rotateY; // 0x24
    ::UnityEngine::Vector2 scale; // 0x28
    ::Il2CppList<::RPG::Client::SimpRTXProxy*>* proxies; // 0x30
    ::System::Int32 atlasResolution; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Texture2D* atlasTexture; // 0x40
    ::System::Boolean showGroupGizmos; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Color groupGizmosColor; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4EE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNPJFOIBKCF = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_GNPJFOIBKCF { static constexpr ::std::uintptr_t rva = 0xF4EDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPJFOIBKCF"; using Fn = Fn_GNPJFOIBKCF; };
    ::UnityEngine::Matrix4x4 GNPJFOIBKCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXGROUP_GNPJFOIBKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXGROUP_GNPJFOIBKCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDDFOMEPNEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDDFOMEPNEB { static constexpr ::std::uintptr_t rva = 0xF4EDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDFOMEPNEB"; using Fn = Fn_FDDFOMEPNEB; };
    ::System::Void FDDFOMEPNEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXGROUP_FDDFOMEPNEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXGROUP_FDDFOMEPNEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXGroup) == 0x60, "SimpRTXGroup size mismatch");
static_assert(offsetof(SimpRTXGroup, groupName) == 0x10, "SimpRTXGroup.groupName offset mismatch");
static_assert(offsetof(SimpRTXGroup, position) == 0x18, "SimpRTXGroup.position offset mismatch");
static_assert(offsetof(SimpRTXGroup, rotateY) == 0x24, "SimpRTXGroup.rotateY offset mismatch");
static_assert(offsetof(SimpRTXGroup, scale) == 0x28, "SimpRTXGroup.scale offset mismatch");
static_assert(offsetof(SimpRTXGroup, proxies) == 0x30, "SimpRTXGroup.proxies offset mismatch");
static_assert(offsetof(SimpRTXGroup, atlasResolution) == 0x38, "SimpRTXGroup.atlasResolution offset mismatch");
static_assert(offsetof(SimpRTXGroup, atlasTexture) == 0x40, "SimpRTXGroup.atlasTexture offset mismatch");
static_assert(offsetof(SimpRTXGroup, showGroupGizmos) == 0x48, "SimpRTXGroup.showGroupGizmos offset mismatch");
static_assert(offsetof(SimpRTXGroup, groupGizmosColor) == 0x4C, "SimpRTXGroup.groupGizmosColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
