#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HPBARCAMERASETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83EED0)
#define RPG_GAMECORE_HPBARCAMERASETTING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83ED20)

namespace RPG::GameCore {
namespace offsets {
struct HPBarCameraSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17940u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OffsetYFar = 0x10u;
    static constexpr ::std::size_t kField_OffsetYNear = 0x14u;
    static constexpr ::std::size_t kField_DistanceMax = 0x18u;
    static constexpr ::std::size_t kField_DistanceMin = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83EED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBarCameraSetting_TypeDefinitionIndex = 17940u;
#pragma pack(push, 1)
class HPBarCameraSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single OffsetYFar; // 0x10
    ::System::Single OffsetYNear; // 0x14
    ::System::Single DistanceMax; // 0x18
    ::System::Single DistanceMin; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HPBARCAMERASETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HPBARCAMERASETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HPBarCameraSetting**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HPBarCameraSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HPBARCAMERASETTING_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HPBarCameraSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HPBARCAMERASETTING_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBarCameraSetting) == 0x20, "HPBarCameraSetting size mismatch");
static_assert(offsetof(HPBarCameraSetting, OffsetYFar) == 0x10, "HPBarCameraSetting.OffsetYFar offset mismatch");
static_assert(offsetof(HPBarCameraSetting, OffsetYNear) == 0x14, "HPBarCameraSetting.OffsetYNear offset mismatch");
static_assert(offsetof(HPBarCameraSetting, DistanceMax) == 0x18, "HPBarCameraSetting.DistanceMax offset mismatch");
static_assert(offsetof(HPBarCameraSetting, DistanceMin) == 0x1C, "HPBarCameraSetting.DistanceMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
