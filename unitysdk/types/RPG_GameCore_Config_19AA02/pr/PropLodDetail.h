#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LodDetail.h"

#define RPG_GAMECORE_PROPLODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3F7F0)
#define RPG_GAMECORE_PROPLODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3F7B0)
#define RPG_GAMECORE_PROPLODDETAIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3F810)

namespace RPG::GameCore {
namespace offsets {
struct PropLodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19927u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animation = 0x30u;
    static constexpr ::std::size_t kField_Render = 0x31u;
    static constexpr ::std::size_t kField_Shadow = 0x32u;
    static constexpr ::std::size_t kField_Effect = 0x33u;
    static constexpr ::std::size_t kField_Puzzle = 0x34u;
    static constexpr ::std::size_t kField_SoundEvent = 0x35u;
    static constexpr ::std::size_t kField_ParticleSystem = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3F7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3F7B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3F810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropLodDetail_TypeDefinitionIndex = 19927u;
#pragma pack(push, 1)
class PropLodDetail : public ::RPG::GameCore::LodDetail {
public:
    ::System::Boolean Animation; // 0x30
    ::System::Boolean Render; // 0x31
    ::System::Boolean Shadow; // 0x32
    ::System::Boolean Effect; // 0x33
    ::System::Boolean Puzzle; // 0x34
    ::System::Boolean SoundEvent; // 0x35
    ::System::Boolean ParticleSystem; // 0x36
    ::std::uint8_t _tail_pad_0x37[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPLODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPLODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropLodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropLodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPLODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropLodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPLODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropLodDetail*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPLODDETAIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPLODDETAIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropLodDetail) == 0x38, "PropLodDetail size mismatch");
static_assert(offsetof(PropLodDetail, Animation) == 0x30, "PropLodDetail.Animation offset mismatch");
static_assert(offsetof(PropLodDetail, Render) == 0x31, "PropLodDetail.Render offset mismatch");
static_assert(offsetof(PropLodDetail, Shadow) == 0x32, "PropLodDetail.Shadow offset mismatch");
static_assert(offsetof(PropLodDetail, Effect) == 0x33, "PropLodDetail.Effect offset mismatch");
static_assert(offsetof(PropLodDetail, Puzzle) == 0x34, "PropLodDetail.Puzzle offset mismatch");
static_assert(offsetof(PropLodDetail, SoundEvent) == 0x35, "PropLodDetail.SoundEvent offset mismatch");
static_assert(offsetof(PropLodDetail, ParticleSystem) == 0x36, "PropLodDetail.ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
