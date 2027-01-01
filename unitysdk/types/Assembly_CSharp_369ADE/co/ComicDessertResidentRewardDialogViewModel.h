#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE465A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xDE465E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_SET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xDE465F0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertResidentRewardDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78386u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE465A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestIDList = 0xDE465E0u;
    static constexpr ::std::uintptr_t kRva_set_QuestIDList = 0xDE465F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertResidentRewardDialogViewModel_TypeDefinitionIndex = 78386u;
#pragma pack(push, 1)
class ComicDessertResidentRewardDialogViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_QuestIDList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE465A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestIDList { static constexpr ::std::uintptr_t rva = 0xDE465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestIDList"; using Fn = Fn_get_QuestIDList; };
    ::Il2CppList<::System::UInt32>* get_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_QuestIDList { static constexpr ::std::uintptr_t rva = 0xDE465F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestIDList"; using Fn = Fn_set_QuestIDList; };
    ::System::Void set_QuestIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_SET_QUESTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTRESIDENTREWARDDIALOGVIEWMODEL_SET_QUESTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertResidentRewardDialogViewModel) == 0x18, "ComicDessertResidentRewardDialogViewModel size mismatch");
static_assert(offsetof(ComicDessertResidentRewardDialogViewModel, m_QuestIDList_k_u_BackingField) == 0x10, "ComicDessertResidentRewardDialogViewModel.m_QuestIDList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
