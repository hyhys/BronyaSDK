#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCPPGEJPIKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1BD80)
#define BCPPGEJPIKM_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xBB1BD10)
#define BCPPGEJPIKM_GET_SORTLISTS_OFFSET UNITYSDK_OFFSET(0xBB1BD60)
#define BCPPGEJPIKM_SET_SORTLISTS_OFFSET UNITYSDK_OFFSET(0xBB1BD70)

namespace offsets {
struct BCPPGEJPIKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortLists_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1BD80u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xBB1BD10u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
    static constexpr ::std::uintptr_t kRva_get_SortLists = 0xBB1BD60u;
    static constexpr int kSlot_get_SortLists = 5;
    static constexpr ::std::uintptr_t kRva_set_SortLists = 0xBB1BD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCPPGEJPIKM_TypeDefinitionIndex = 55868u;
#pragma pack(push, 1)
class BCPPGEJPIKM : public ::Il2CppObject {
public:
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* m_SortLists_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPPGEJPIKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPPGEJPIKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xBB1BD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::RPG::GameCore::EvolveBuildGearManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPPGEJPIKM_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPPGEJPIKM_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::RPG::GameCore::EvolveBuildGearManager* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_SortLists = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortLists { static constexpr ::std::uintptr_t rva = 0xBB1BD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SortLists"; using Fn = Fn_get_SortLists; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* get_SortLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPPGEJPIKM_GET_SORTLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPPGEJPIKM_GET_SORTLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* CallVirtual_get_SortLists() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SortedEvolveBuildGearEquipInfoLists*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SortLists = ::System::Void (*)(void*, ::RPG::Client::SortedEvolveBuildGearEquipInfoLists*, const ::MethodInfo*);
    struct Hook_set_SortLists { static constexpr ::std::uintptr_t rva = 0xBB1BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortLists"; using Fn = Fn_set_SortLists; };
    ::System::Void set_SortLists(::RPG::Client::SortedEvolveBuildGearEquipInfoLists* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPPGEJPIKM_SET_SORTLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SortedEvolveBuildGearEquipInfoLists*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPPGEJPIKM_SET_SORTLISTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCPPGEJPIKM) == 0x18, "BCPPGEJPIKM size mismatch");
static_assert(offsetof(BCPPGEJPIKM, m_SortLists_k_u_BackingField) == 0x10, "BCPPGEJPIKM.m_SortLists_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
