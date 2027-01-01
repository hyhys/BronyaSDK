#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD83B0)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNSTAY_OFFSET UNITYSDK_OFFSET(0xDBD8540)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNSTAY_OFFSET UNITYSDK_OFFSET(0xDBD8550)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNGO_OFFSET UNITYSDK_OFFSET(0xDBD8560)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNGO_OFFSET UNITYSDK_OFFSET(0xDBD8570)

namespace RPG::Client::CatGod {
namespace offsets {
struct CatGodViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87109u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBtnStay_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_OnBtnGo_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD83B0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnStay = 0xDBD8540u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnStay = 0xDBD8550u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnGo = 0xDBD8560u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnGo = 0xDBD8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatGodViewModel_TypeDefinitionIndex = 87109u;
#pragma pack(push, 1)
class CatGodViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::CatGod::CatGodViewModel__u_u_c_u_DisplayClass0_0;
    ::Sofa::Core::SimpleCommand* m_OnBtnStay_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::Sofa::Core::SimpleCommand* m_OnBtnGo_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnStay = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnStay { static constexpr ::std::uintptr_t rva = 0xDBD8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnStay"; using Fn = Fn_get_OnBtnStay; };
    ::Sofa::Core::SimpleCommand* get_OnBtnStay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNSTAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNSTAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnStay = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnStay { static constexpr ::std::uintptr_t rva = 0xDBD8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnStay"; using Fn = Fn_set_OnBtnStay; };
    ::System::Void set_OnBtnStay(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnGo = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnGo { static constexpr ::std::uintptr_t rva = 0xDBD8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnGo"; using Fn = Fn_get_OnBtnGo; };
    ::Sofa::Core::SimpleCommand* get_OnBtnGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_GET_ONBTNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnGo = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnGo { static constexpr ::std::uintptr_t rva = 0xDBD8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnGo"; using Fn = Fn_set_OnBtnGo; };
    ::System::Void set_OnBtnGo(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_SET_ONBTNGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatGodViewModel) == 0x38, "CatGodViewModel size mismatch");
static_assert(offsetof(CatGodViewModel, m_OnBtnStay_k_u_BackingField) == 0x20, "CatGodViewModel.m_OnBtnStay_k_u_BackingField offset mismatch");
static_assert(offsetof(CatGodViewModel, m_Messenger) == 0x28, "CatGodViewModel.m_Messenger offset mismatch");
static_assert(offsetof(CatGodViewModel, m_OnBtnGo_k_u_BackingField) == 0x30, "CatGodViewModel.m_OnBtnGo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CatGod
