#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD2750)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDCD2E40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDCD2CF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_STATESTR_OFFSET UNITYSDK_OFFSET(0xDCD2E90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_SET_STATESTR_OFFSET UNITYSDK_OFFSET(0xDCD2EA0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameAwardItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86838u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_StateStr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_Count = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD2750u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDCD2E40u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDCD2CF0u;
    static constexpr ::std::uintptr_t kRva_get_StateStr = 0xDCD2E90u;
    static constexpr ::std::uintptr_t kRva_set_StateStr = 0xDCD2EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameAwardItemViewModel_TypeDefinitionIndex = 86838u;
#pragma pack(push, 1)
class ChenLingFesGameAwardItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::GameCore::ChenLingFesAwardTypeRow* m_Row; // 0x20
    ::System::String* m_StateStr_k_u_BackingField; // 0x28
    ::System::Int32 Count; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesAwardTypeEnum, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingFesAwardTypeEnum a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesAwardTypeEnum, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDCD2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDCD2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateStr { static constexpr ::std::uintptr_t rva = 0xDCD2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateStr"; using Fn = Fn_get_StateStr; };
    ::System::String* get_StateStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_STATESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_GET_STATESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StateStr { static constexpr ::std::uintptr_t rva = 0xDCD2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateStr"; using Fn = Fn_set_StateStr; };
    ::System::Void set_StateStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_SET_STATESTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEAWARDITEMVIEWMODEL_SET_STATESTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameAwardItemViewModel) == 0x38, "ChenLingFesGameAwardItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameAwardItemViewModel, m_Row) == 0x20, "ChenLingFesGameAwardItemViewModel.m_Row offset mismatch");
static_assert(offsetof(ChenLingFesGameAwardItemViewModel, m_StateStr_k_u_BackingField) == 0x28, "ChenLingFesGameAwardItemViewModel.m_StateStr_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameAwardItemViewModel, Count) == 0x30, "ChenLingFesGameAwardItemViewModel.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
