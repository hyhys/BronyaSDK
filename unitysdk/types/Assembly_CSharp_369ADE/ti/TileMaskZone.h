#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TILEMASKZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6CC2D0)
#define RPG_CLIENT_TILEMASKZONE_EALJIEBLCHO_OFFSET UNITYSDK_OFFSET(0xF6CC1D0)

namespace RPG::Client {
namespace offsets {
struct TileMaskZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74121u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x10u;
    static constexpr ::std::size_t kField_size = 0x1Cu;
    static constexpr ::std::size_t kField_rotationY = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6CC2D0u;
    static constexpr ::std::uintptr_t kRva_EALJIEBLCHO = 0xF6CC1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TileMaskZone_TypeDefinitionIndex = 74121u;
#pragma pack(push, 1)
class TileMaskZone : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 center; // 0x10
    ::UnityEngine::Vector3 size; // 0x1C
    ::System::Single rotationY; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6CC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TILEMASKZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TILEMASKZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EALJIEBLCHO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EALJIEBLCHO { static constexpr ::std::uintptr_t rva = 0xF6CC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALJIEBLCHO"; using Fn = Fn_EALJIEBLCHO; };
    ::System::Boolean EALJIEBLCHO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TILEMASKZONE_EALJIEBLCHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TILEMASKZONE_EALJIEBLCHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TileMaskZone) == 0x30, "TileMaskZone size mismatch");
static_assert(offsetof(TileMaskZone, center) == 0x10, "TileMaskZone.center offset mismatch");
static_assert(offsetof(TileMaskZone, size) == 0x1C, "TileMaskZone.size offset mismatch");
static_assert(offsetof(TileMaskZone, rotationY) == 0x28, "TileMaskZone.rotationY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
