#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD4CC0)
#define RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_PNAKMMIPLDB_OFFSET UNITYSDK_OFFSET(0xDBD4A70)
#define RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_ECACFPDDGEJ_OFFSET UNITYSDK_OFFSET(0xDBD4B40)
#define RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_AINFIDLKOBF_OFFSET UNITYSDK_OFFSET(0xDBD4C00)

namespace RPG::Client {
namespace offsets {
struct CameraSomatoDynamicOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72894u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SomatoType = 0x10u;
    static constexpr ::std::size_t kField_SomatoHeightMin = 0x14u;
    static constexpr ::std::size_t kField_SomatoHeightMax = 0x18u;
    static constexpr ::std::size_t kField_AnchorOffsetMax = 0x1Cu;
    static constexpr ::std::size_t kField_AimOffsetMax = 0x28u;
    static constexpr ::std::size_t kField_SelectDarkOffset = 0x34u;
    static constexpr ::std::size_t kField_SelectDarkAimOffsetMax = 0x40u;
    static constexpr ::std::size_t kField_AnchorOffsetRatioCurve = 0x50u;
    static constexpr ::std::size_t kField_AimOffsetRatioCurve = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD4CC0u;
    static constexpr ::std::uintptr_t kRva_PNAKMMIPLDB = 0xDBD4A70u;
    static constexpr ::std::uintptr_t kRva_ECACFPDDGEJ = 0xDBD4B40u;
    static constexpr ::std::uintptr_t kRva_AINFIDLKOBF = 0xDBD4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraSomatoDynamicOffset_TypeDefinitionIndex = 72894u;
#pragma pack(push, 1)
class CameraSomatoDynamicOffset : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterSomatoType SomatoType; // 0x10
    ::System::Single SomatoHeightMin; // 0x14
    ::System::Single SomatoHeightMax; // 0x18
    ::UnityEngine::Vector3 AnchorOffsetMax; // 0x1C
    ::UnityEngine::Vector3 AimOffsetMax; // 0x28
    ::UnityEngine::Vector3 SelectDarkOffset; // 0x34
    ::UnityEngine::Vector3 SelectDarkAimOffsetMax; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* AnchorOffsetRatioCurve; // 0x50
    ::UnityEngine::AnimationCurve* AimOffsetRatioCurve; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNAKMMIPLDB = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PNAKMMIPLDB { static constexpr ::std::uintptr_t rva = 0xDBD4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNAKMMIPLDB"; using Fn = Fn_PNAKMMIPLDB; };
    ::UnityEngine::Vector3 PNAKMMIPLDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_PNAKMMIPLDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_PNAKMMIPLDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECACFPDDGEJ = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECACFPDDGEJ { static constexpr ::std::uintptr_t rva = 0xDBD4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECACFPDDGEJ"; using Fn = Fn_ECACFPDDGEJ; };
    ::UnityEngine::Vector3 ECACFPDDGEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_ECACFPDDGEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_ECACFPDDGEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AINFIDLKOBF = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AINFIDLKOBF { static constexpr ::std::uintptr_t rva = 0xDBD4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINFIDLKOBF"; using Fn = Fn_AINFIDLKOBF; };
    ::UnityEngine::Vector3 AINFIDLKOBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_AINFIDLKOBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERASOMATODYNAMICOFFSET_AINFIDLKOBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraSomatoDynamicOffset) == 0x60, "CameraSomatoDynamicOffset size mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, SomatoType) == 0x10, "CameraSomatoDynamicOffset.SomatoType offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, SomatoHeightMin) == 0x14, "CameraSomatoDynamicOffset.SomatoHeightMin offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, SomatoHeightMax) == 0x18, "CameraSomatoDynamicOffset.SomatoHeightMax offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, AnchorOffsetMax) == 0x1C, "CameraSomatoDynamicOffset.AnchorOffsetMax offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, AimOffsetMax) == 0x28, "CameraSomatoDynamicOffset.AimOffsetMax offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, SelectDarkOffset) == 0x34, "CameraSomatoDynamicOffset.SelectDarkOffset offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, SelectDarkAimOffsetMax) == 0x40, "CameraSomatoDynamicOffset.SelectDarkAimOffsetMax offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, AnchorOffsetRatioCurve) == 0x50, "CameraSomatoDynamicOffset.AnchorOffsetRatioCurve offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffset, AimOffsetRatioCurve) == 0x58, "CameraSomatoDynamicOffset.AimOffsetRatioCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
