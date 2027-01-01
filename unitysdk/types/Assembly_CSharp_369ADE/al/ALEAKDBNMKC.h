#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainCakeCatchExhibitController__CatGroundTy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeValidAreaType.h"

#define ALEAKDBNMKC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D48890)
#define ALEAKDBNMKC_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x16D48810)
#define ALEAKDBNMKC_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x16D48820)
#define ALEAKDBNMKC_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x16D48830)
#define ALEAKDBNMKC_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x16D48840)
#define ALEAKDBNMKC_GET_POSE_OFFSET UNITYSDK_OFFSET(0x16D48850)
#define ALEAKDBNMKC_SET_POSE_OFFSET UNITYSDK_OFFSET(0x16D48860)
#define ALEAKDBNMKC_GET_AREAPOSITION_OFFSET UNITYSDK_OFFSET(0x16D48870)
#define ALEAKDBNMKC_SET_AREAPOSITION_OFFSET UNITYSDK_OFFSET(0x16D48880)

namespace offsets {
struct ALEAKDBNMKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65611u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_AreaPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Pose_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D48890u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0x16D48810u;
    static constexpr ::std::uintptr_t kRva_set_AreaType = 0x16D48820u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0x16D48830u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0x16D48840u;
    static constexpr ::std::uintptr_t kRva_get_Pose = 0x16D48850u;
    static constexpr ::std::uintptr_t kRva_set_Pose = 0x16D48860u;
    static constexpr ::std::uintptr_t kRva_get_AreaPosition = 0x16D48870u;
    static constexpr ::std::uintptr_t kRva_set_AreaPosition = 0x16D48880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEAKDBNMKC_TypeDefinitionIndex = 65611u;
#pragma pack(push, 1)
class ALEAKDBNMKC : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeValidAreaType m_AreaType_k_u_BackingField; // 0x10
    ::System::UInt32 m_Slot_k_u_BackingField; // 0x14
    ::System::UInt32 m_AreaPosition_k_u_BackingField; // 0x18
    ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType m_Pose_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D48890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::CakeValidAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0x16D48810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::CakeValidAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeValidAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaType = ::System::Void (*)(void*, ::RPG::GameCore::CakeValidAreaType, const ::MethodInfo*);
    struct Hook_set_AreaType { static constexpr ::std::uintptr_t rva = 0x16D48820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaType"; using Fn = Fn_set_AreaType; };
    ::System::Void set_AreaType(::RPG::GameCore::CakeValidAreaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_SET_AREATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeValidAreaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_SET_AREATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Slot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0x16D48830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::UInt32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0x16D48840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pose = ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pose { static constexpr ::std::uintptr_t rva = 0x16D48850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pose"; using Fn = Fn_get_Pose; };
    ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType get_Pose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_GET_POSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainCakeCatchExhibitController__CatGroundType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_GET_POSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pose = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_set_Pose { static constexpr ::std::uintptr_t rva = 0x16D48860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pose"; using Fn = Fn_set_Pose; };
    ::System::Void set_Pose(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_SET_POSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_SET_POSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaPosition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaPosition { static constexpr ::std::uintptr_t rva = 0x16D48870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaPosition"; using Fn = Fn_get_AreaPosition; };
    ::System::UInt32 get_AreaPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_GET_AREAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_GET_AREAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaPosition = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaPosition { static constexpr ::std::uintptr_t rva = 0x16D48880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaPosition"; using Fn = Fn_set_AreaPosition; };
    ::System::Void set_AreaPosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAKDBNMKC_SET_AREAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAKDBNMKC_SET_AREAPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEAKDBNMKC) == 0x20, "ALEAKDBNMKC size mismatch");
static_assert(offsetof(ALEAKDBNMKC, m_AreaType_k_u_BackingField) == 0x10, "ALEAKDBNMKC.m_AreaType_k_u_BackingField offset mismatch");
static_assert(offsetof(ALEAKDBNMKC, m_Slot_k_u_BackingField) == 0x14, "ALEAKDBNMKC.m_Slot_k_u_BackingField offset mismatch");
static_assert(offsetof(ALEAKDBNMKC, m_AreaPosition_k_u_BackingField) == 0x18, "ALEAKDBNMKC.m_AreaPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(ALEAKDBNMKC, m_Pose_k_u_BackingField) == 0x1C, "ALEAKDBNMKC.m_Pose_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
