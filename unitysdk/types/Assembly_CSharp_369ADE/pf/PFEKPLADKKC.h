#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertTutorialOperationType.h"

#define PFEKPLADKKC_CTOR_OFFSET UNITYSDK_OFFSET(0xD33E8E0)
#define PFEKPLADKKC_GET_DEVICEIDLIST_OFFSET UNITYSDK_OFFSET(0xD33E8F0)
#define PFEKPLADKKC_MOEDJNIAGPK_OFFSET UNITYSDK_OFFSET(0xD33E900)
#define PFEKPLADKKC_GET_OPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD33EC80)
#define PFEKPLADKKC_GET_TARGETSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD33EC90)

namespace offsets {
struct PFEKPLADKKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78290u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeviceIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetSlotIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OperationType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD33E8E0u;
    static constexpr ::std::uintptr_t kRva_get_DeviceIDList = 0xD33E8F0u;
    static constexpr ::std::uintptr_t kRva_MOEDJNIAGPK = 0xD33E900u;
    static constexpr ::std::uintptr_t kRva_get_OperationType = 0xD33EC80u;
    static constexpr ::std::uintptr_t kRva_get_TargetSlotIndex = 0xD33EC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFEKPLADKKC_TypeDefinitionIndex = 78290u;
#pragma pack(push, 1)
class PFEKPLADKKC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DeviceIDList_k_u_BackingField; // 0x10
    ::System::Int32 m_TargetSlotIndex_k_u_BackingField; // 0x18
    ::RPG::GameCore::ComicDessertTutorialOperationType m_OperationType_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ComicDessertTutorialOperationType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD33E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ComicDessertTutorialOperationType a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEKPLADKKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ComicDessertTutorialOperationType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEKPLADKKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DeviceIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceIDList { static constexpr ::std::uintptr_t rva = 0xD33E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceIDList"; using Fn = Fn_get_DeviceIDList; };
    ::Il2CppObject* get_DeviceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEKPLADKKC_GET_DEVICEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEKPLADKKC_GET_DEVICEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOEDJNIAGPK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOEDJNIAGPK { static constexpr ::std::uintptr_t rva = 0xD33E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEDJNIAGPK"; using Fn = Fn_MOEDJNIAGPK; };
    ::System::Boolean MOEDJNIAGPK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEKPLADKKC_MOEDJNIAGPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEKPLADKKC_MOEDJNIAGPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OperationType = ::RPG::GameCore::ComicDessertTutorialOperationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationType { static constexpr ::std::uintptr_t rva = 0xD33EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperationType"; using Fn = Fn_get_OperationType; };
    ::RPG::GameCore::ComicDessertTutorialOperationType get_OperationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEKPLADKKC_GET_OPERATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComicDessertTutorialOperationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEKPLADKKC_GET_OPERATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetSlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSlotIndex { static constexpr ::std::uintptr_t rva = 0xD33EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSlotIndex"; using Fn = Fn_get_TargetSlotIndex; };
    ::System::Int32 get_TargetSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEKPLADKKC_GET_TARGETSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEKPLADKKC_GET_TARGETSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFEKPLADKKC) == 0x20, "PFEKPLADKKC size mismatch");
static_assert(offsetof(PFEKPLADKKC, m_DeviceIDList_k_u_BackingField) == 0x10, "PFEKPLADKKC.m_DeviceIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PFEKPLADKKC, m_TargetSlotIndex_k_u_BackingField) == 0x18, "PFEKPLADKKC.m_TargetSlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PFEKPLADKKC, m_OperationType_k_u_BackingField) == 0x1C, "PFEKPLADKKC.m_OperationType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
