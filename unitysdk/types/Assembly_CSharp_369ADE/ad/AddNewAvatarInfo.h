#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADDNEWAVATARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8140D0)
#define RPG_CLIENT_ADDNEWAVATARINFO_CREATEADDNEWAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD813CF0)

namespace RPG::Client {
namespace offsets {
struct AddNewAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65053u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewAvatar = 0x10u;
    static constexpr ::std::size_t kField_ConvertItemList = 0x18u;
    static constexpr ::std::size_t kField_AdditionalItemList = 0x20u;
    static constexpr ::std::size_t kField_IsNew = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8140D0u;
    static constexpr ::std::uintptr_t kRva_CreateAddNewAvatarInfo = 0xD813CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddNewAvatarInfo_TypeDefinitionIndex = 65053u;
#pragma pack(push, 1)
class AddNewAvatarInfo : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* NewAvatar; // 0x10
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* ConvertItemList; // 0x18
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* AdditionalItemList; // 0x20
    ::System::Boolean IsNew; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8140D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDNEWAVATARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDNEWAVATARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAddNewAvatarInfo = ::RPG::Client::AddNewAvatarInfo* (*)(::RPG::AvatarSystem::IAvatar*, ::Proto::ItemList*, ::Proto::ItemList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAddNewAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD813CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddNewAvatarInfo"; using Fn = Fn_CreateAddNewAvatarInfo; };
    static ::RPG::Client::AddNewAvatarInfo* CreateAddNewAvatarInfo(::RPG::AvatarSystem::IAvatar* a1, ::Proto::ItemList* a2, ::Proto::ItemList* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDNEWAVATARINFO_CREATEADDNEWAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AddNewAvatarInfo* (*)(::RPG::AvatarSystem::IAvatar*, ::Proto::ItemList*, ::Proto::ItemList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDNEWAVATARINFO_CREATEADDNEWAVATARINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddNewAvatarInfo) == 0x30, "AddNewAvatarInfo size mismatch");
static_assert(offsetof(AddNewAvatarInfo, NewAvatar) == 0x10, "AddNewAvatarInfo.NewAvatar offset mismatch");
static_assert(offsetof(AddNewAvatarInfo, ConvertItemList) == 0x18, "AddNewAvatarInfo.ConvertItemList offset mismatch");
static_assert(offsetof(AddNewAvatarInfo, AdditionalItemList) == 0x20, "AddNewAvatarInfo.AdditionalItemList offset mismatch");
static_assert(offsetof(AddNewAvatarInfo, IsNew) == 0x28, "AddNewAvatarInfo.IsNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
