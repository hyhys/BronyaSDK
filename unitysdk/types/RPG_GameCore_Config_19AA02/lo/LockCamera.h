#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DD3C0)
#define RPG_GAMECORE_LOCKCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DD380)
#define RPG_GAMECORE_LOCKCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DD3D0)

namespace RPG::GameCore {
namespace offsets {
struct LockCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockAxisY = 0x18u;
    static constexpr ::std::size_t kField_LockAxisX = 0x19u;
    static constexpr ::std::size_t kField_LockZoom = 0x1Au;
    static constexpr ::std::size_t kField_LockRecenterY = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DD3C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DD380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DD3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockCamera_TypeDefinitionIndex = 21138u;
#pragma pack(push, 1)
class LockCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean LockAxisY; // 0x18
    ::System::Boolean LockAxisX; // 0x19
    ::System::Boolean LockZoom; // 0x1A
    ::System::Boolean LockRecenterY; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockCamera) == 0x20, "LockCamera size mismatch");
static_assert(offsetof(LockCamera, LockAxisY) == 0x18, "LockCamera.LockAxisY offset mismatch");
static_assert(offsetof(LockCamera, LockAxisX) == 0x19, "LockCamera.LockAxisX offset mismatch");
static_assert(offsetof(LockCamera, LockZoom) == 0x1A, "LockCamera.LockZoom offset mismatch");
static_assert(offsetof(LockCamera, LockRecenterY) == 0x1B, "LockCamera.LockRecenterY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
