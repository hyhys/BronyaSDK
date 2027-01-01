#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1047F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_STARTROTATE_OFFSET UNITYSDK_OFFSET(0xF103E30)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_TICK_OFFSET UNITYSDK_OFFSET(0xF104370)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_PMDOGHADJFB_OFFSET UNITYSDK_OFFSET(0xF104310)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_GET_ISROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xF1047D0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_SET_ISROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xF1047E0)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleEntityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83227u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvgRotateSpeed = 0x18u;
    static constexpr ::std::size_t kField_RotateGap = 0x1Cu;
    static constexpr ::std::size_t kField_AvgRotatePitchSpeed = 0x20u;
    static constexpr ::std::size_t kField_RotateCurve = 0x28u;
    static constexpr ::std::size_t kField_m_IsRotateFinish_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IMCHJKBFJJC = 0x38u;
    static constexpr ::std::size_t kField_FFNOCJKBKDL = 0x40u;
    static constexpr ::std::size_t kField_JHHPBJDEPBF = 0x44u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::size_t kField_LLFHLPALDBA = 0x4Cu;
    static constexpr ::std::size_t kField_JBNDKDDDIIH = 0x50u;
    static constexpr ::std::size_t kField_PJLFPNAGCGJ = 0x54u;
    static constexpr ::std::size_t kField_IKIHHCLHILH = 0x64u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x78u;
    static constexpr ::std::size_t kField_AAOIBDGEKNM = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1047F0u;
    static constexpr ::std::uintptr_t kRva_StartRotate = 0xF103E30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF104370u;
    static constexpr ::std::uintptr_t kRva_PMDOGHADJFB = 0xF104310u;
    static constexpr ::std::uintptr_t kRva_get_IsRotateFinish = 0xF1047D0u;
    static constexpr ::std::uintptr_t kRva_set_IsRotateFinish = 0xF1047E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleEntityData_TypeDefinitionIndex = 83227u;
#pragma pack(push, 1)
class FastDeliverPuzzleEntityData : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single AvgRotateSpeed; // 0x18
    ::System::Single RotateGap; // 0x1C
    ::System::Single AvgRotatePitchSpeed; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* RotateCurve; // 0x28
    ::System::Boolean m_IsRotateFinish_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::GameObject* IMCHJKBFJJC; // 0x38
    ::System::Single FFNOCJKBKDL; // 0x40
    ::System::Single JHHPBJDEPBF; // 0x44
    ::System::Single PGMIOKKLHIE; // 0x48
    ::System::Single LLFHLPALDBA; // 0x4C
    ::System::Single JBNDKDDDIIH; // 0x50
    ::UnityEngine::Quaternion PJLFPNAGCGJ; // 0x54
    ::UnityEngine::Quaternion IKIHHCLHILH; // 0x64
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x78
    ::System::Boolean AAOIBDGEKNM; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1047F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRotate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_StartRotate { static constexpr ::std::uintptr_t rva = 0xF103E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRotate"; using Fn = Fn_StartRotate; };
    ::System::Void StartRotate(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::GameObject* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_STARTROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_STARTROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF104370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMDOGHADJFB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMDOGHADJFB { static constexpr ::std::uintptr_t rva = 0xF104310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDOGHADJFB"; using Fn = Fn_PMDOGHADJFB; };
    ::System::Boolean PMDOGHADJFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_PMDOGHADJFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_PMDOGHADJFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRotateFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRotateFinish { static constexpr ::std::uintptr_t rva = 0xF1047D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRotateFinish"; using Fn = Fn_get_IsRotateFinish; };
    ::System::Boolean get_IsRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_GET_ISROTATEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_GET_ISROTATEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRotateFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRotateFinish { static constexpr ::std::uintptr_t rva = 0xF1047E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRotateFinish"; using Fn = Fn_set_IsRotateFinish; };
    ::System::Void set_IsRotateFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_SET_ISROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEENTITYDATA_SET_ISROTATEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleEntityData) == 0x88, "FastDeliverPuzzleEntityData size mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, AvgRotateSpeed) == 0x18, "FastDeliverPuzzleEntityData.AvgRotateSpeed offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, RotateGap) == 0x1C, "FastDeliverPuzzleEntityData.RotateGap offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, AvgRotatePitchSpeed) == 0x20, "FastDeliverPuzzleEntityData.AvgRotatePitchSpeed offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, RotateCurve) == 0x28, "FastDeliverPuzzleEntityData.RotateCurve offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, m_IsRotateFinish_k_u_BackingField) == 0x30, "FastDeliverPuzzleEntityData.m_IsRotateFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, IMCHJKBFJJC) == 0x38, "FastDeliverPuzzleEntityData.IMCHJKBFJJC offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, FFNOCJKBKDL) == 0x40, "FastDeliverPuzzleEntityData.FFNOCJKBKDL offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, JHHPBJDEPBF) == 0x44, "FastDeliverPuzzleEntityData.JHHPBJDEPBF offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, PGMIOKKLHIE) == 0x48, "FastDeliverPuzzleEntityData.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, LLFHLPALDBA) == 0x4C, "FastDeliverPuzzleEntityData.LLFHLPALDBA offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, JBNDKDDDIIH) == 0x50, "FastDeliverPuzzleEntityData.JBNDKDDDIIH offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, PJLFPNAGCGJ) == 0x54, "FastDeliverPuzzleEntityData.PJLFPNAGCGJ offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, IKIHHCLHILH) == 0x64, "FastDeliverPuzzleEntityData.IKIHHCLHILH offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, CFKHNPGEAJA) == 0x78, "FastDeliverPuzzleEntityData.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(FastDeliverPuzzleEntityData, AAOIBDGEKNM) == 0x80, "FastDeliverPuzzleEntityData.AAOIBDGEKNM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
