#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADDNEWLIGHTCONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD814540)
#define RPG_CLIENT_ADDNEWLIGHTCONEINFO_CREATEADDNEWLIGHTCONEINFO_OFFSET UNITYSDK_OFFSET(0xD8140E0)

namespace RPG::Client {
namespace offsets {
struct AddNewLightConeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68788u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewLightConeData = 0x10u;
    static constexpr ::std::size_t kField_AdditionalItemList = 0x18u;
    static constexpr ::std::size_t kField_ConvertItemList = 0x20u;
    static constexpr ::std::size_t kField_IsNew = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD814540u;
    static constexpr ::std::uintptr_t kRva_CreateAddNewLightConeInfo = 0xD8140E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddNewLightConeInfo_TypeDefinitionIndex = 68788u;
#pragma pack(push, 1)
class AddNewLightConeInfo : public ::Il2CppObject {
public:
    ::RPG::Client::EquipmentItemData* NewLightConeData; // 0x10
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* AdditionalItemList; // 0x18
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* ConvertItemList; // 0x20
    ::System::Boolean IsNew; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD814540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDNEWLIGHTCONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDNEWLIGHTCONEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAddNewLightConeInfo = ::RPG::Client::AddNewLightConeInfo* (*)(::System::UInt32, ::Proto::ItemList*, ::Proto::ItemList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAddNewLightConeInfo { static constexpr ::std::uintptr_t rva = 0xD8140E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddNewLightConeInfo"; using Fn = Fn_CreateAddNewLightConeInfo; };
    static ::RPG::Client::AddNewLightConeInfo* CreateAddNewLightConeInfo(::System::UInt32 a1, ::Proto::ItemList* a2, ::Proto::ItemList* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDNEWLIGHTCONEINFO_CREATEADDNEWLIGHTCONEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AddNewLightConeInfo* (*)(::System::UInt32, ::Proto::ItemList*, ::Proto::ItemList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDNEWLIGHTCONEINFO_CREATEADDNEWLIGHTCONEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddNewLightConeInfo) == 0x30, "AddNewLightConeInfo size mismatch");
static_assert(offsetof(AddNewLightConeInfo, NewLightConeData) == 0x10, "AddNewLightConeInfo.NewLightConeData offset mismatch");
static_assert(offsetof(AddNewLightConeInfo, AdditionalItemList) == 0x18, "AddNewLightConeInfo.AdditionalItemList offset mismatch");
static_assert(offsetof(AddNewLightConeInfo, ConvertItemList) == 0x20, "AddNewLightConeInfo.ConvertItemList offset mismatch");
static_assert(offsetof(AddNewLightConeInfo, IsNew) == 0x28, "AddNewLightConeInfo.IsNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
