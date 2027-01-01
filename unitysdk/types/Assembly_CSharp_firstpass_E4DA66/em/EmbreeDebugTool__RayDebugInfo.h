#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EMBREEDEBUGTOOL_RAYDEBUGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB8B51E0)
#define EMBREEDEBUGTOOL_RAYDEBUGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB8B6060)

namespace offsets {
struct EmbreeDebugTool__RayDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47775u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_origin = 0x10u;
    static constexpr ::std::size_t kField_direction = 0x1Cu;
    static constexpr ::std::size_t kField_hasHit = 0x28u;
    static constexpr ::std::size_t kField_hitPosition = 0x2Cu;
    static constexpr ::std::size_t kField_hitNormal = 0x38u;
    static constexpr ::std::size_t kField_distance = 0x44u;
    static constexpr ::std::size_t kField_isFrontFace = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8B51E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB8B6060u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeDebugTool__RayDebugInfo_TypeDefinitionIndex = 47775u;
#pragma pack(push, 1)
class EmbreeDebugTool__RayDebugInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 origin; // 0x10
    ::UnityEngine::Vector3 direction; // 0x1C
    ::System::Boolean hasHit; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 hitPosition; // 0x2C
    ::UnityEngine::Vector3 hitNormal; // 0x38
    ::System::Single distance; // 0x44
    ::System::Boolean isFrontFace; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8B51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_RAYDEBUGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_RAYDEBUGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB8B6060u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBREEDEBUGTOOL_RAYDEBUGINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBREEDEBUGTOOL_RAYDEBUGINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeDebugTool__RayDebugInfo) == 0x50, "EmbreeDebugTool__RayDebugInfo size mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, origin) == 0x10, "EmbreeDebugTool__RayDebugInfo.origin offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, direction) == 0x1C, "EmbreeDebugTool__RayDebugInfo.direction offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, hasHit) == 0x28, "EmbreeDebugTool__RayDebugInfo.hasHit offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, hitPosition) == 0x2C, "EmbreeDebugTool__RayDebugInfo.hitPosition offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, hitNormal) == 0x38, "EmbreeDebugTool__RayDebugInfo.hitNormal offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, distance) == 0x44, "EmbreeDebugTool__RayDebugInfo.distance offset mismatch");
static_assert(offsetof(EmbreeDebugTool__RayDebugInfo, isFrontFace) == 0x48, "EmbreeDebugTool__RayDebugInfo.isFrontFace offset mismatch");
UNITYSDK_DIAG_POP
