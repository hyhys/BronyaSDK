#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F899F40)
#define RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F899E30)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityVCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VCFollowOffset = 0x10u;
    static constexpr ::std::size_t kField_VCLookAtOffset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F899F40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F899E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityVCameraConfig_TypeDefinitionIndex = 18044u;
#pragma pack(push, 1)
class LevelEntityVCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 VCFollowOffset; // 0x10
    ::RPG::MVector3 VCLookAtOffset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F899F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityVCameraConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F899E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityVCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityVCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYVCAMERACONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityVCameraConfig) == 0x28, "LevelEntityVCameraConfig size mismatch");
static_assert(offsetof(LevelEntityVCameraConfig, VCFollowOffset) == 0x10, "LevelEntityVCameraConfig.VCFollowOffset offset mismatch");
static_assert(offsetof(LevelEntityVCameraConfig, VCLookAtOffset) == 0x1C, "LevelEntityVCameraConfig.VCLookAtOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
