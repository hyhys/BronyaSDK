#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapRotationVolumeState.h"

#define GIPELBHHIHI_KKDMDHCMABH_CTOR_OFFSET UNITYSDK_OFFSET(0x174E5880)
#define GIPELBHHIHI_KKDMDHCMABH_PIIJDCEDGOD_OFFSET UNITYSDK_OFFSET(0x174E45D0)
#define GIPELBHHIHI_KKDMDHCMABH_MJMDNAFOCHC_OFFSET UNITYSDK_OFFSET(0x174E4960)
#define GIPELBHHIHI_KKDMDHCMABH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174E58A0)
#define GIPELBHHIHI_KKDMDHCMABH_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x174E58F0)
#define GIPELBHHIHI_KKDMDHCMABH_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0x174E54B0)
#define GIPELBHHIHI_KKDMDHCMABH_GET_POSE0_OFFSET UNITYSDK_OFFSET(0x174E5900)
#define GIPELBHHIHI_KKDMDHCMABH_GET_POSE1_OFFSET UNITYSDK_OFFSET(0x174E5910)
#define GIPELBHHIHI_KKDMDHCMABH_JKDOMIHBCCK_OFFSET UNITYSDK_OFFSET(0x174E5920)

namespace offsets {
struct GIPELBHHIHI__KKDMDHCMABH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63166u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMGJFJKONLK = 0x10u;
    static constexpr ::std::size_t kField_OFCDMJAICDI = 0x18u;
    static constexpr ::std::size_t kField_HGOJNFKDIMA = 0x20u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x2Cu;
    static constexpr ::std::size_t kField_m_Pose1_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Pose0_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E5880u;
    static constexpr ::std::uintptr_t kRva_PIIJDCEDGOD = 0x174E45D0u;
    static constexpr ::std::uintptr_t kRva_MJMDNAFOCHC = 0x174E4960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174E58A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x174E58F0u;
    static constexpr ::std::uintptr_t kRva_HEHJAJFJJMP = 0x174E54B0u;
    static constexpr ::std::uintptr_t kRva_get_Pose0 = 0x174E5900u;
    static constexpr ::std::uintptr_t kRva_get_Pose1 = 0x174E5910u;
    static constexpr ::std::uintptr_t kRva_JKDOMIHBCCK = 0x174E5920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPELBHHIHI__KKDMDHCMABH_TypeDefinitionIndex = 63166u;
#pragma pack(push, 1)
class GIPELBHHIHI__KKDMDHCMABH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IMGJFJKONLK; // 0x10
    ::RPG::GameCore::GameEntity* OFCDMJAICDI; // 0x18
    ::Il2CppObject* HGOJNFKDIMA; // 0x20
    ::System::UInt32 JGGDKOCIEGH; // 0x28
    ::RPG::GameCore::MapRotationVolumeState DLNIGFGLPLJ; // 0x2C
    ::System::UInt32 m_Pose1_k_u_BackingField; // 0x30
    ::System::UInt32 m_Pose0_k_u_BackingField; // 0x34
    ::System::UInt32 PEEFHNHDBMF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::GameEntity* a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PIIJDCEDGOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIIJDCEDGOD { static constexpr ::std::uintptr_t rva = 0x174E45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIIJDCEDGOD"; using Fn = Fn_PIIJDCEDGOD; };
    ::System::Void PIIJDCEDGOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_PIIJDCEDGOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_PIIJDCEDGOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJMDNAFOCHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJMDNAFOCHC { static constexpr ::std::uintptr_t rva = 0x174E4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMDNAFOCHC"; using Fn = Fn_MJMDNAFOCHC; };
    ::System::Void MJMDNAFOCHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_MJMDNAFOCHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_MJMDNAFOCHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174E58A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::MapRotationVolumeState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x174E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::MapRotationVolumeState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationVolumeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHJAJFJJMP = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationVolumeState, const ::MethodInfo*);
    struct Hook_HEHJAJFJJMP { static constexpr ::std::uintptr_t rva = 0x174E54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJAJFJJMP"; using Fn = Fn_HEHJAJFJJMP; };
    ::System::Void HEHJAJFJJMP(::RPG::GameCore::MapRotationVolumeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_HEHJAJFJJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationVolumeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_HEHJAJFJJMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pose0 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pose0 { static constexpr ::std::uintptr_t rva = 0x174E5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pose0"; using Fn = Fn_get_Pose0; };
    ::System::UInt32 get_Pose0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_GET_POSE0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_GET_POSE0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pose1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pose1 { static constexpr ::std::uintptr_t rva = 0x174E5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pose1"; using Fn = Fn_get_Pose1; };
    ::System::UInt32 get_Pose1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_GET_POSE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_GET_POSE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKDOMIHBCCK = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_JKDOMIHBCCK { static constexpr ::std::uintptr_t rva = 0x174E5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDOMIHBCCK"; using Fn = Fn_JKDOMIHBCCK; };
    ::RPG::GameCore::GameEntity* JKDOMIHBCCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_KKDMDHCMABH_JKDOMIHBCCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_KKDMDHCMABH_JKDOMIHBCCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPELBHHIHI__KKDMDHCMABH) == 0x40, "GIPELBHHIHI__KKDMDHCMABH size mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, IMGJFJKONLK) == 0x10, "GIPELBHHIHI__KKDMDHCMABH.IMGJFJKONLK offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, OFCDMJAICDI) == 0x18, "GIPELBHHIHI__KKDMDHCMABH.OFCDMJAICDI offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, HGOJNFKDIMA) == 0x20, "GIPELBHHIHI__KKDMDHCMABH.HGOJNFKDIMA offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, JGGDKOCIEGH) == 0x28, "GIPELBHHIHI__KKDMDHCMABH.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, DLNIGFGLPLJ) == 0x2C, "GIPELBHHIHI__KKDMDHCMABH.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, m_Pose1_k_u_BackingField) == 0x30, "GIPELBHHIHI__KKDMDHCMABH.m_Pose1_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, m_Pose0_k_u_BackingField) == 0x34, "GIPELBHHIHI__KKDMDHCMABH.m_Pose0_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPELBHHIHI__KKDMDHCMABH, PEEFHNHDBMF) == 0x38, "GIPELBHHIHI__KKDMDHCMABH.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
