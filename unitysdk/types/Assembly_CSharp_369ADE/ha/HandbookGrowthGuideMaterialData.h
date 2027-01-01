#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CA670)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6C6530)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_GET_MATERIALGUIDEDATALIST_OFFSET UNITYSDK_OFFSET(0xE6CAA50)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_SET_MATERIALGUIDEDATALIST_OFFSET UNITYSDK_OFFSET(0xE6CAA60)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideMaterialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaterialGuideDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CA670u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6C6530u;
    static constexpr ::std::uintptr_t kRva_get_MaterialGuideDataList = 0xE6CAA50u;
    static constexpr ::std::uintptr_t kRva_set_MaterialGuideDataList = 0xE6CAA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideMaterialData_TypeDefinitionIndex = 68736u;
#pragma pack(push, 1)
class HandbookGrowthGuideMaterialData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FarmGuide*>* m_MaterialGuideDataList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HandbookGrowthGuideMaterialData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6C6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HandbookGrowthGuideMaterialData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideMaterialData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaterialGuideDataList = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialGuideDataList { static constexpr ::std::uintptr_t rva = 0xE6CAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialGuideDataList"; using Fn = Fn_get_MaterialGuideDataList; };
    ::Il2CppList<::RPG::Client::FarmGuide*>* get_MaterialGuideDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_GET_MATERIALGUIDEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_GET_MATERIALGUIDEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialGuideDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FarmGuide*>*, const ::MethodInfo*);
    struct Hook_set_MaterialGuideDataList { static constexpr ::std::uintptr_t rva = 0xE6CAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialGuideDataList"; using Fn = Fn_set_MaterialGuideDataList; };
    ::System::Void set_MaterialGuideDataList(::Il2CppList<::RPG::Client::FarmGuide*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_SET_MATERIALGUIDEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FarmGuide*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEMATERIALDATA_SET_MATERIALGUIDEDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideMaterialData) == 0x18, "HandbookGrowthGuideMaterialData size mismatch");
static_assert(offsetof(HandbookGrowthGuideMaterialData, m_MaterialGuideDataList_k_u_BackingField) == 0x10, "HandbookGrowthGuideMaterialData.m_MaterialGuideDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
