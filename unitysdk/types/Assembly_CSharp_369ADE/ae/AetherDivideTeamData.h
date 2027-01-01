#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERDIVIDETEAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8742D0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCALL_OFFSET UNITYSDK_OFFSET(0xD876DA0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCLINEUP_OFFSET UNITYSDK_OFFSET(0xD878570)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_SETCURSLOT_OFFSET UNITYSDK_OFFSET(0xD8786C0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD874C80)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GETALLLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD878970)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GETLINEUPDATABYSLOT_OFFSET UNITYSDK_OFFSET(0xD8788C0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_ISVALIDSLOT_OFFSET UNITYSDK_OFFSET(0xD878870)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURSLOT_OFFSET UNITYSDK_OFFSET(0xD8789B0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_SET_CURSLOT_OFFSET UNITYSDK_OFFSET(0xD8787F0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD8789F0)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_MAXELITESELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD878A80)
#define RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_AETHERDIVIDETRAINERDATA_OFFSET UNITYSDK_OFFSET(0xD878B40)

namespace RPG::Client {
namespace offsets {
struct AetherDivideTeamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64829u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllLineUpDatas = 0x10u;
    static constexpr ::std::size_t kField_m_CurSlot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8742D0u;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xD876DA0u;
    static constexpr ::std::uintptr_t kRva_SyncLineUp = 0xD878570u;
    static constexpr ::std::uintptr_t kRva_SetCurSlot = 0xD8786C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD874C80u;
    static constexpr ::std::uintptr_t kRva_GetAllLineUpData = 0xD878970u;
    static constexpr ::std::uintptr_t kRva_GetLineUpdataBySlot = 0xD8788C0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidSlot = 0xD878870u;
    static constexpr ::std::uintptr_t kRva_get_CurSlot = 0xD8789B0u;
    static constexpr ::std::uintptr_t kRva_set_CurSlot = 0xD8787F0u;
    static constexpr ::std::uintptr_t kRva_get_CurLineUpData = 0xD8789F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxEliteSelectionCount = 0xD878A80u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideTrainerData = 0xD878B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideTeamData_TypeDefinitionIndex = 64829u;
#pragma pack(push, 1)
class AetherDivideTeamData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::AetherDivideLineUpData*>* m_AllLineUpDatas; // 0x10
    ::System::UInt32 m_CurSlot; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xD876DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLineUp = ::System::Void (*)(void*, ::OCCAABPFBLF*, const ::MethodInfo*);
    struct Hook_SyncLineUp { static constexpr ::std::uintptr_t rva = 0xD878570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLineUp"; using Fn = Fn_SyncLineUp; };
    ::System::Void SyncLineUp(::OCCAABPFBLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCAABPFBLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_SYNCLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurSlot { static constexpr ::std::uintptr_t rva = 0xD8786C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurSlot"; using Fn = Fn_SetCurSlot; };
    ::System::Void SetCurSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_SETCURSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_SETCURSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD874C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLineUpData = ::Il2CppArray<::RPG::Client::AetherDivideLineUpData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllLineUpData { static constexpr ::std::uintptr_t rva = 0xD878970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLineUpData"; using Fn = Fn_GetAllLineUpData; };
    ::Il2CppArray<::RPG::Client::AetherDivideLineUpData*>* GetAllLineUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GETALLLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AetherDivideLineUpData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GETALLLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineUpdataBySlot = ::RPG::Client::AetherDivideLineUpData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineUpdataBySlot { static constexpr ::std::uintptr_t rva = 0xD8788C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineUpdataBySlot"; using Fn = Fn_GetLineUpdataBySlot; };
    ::RPG::Client::AetherDivideLineUpData* GetLineUpdataBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GETLINEUPDATABYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLineUpData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GETLINEUPDATABYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValidSlot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsValidSlot { static constexpr ::std::uintptr_t rva = 0xD878870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidSlot"; using Fn = Fn_m_IsValidSlot; };
    ::System::Boolean m_IsValidSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_ISVALIDSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_ISVALIDSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSlot { static constexpr ::std::uintptr_t rva = 0xD8789B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSlot"; using Fn = Fn_get_CurSlot; };
    ::System::UInt32 get_CurSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSlot { static constexpr ::std::uintptr_t rva = 0xD8787F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSlot"; using Fn = Fn_set_CurSlot; };
    ::System::Void set_CurSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_SET_CURSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_SET_CURSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLineUpData = ::RPG::Client::AetherDivideLineUpData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLineUpData { static constexpr ::std::uintptr_t rva = 0xD8789F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLineUpData"; using Fn = Fn_get_CurLineUpData; };
    ::RPG::Client::AetherDivideLineUpData* get_CurLineUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLineUpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_CURLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEliteSelectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEliteSelectionCount { static constexpr ::std::uintptr_t rva = 0xD878A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEliteSelectionCount"; using Fn = Fn_get_MaxEliteSelectionCount; };
    ::System::UInt32 get_MaxEliteSelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_MAXELITESELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_MAXELITESELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AetherDivideTrainerData = ::RPG::Client::AetherDivideTrainerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideTrainerData { static constexpr ::std::uintptr_t rva = 0xD878B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideTrainerData"; using Fn = Fn_get_AetherDivideTrainerData; };
    ::RPG::Client::AetherDivideTrainerData* get_AetherDivideTrainerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_AETHERDIVIDETRAINERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideTrainerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETEAMDATA_GET_AETHERDIVIDETRAINERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideTeamData) == 0x20, "AetherDivideTeamData size mismatch");
static_assert(offsetof(AetherDivideTeamData, m_AllLineUpDatas) == 0x10, "AetherDivideTeamData.m_AllLineUpDatas offset mismatch");
static_assert(offsetof(AetherDivideTeamData, m_CurSlot) == 0x18, "AetherDivideTeamData.m_CurSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
