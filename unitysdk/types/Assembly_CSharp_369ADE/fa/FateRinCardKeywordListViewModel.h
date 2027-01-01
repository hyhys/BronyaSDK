#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2449A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0xE247CD0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_HASKEYWORDS_OFFSET UNITYSDK_OFFSET(0xE247D10)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardKeywordListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85847u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Keywords = 0x20u;
    static constexpr ::std::size_t kField_m_Keywords_ReadOnly = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2449A0u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0xE247CD0u;
    static constexpr int kSlot_get_Keywords = 6;
    static constexpr ::std::uintptr_t kRva_get_HasKeywords = 0xE247D10u;
    static constexpr int kSlot_get_HasKeywords = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardKeywordListViewModel_TypeDefinitionIndex = 85847u;
#pragma pack(push, 1)
class FateRinCardKeywordListViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinCardKeywordListViewModel__u_u_c;
    ::Il2CppArray<::RPG::Client::FateRin::Card::IFateRinCardKeywordViewModel*>* m_Keywords; // 0x20
    ::Il2CppObject* m_Keywords_ReadOnly; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Keywords = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0xE247CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::Il2CppObject* get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_KEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Keywords() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasKeywords = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasKeywords { static constexpr ::std::uintptr_t rva = 0xE247D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasKeywords"; using Fn = Fn_get_HasKeywords; };
    ::System::Boolean get_HasKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_HASKEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDKEYWORDLISTVIEWMODEL_GET_HASKEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasKeywords() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardKeywordListViewModel) == 0x30, "FateRinCardKeywordListViewModel size mismatch");
static_assert(offsetof(FateRinCardKeywordListViewModel, m_Keywords) == 0x20, "FateRinCardKeywordListViewModel.m_Keywords offset mismatch");
static_assert(offsetof(FateRinCardKeywordListViewModel, m_Keywords_ReadOnly) == 0x28, "FateRinCardKeywordListViewModel.m_Keywords_ReadOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
