#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE428A60)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOREMOVEPARAM_OFFSET UNITYSDK_OFFSET(0xE4284E0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOROLLPARAM_OFFSET UNITYSDK_OFFSET(0xE428590)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADEPARAM_OFFSET UNITYSDK_OFFSET(0xE428640)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYPARAM_OFFSET UNITYSDK_OFFSET(0xE4286F0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOGAINRECOMMENDEQUIPPARAM_OFFSET UNITYSDK_OFFSET(0xE4287A0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOSPOTLIGHTPARAM_OFFSET UNITYSDK_OFFSET(0xE428850)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADECHIMERAPARAM_OFFSET UNITYSDK_OFFSET(0xE428900)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYCHIMERAPARAM_OFFSET UNITYSDK_OFFSET(0xE4289B0)

namespace RPG::Client {
namespace offsets {
struct GridFightConsumableInfo__GridFightConsumableItemUseParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotIndex = 0x10u;
    static constexpr ::std::size_t kField_roleUniqueID = 0x14u;
    static constexpr ::std::size_t kField_equipUniqueID = 0x18u;
    static constexpr ::std::size_t kField_chimeraUid = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE428A60u;
    static constexpr ::std::uintptr_t kRva_ToRemoveParam = 0xE4284E0u;
    static constexpr ::std::uintptr_t kRva_ToRollParam = 0xE428590u;
    static constexpr ::std::uintptr_t kRva_ToUpgradeParam = 0xE428640u;
    static constexpr ::std::uintptr_t kRva_ToCopyParam = 0xE4286F0u;
    static constexpr ::std::uintptr_t kRva_ToGainRecommendEquipParam = 0xE4287A0u;
    static constexpr ::std::uintptr_t kRva_ToSpotLightParam = 0xE428850u;
    static constexpr ::std::uintptr_t kRva_ToUpgradeChimeraParam = 0xE428900u;
    static constexpr ::std::uintptr_t kRva_ToCopyChimeraParam = 0xE4289B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConsumableInfo__GridFightConsumableItemUseParam_TypeDefinitionIndex = 67657u;
#pragma pack(push, 1)
class GridFightConsumableInfo__GridFightConsumableItemUseParam : public ::Il2CppObject {
public:
    ::System::UInt32 slotIndex; // 0x10
    ::System::UInt32 roleUniqueID; // 0x14
    ::System::UInt32 equipUniqueID; // 0x18
    ::System::UInt32 chimeraUid; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE428A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToRemoveParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToRemoveParam { static constexpr ::std::uintptr_t rva = 0xE4284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRemoveParam"; using Fn = Fn_ToRemoveParam; };
    ::LMIFHAMFCFE* ToRemoveParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOREMOVEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOREMOVEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToRollParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToRollParam { static constexpr ::std::uintptr_t rva = 0xE428590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRollParam"; using Fn = Fn_ToRollParam; };
    ::LMIFHAMFCFE* ToRollParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOROLLPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOROLLPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUpgradeParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToUpgradeParam { static constexpr ::std::uintptr_t rva = 0xE428640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpgradeParam"; using Fn = Fn_ToUpgradeParam; };
    ::LMIFHAMFCFE* ToUpgradeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToCopyParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToCopyParam { static constexpr ::std::uintptr_t rva = 0xE4286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCopyParam"; using Fn = Fn_ToCopyParam; };
    ::LMIFHAMFCFE* ToCopyParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToGainRecommendEquipParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToGainRecommendEquipParam { static constexpr ::std::uintptr_t rva = 0xE4287A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGainRecommendEquipParam"; using Fn = Fn_ToGainRecommendEquipParam; };
    ::LMIFHAMFCFE* ToGainRecommendEquipParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOGAINRECOMMENDEQUIPPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOGAINRECOMMENDEQUIPPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToSpotLightParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToSpotLightParam { static constexpr ::std::uintptr_t rva = 0xE428850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSpotLightParam"; using Fn = Fn_ToSpotLightParam; };
    ::LMIFHAMFCFE* ToSpotLightParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOSPOTLIGHTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOSPOTLIGHTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUpgradeChimeraParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToUpgradeChimeraParam { static constexpr ::std::uintptr_t rva = 0xE428900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpgradeChimeraParam"; using Fn = Fn_ToUpgradeChimeraParam; };
    ::LMIFHAMFCFE* ToUpgradeChimeraParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADECHIMERAPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOUPGRADECHIMERAPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToCopyChimeraParam = ::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_ToCopyChimeraParam { static constexpr ::std::uintptr_t rva = 0xE4289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCopyChimeraParam"; using Fn = Fn_ToCopyChimeraParam; };
    ::LMIFHAMFCFE* ToCopyChimeraParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYCHIMERAPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIFHAMFCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEINFO_GRIDFIGHTCONSUMABLEITEMUSEPARAM_TOCOPYCHIMERAPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConsumableInfo__GridFightConsumableItemUseParam) == 0x20, "GridFightConsumableInfo__GridFightConsumableItemUseParam size mismatch");
static_assert(offsetof(GridFightConsumableInfo__GridFightConsumableItemUseParam, slotIndex) == 0x10, "GridFightConsumableInfo__GridFightConsumableItemUseParam.slotIndex offset mismatch");
static_assert(offsetof(GridFightConsumableInfo__GridFightConsumableItemUseParam, roleUniqueID) == 0x14, "GridFightConsumableInfo__GridFightConsumableItemUseParam.roleUniqueID offset mismatch");
static_assert(offsetof(GridFightConsumableInfo__GridFightConsumableItemUseParam, equipUniqueID) == 0x18, "GridFightConsumableInfo__GridFightConsumableItemUseParam.equipUniqueID offset mismatch");
static_assert(offsetof(GridFightConsumableInfo__GridFightConsumableItemUseParam, chimeraUid) == 0x1C, "GridFightConsumableInfo__GridFightConsumableItemUseParam.chimeraUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
