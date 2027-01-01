#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB4F0)
#define RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EB3A0)

namespace RPG::GameCore {
namespace offsets {
struct DistrictAreaSoundTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18048u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Forward = 0x1Cu;
    static constexpr ::std::size_t kField_Up = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EB3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistrictAreaSoundTransform_TypeDefinitionIndex = 18048u;
#pragma pack(push, 1)
class DistrictAreaSoundTransform : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::RPG::MVector3 Forward; // 0x1C
    ::RPG::MVector3 Up; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAreaSoundTransform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistrictAreaSoundTransform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAreaSoundTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAREASOUNDTRANSFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistrictAreaSoundTransform) == 0x38, "DistrictAreaSoundTransform size mismatch");
static_assert(offsetof(DistrictAreaSoundTransform, Position) == 0x10, "DistrictAreaSoundTransform.Position offset mismatch");
static_assert(offsetof(DistrictAreaSoundTransform, Forward) == 0x1C, "DistrictAreaSoundTransform.Forward offset mismatch");
static_assert(offsetof(DistrictAreaSoundTransform, Up) == 0x28, "DistrictAreaSoundTransform.Up offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
