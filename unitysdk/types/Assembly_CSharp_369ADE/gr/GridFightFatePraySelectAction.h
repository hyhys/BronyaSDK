#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitChooseBaseAction.h"

#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE47CC10)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE47CC80)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xE47CE90)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE47D020)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xE47D100)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xE47D110)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_HASBLACKQUEST_OFFSET UNITYSDK_OFFSET(0xE47D120)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GETBLACKCOUNT_OFFSET UNITYSDK_OFFSET(0xE47D270)

namespace RPG::Client {
namespace offsets {
struct GridFightFatePraySelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47CC10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE47CC80u;
    static constexpr ::std::uintptr_t kRva_SelectMember = 0xE47CE90u;
    static constexpr int kSlot_SelectMember = 12;
    static constexpr ::std::uintptr_t kRva_Select = 0xE47D020u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xE47D100u;
    static constexpr ::std::uintptr_t kRva_set_Options = 0xE47D110u;
    static constexpr ::std::uintptr_t kRva_get_HasBlackQuest = 0xE47D120u;
    static constexpr ::std::uintptr_t kRva_GetBlackCount = 0xE47D270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFatePraySelectAction_TypeDefinitionIndex = 68324u;
#pragma pack(push, 1)
class GridFightFatePraySelectAction : public ::RPG::Client::GridFightTraitChooseBaseAction {
public:
    using u_u_O = ::RPG::Client::GridFightFatePraySelectAction__u_u_O;
    using u_u_c = ::RPG::Client::GridFightFatePraySelectAction__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* m_Options_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE47CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember { static constexpr ::std::uintptr_t rva = 0xE47CE90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember; };
    ::System::Void SelectMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectMember(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE47D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xE47D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPrayQuest*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Options = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPrayQuest*>*, const ::MethodInfo*);
    struct Hook_set_Options { static constexpr ::std::uintptr_t rva = 0xE47D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Options"; using Fn = Fn_set_Options; };
    ::System::Void set_Options(::Il2CppList<::RPG::Client::GridFightPrayQuest*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPrayQuest*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasBlackQuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBlackQuest { static constexpr ::std::uintptr_t rva = 0xE47D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBlackQuest"; using Fn = Fn_get_HasBlackQuest; };
    ::System::Boolean get_HasBlackQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_HASBLACKQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GET_HASBLACKQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlackCount { static constexpr ::std::uintptr_t rva = 0xE47D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlackCount"; using Fn = Fn_GetBlackCount; };
    ::System::Int32 GetBlackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GETBLACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYSELECTACTION_GETBLACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFatePraySelectAction) == 0x38, "GridFightFatePraySelectAction size mismatch");
static_assert(offsetof(GridFightFatePraySelectAction, m_Options_k_u_BackingField) == 0x30, "GridFightFatePraySelectAction.m_Options_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
