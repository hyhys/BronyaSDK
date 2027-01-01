#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingEffectDuplicatePolicy.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6A0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_POSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x1B860)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xFB570)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_INSTANCEKEY_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_MAXINSTANCESPERUNIT_OFFSET UNITYSDK_OFFSET(0x191C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_DUPLICATEPOLICY_OFFSET UNITYSDK_OFFSET(0x191D0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xFB580)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_BNAGONPFPFO_OFFSET UNITYSDK_OFFSET(0xFB5E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LBADAHOCIBD_OFFSET UNITYSDK_OFFSET(0xFB640)

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingUnitView__LIBLGCDPOLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82814u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_PositionOffset_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_InstanceKey_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxInstancesPerUnit_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DuplicatePolicy_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6A0u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_PositionOffset = 0x1B860u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_InstanceKey = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxInstancesPerUnit = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_get_DuplicatePolicy = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xFB580u;
    static constexpr ::std::uintptr_t kRva_BNAGONPFPFO = 0xFB5E0u;
    static constexpr ::std::uintptr_t kRva_LBADAHOCIBD = 0xFB640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingUnitView__LIBLGCDPOLA_TypeDefinitionIndex = 82814u;
#pragma pack(push, 1)
struct BangbooVsChenlingUnitView__LIBLGCDPOLA {
    ::System::String* m_EffectPath_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_PositionOffset_k_u_BackingField; // 0x8
    ::System::Single m_Scale_k_u_BackingField; // 0x14
    ::System::String* m_InstanceKey_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxInstancesPerUnit_k_u_BackingField; // 0x20
    ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy m_DuplicatePolicy_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::String* a4, ::System::UInt32 a5, ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionOffset { static constexpr ::std::uintptr_t rva = 0x1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionOffset"; using Fn = Fn_get_PositionOffset; };
    ::UnityEngine::Vector3 get_PositionOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_POSITIONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_POSITIONOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceKey { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceKey"; using Fn = Fn_get_InstanceKey; };
    ::System::String* get_InstanceKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_INSTANCEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_INSTANCEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxInstancesPerUnit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxInstancesPerUnit { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxInstancesPerUnit"; using Fn = Fn_get_MaxInstancesPerUnit; };
    ::System::UInt32 get_MaxInstancesPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_MAXINSTANCESPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_MAXINSTANCESPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DuplicatePolicy = ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy (*)(void*, const ::MethodInfo*);
    struct Hook_get_DuplicatePolicy { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DuplicatePolicy"; using Fn = Fn_get_DuplicatePolicy; };
    ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy get_DuplicatePolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_DUPLICATEPOLICY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_GET_DUPLICATEPOLICY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xFB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAGONPFPFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNAGONPFPFO { static constexpr ::std::uintptr_t rva = 0xFB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAGONPFPFO"; using Fn = Fn_BNAGONPFPFO; };
    ::System::Boolean BNAGONPFPFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_BNAGONPFPFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_BNAGONPFPFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBADAHOCIBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LBADAHOCIBD { static constexpr ::std::uintptr_t rva = 0xFB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBADAHOCIBD"; using Fn = Fn_LBADAHOCIBD; };
    ::System::String* LBADAHOCIBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LBADAHOCIBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_LIBLGCDPOLA_LBADAHOCIBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingUnitView__LIBLGCDPOLA) == 0x28, "BangbooVsChenlingUnitView__LIBLGCDPOLA size mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_EffectPath_k_u_BackingField) == 0x0, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_PositionOffset_k_u_BackingField) == 0x8, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_PositionOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_Scale_k_u_BackingField) == 0x14, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_InstanceKey_k_u_BackingField) == 0x18, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_InstanceKey_k_u_BackingField offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_MaxInstancesPerUnit_k_u_BackingField) == 0x20, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_MaxInstancesPerUnit_k_u_BackingField offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__LIBLGCDPOLA, m_DuplicatePolicy_k_u_BackingField) == 0x24, "BangbooVsChenlingUnitView__LIBLGCDPOLA.m_DuplicatePolicy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
