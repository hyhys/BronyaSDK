#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPendingSelectableBaseAction.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE66EF20)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE66EF30)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xE66EFB0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDFINISHACTION_OFFSET UNITYSDK_OFFSET(0xE66F070)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_REMOVEFINISHACTION_OFFSET UNITYSDK_OFFSET(0xE66F0E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDHANDLERSPACTION_OFFSET UNITYSDK_OFFSET(0xE66F130)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GETSCRIPTPATH_OFFSET UNITYSDK_OFFSET(0xE66F1A0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE66F210)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE66F220)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xE66F230)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xE66F240)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChooseBaseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68330u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleRspAction = 0x18u;
    static constexpr ::std::size_t kField_m_OnFinishAction = 0x20u;
    static constexpr ::std::size_t kField_m_EffectID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66EF20u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE66EF30u;
    static constexpr int kSlot_SyncHandleRsp = 9;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE66EFB0u;
    static constexpr int kSlot_Finish = 11;
    static constexpr ::std::uintptr_t kRva_AddFinishAction = 0xE66F070u;
    static constexpr ::std::uintptr_t kRva_RemoveFinishAction = 0xE66F0E0u;
    static constexpr ::std::uintptr_t kRva_AddHandleRspAction = 0xE66F130u;
    static constexpr ::std::uintptr_t kRva_GetScriptPath = 0xE66F1A0u;
    static constexpr int kSlot_GetScriptPath = 13;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE66F210u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE66F220u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xE66F230u;
    static constexpr ::std::uintptr_t kRva_set_EffectID = 0xE66F240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChooseBaseAction_TypeDefinitionIndex = 68330u;
#pragma pack(push, 1)
class GridFightTraitChooseBaseAction : public ::RPG::Client::GridFightPendingSelectableBaseAction {
public:
    ::Il2CppObject* m_HandleRspAction; // 0x18
    ::System::Action* m_OnFinishAction; // 0x20
    ::System::UInt32 m_EffectID_k_u_BackingField; // 0x28
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE66EF30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE66EFB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AddFinishAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddFinishAction { static constexpr ::std::uintptr_t rva = 0xE66F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFinishAction"; using Fn = Fn_AddFinishAction; };
    ::System::Void AddFinishAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDFINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDFINISHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFinishAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveFinishAction { static constexpr ::std::uintptr_t rva = 0xE66F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFinishAction"; using Fn = Fn_RemoveFinishAction; };
    ::System::Void RemoveFinishAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_REMOVEFINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_REMOVEFINISHACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHandleRspAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddHandleRspAction { static constexpr ::std::uintptr_t rva = 0xE66F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandleRspAction"; using Fn = Fn_AddHandleRspAction; };
    ::System::Void AddHandleRspAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDHANDLERSPACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_ADDHANDLERSPACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScriptPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScriptPath { static constexpr ::std::uintptr_t rva = 0xE66F1A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetScriptPath"; using Fn = Fn_GetScriptPath; };
    ::System::String* GetScriptPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GETSCRIPTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GETSCRIPTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetScriptPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE66F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE66F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xE66F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectID { static constexpr ::std::uintptr_t rva = 0xE66F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectID"; using Fn = Fn_set_EffectID; };
    ::System::Void set_EffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_EFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEBASEACTION_SET_EFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChooseBaseAction) == 0x30, "GridFightTraitChooseBaseAction size mismatch");
static_assert(offsetof(GridFightTraitChooseBaseAction, m_HandleRspAction) == 0x18, "GridFightTraitChooseBaseAction.m_HandleRspAction offset mismatch");
static_assert(offsetof(GridFightTraitChooseBaseAction, m_OnFinishAction) == 0x20, "GridFightTraitChooseBaseAction.m_OnFinishAction offset mismatch");
static_assert(offsetof(GridFightTraitChooseBaseAction, m_EffectID_k_u_BackingField) == 0x28, "GridFightTraitChooseBaseAction.m_EffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChooseBaseAction, m_TraitID_k_u_BackingField) == 0x2C, "GridFightTraitChooseBaseAction.m_TraitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
