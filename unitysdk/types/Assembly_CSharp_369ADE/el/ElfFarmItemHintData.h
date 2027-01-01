#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFFARMITEMHINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0F5F90)
#define RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0F5020)
#define RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE0F5FE0)
#define RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xE0F64C0)
#define RPG_CLIENT_ELFFARMITEMHINTDATA_GET_MERGEDRESULT_OFFSET UNITYSDK_OFFSET(0xE0F69A0)

namespace RPG::Client {
namespace offsets {
struct ElfFarmItemHintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MergedResult = 0x10u;
    static constexpr ::std::size_t kField_CellRewards = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0F5F90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0F5020u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE0F5FE0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xE0F64C0u;
    static constexpr ::std::uintptr_t kRva_get_MergedResult = 0xE0F69A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmItemHintData_TypeDefinitionIndex = 66308u;
#pragma pack(push, 1)
class ElfFarmItemHintData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_MergedResult; // 0x10
    ::Il2CppList<::RPG::Client::ElfCellGetItemData*>* CellRewards; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0F5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMITEMHINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMITEMHINTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0F5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfFarmItemHintData* Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE0F5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ElfFarmItemHintData* Create_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xE0F64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ElfFarmItemHintData* Create_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmItemHintData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMITEMHINTDATA_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MergedResult = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MergedResult { static constexpr ::std::uintptr_t rva = 0xE0F69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MergedResult"; using Fn = Fn_get_MergedResult; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_MergedResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMITEMHINTDATA_GET_MERGEDRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMITEMHINTDATA_GET_MERGEDRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmItemHintData) == 0x20, "ElfFarmItemHintData size mismatch");
static_assert(offsetof(ElfFarmItemHintData, m_MergedResult) == 0x10, "ElfFarmItemHintData.m_MergedResult offset mismatch");
static_assert(offsetof(ElfFarmItemHintData, CellRewards) == 0x18, "ElfFarmItemHintData.CellRewards offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
