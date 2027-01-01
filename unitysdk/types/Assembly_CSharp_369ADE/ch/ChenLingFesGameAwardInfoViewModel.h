#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD26E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCD2110)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_GET_AWARDITEMS_OFFSET UNITYSDK_OFFSET(0xDCD2820)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_SET_AWARDITEMS_OFFSET UNITYSDK_OFFSET(0xDCD2830)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameAwardInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AwardItems_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD26E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCD2110u;
    static constexpr ::std::uintptr_t kRva_get_AwardItems = 0xDCD2820u;
    static constexpr ::std::uintptr_t kRva_set_AwardItems = 0xDCD2830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameAwardInfoViewModel_TypeDefinitionIndex = 86839u;
#pragma pack(push, 1)
class ChenLingFesGameAwardInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>* m_AwardItems_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* (*)(::BMEBMENDJGA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCD2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* Create(::BMEBMENDJGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* (*)(::BMEBMENDJGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AwardItems = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardItems { static constexpr ::std::uintptr_t rva = 0xDCD2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardItems"; using Fn = Fn_get_AwardItems; };
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>* get_AwardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_GET_AWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_GET_AWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_AwardItems { static constexpr ::std::uintptr_t rva = 0xDCD2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardItems"; using Fn = Fn_set_AwardItems; };
    ::System::Void set_AwardItems(::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_SET_AWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameAwardItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDINFOVIEWMODEL_SET_AWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameAwardInfoViewModel) == 0x28, "ChenLingFesGameAwardInfoViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameAwardInfoViewModel, m_AwardItems_k_u_BackingField) == 0x20, "ChenLingFesGameAwardInfoViewModel.m_AwardItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
