#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBABBGIPMNP_CTOR_OFFSET UNITYSDK_OFFSET(0x17962A20)
#define BBABBGIPMNP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x179629B0)
#define BBABBGIPMNP_GET_PREVIOUSCONFIG_OFFSET UNITYSDK_OFFSET(0x179629C0)
#define BBABBGIPMNP_GET_PREVIOUSWIDTH_OFFSET UNITYSDK_OFFSET(0x179629D0)
#define BBABBGIPMNP_GET_PREVIOUSHEIGHT_OFFSET UNITYSDK_OFFSET(0x179629E0)
#define BBABBGIPMNP_GET_CELLSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x179629F0)
#define BBABBGIPMNP_GET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0x17962A00)
#define BBABBGIPMNP_SET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0x17962A10)

namespace offsets {
struct BBABBGIPMNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82584u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CellSnapshots_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PreviousConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsRolledBack_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PreviousHeight_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_PreviousWidth_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17962A20u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x179629B0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousConfig = 0x179629C0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousWidth = 0x179629D0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousHeight = 0x179629E0u;
    static constexpr ::std::uintptr_t kRva_get_CellSnapshots = 0x179629F0u;
    static constexpr ::std::uintptr_t kRva_get_IsRolledBack = 0x17962A00u;
    static constexpr ::std::uintptr_t kRva_set_IsRolledBack = 0x17962A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBABBGIPMNP_TypeDefinitionIndex = 82584u;
#pragma pack(push, 1)
class BBABBGIPMNP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CellSnapshots_k_u_BackingField; // 0x10
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_PreviousConfig_k_u_BackingField; // 0x18
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x20
    ::System::Boolean m_IsRolledBack_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_PreviousHeight_k_u_BackingField; // 0x2C
    ::System::Int32 m_PreviousWidth_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17962A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x179629B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousConfig = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousConfig { static constexpr ::std::uintptr_t rva = 0x179629C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousConfig"; using Fn = Fn_get_PreviousConfig; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_PreviousConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_PREVIOUSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_PREVIOUSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousWidth { static constexpr ::std::uintptr_t rva = 0x179629D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousWidth"; using Fn = Fn_get_PreviousWidth; };
    ::System::Int32 get_PreviousWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_PREVIOUSWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_PREVIOUSWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousHeight { static constexpr ::std::uintptr_t rva = 0x179629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousHeight"; using Fn = Fn_get_PreviousHeight; };
    ::System::Int32 get_PreviousHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_PREVIOUSHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_PREVIOUSHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellSnapshots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellSnapshots { static constexpr ::std::uintptr_t rva = 0x179629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellSnapshots"; using Fn = Fn_get_CellSnapshots; };
    ::Il2CppObject* get_CellSnapshots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_CELLSNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_CELLSNAPSHOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRolledBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRolledBack { static constexpr ::std::uintptr_t rva = 0x17962A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRolledBack"; using Fn = Fn_get_IsRolledBack; };
    ::System::Boolean get_IsRolledBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_GET_ISROLLEDBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_GET_ISROLLEDBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRolledBack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRolledBack { static constexpr ::std::uintptr_t rva = 0x17962A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRolledBack"; using Fn = Fn_set_IsRolledBack; };
    ::System::Void set_IsRolledBack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBABBGIPMNP_SET_ISROLLEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBABBGIPMNP_SET_ISROLLEDBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBABBGIPMNP) == 0x38, "BBABBGIPMNP size mismatch");
static_assert(offsetof(BBABBGIPMNP, m_CellSnapshots_k_u_BackingField) == 0x10, "BBABBGIPMNP.m_CellSnapshots_k_u_BackingField offset mismatch");
static_assert(offsetof(BBABBGIPMNP, m_PreviousConfig_k_u_BackingField) == 0x18, "BBABBGIPMNP.m_PreviousConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(BBABBGIPMNP, m_Entity_k_u_BackingField) == 0x20, "BBABBGIPMNP.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(BBABBGIPMNP, m_IsRolledBack_k_u_BackingField) == 0x28, "BBABBGIPMNP.m_IsRolledBack_k_u_BackingField offset mismatch");
static_assert(offsetof(BBABBGIPMNP, m_PreviousHeight_k_u_BackingField) == 0x2C, "BBABBGIPMNP.m_PreviousHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(BBABBGIPMNP, m_PreviousWidth_k_u_BackingField) == 0x30, "BBABBGIPMNP.m_PreviousWidth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
