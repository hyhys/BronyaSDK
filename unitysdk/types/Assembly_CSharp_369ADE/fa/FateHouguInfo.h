#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHOUGUINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE203810)
#define RPG_CLIENT_FATEHOUGUINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE203850)
#define RPG_CLIENT_FATEHOUGUINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE2038E0)
#define RPG_CLIENT_FATEHOUGUINFO_SYNCPENDINGHOUGUSELECTACTION_OFFSET UNITYSDK_OFFSET(0xE203AA0)
#define RPG_CLIENT_FATEHOUGUINFO_ADDHOUGU_OFFSET UNITYSDK_OFFSET(0xE203BB0)
#define RPG_CLIENT_FATEHOUGUINFO_REMOVEHOUGU_OFFSET UNITYSDK_OFFSET(0xE203CD0)
#define RPG_CLIENT_FATEHOUGUINFO_GET_ALLHOUGUS_OFFSET UNITYSDK_OFFSET(0xE203E70)
#define RPG_CLIENT_FATEHOUGUINFO_GET_SELECTACTION_OFFSET UNITYSDK_OFFSET(0xE203EB0)

namespace RPG::Client {
namespace offsets {
struct FateHouguInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectAction = 0x10u;
    static constexpr ::std::size_t kField_m_OwnedHougus = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE203810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE203850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2038E0u;
    static constexpr ::std::uintptr_t kRva_SyncPendingHouguSelectAction = 0xE203AA0u;
    static constexpr ::std::uintptr_t kRva_AddHougu = 0xE203BB0u;
    static constexpr ::std::uintptr_t kRva_RemoveHougu = 0xE203CD0u;
    static constexpr ::std::uintptr_t kRva_get_AllHougus = 0xE203E70u;
    static constexpr ::std::uintptr_t kRva_get_SelectAction = 0xE203EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHouguInfo_TypeDefinitionIndex = 66713u;
#pragma pack(push, 1)
class FateHouguInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::FateHouguInfo__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::FateHouguNormalSelectAction* m_SelectAction; // 0x10
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* m_OwnedHougus; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE203810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE203850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPendingHouguSelectAction = ::System::Void (*)(void*, ::System::UInt32, ::DAFHOKGICNG*, const ::MethodInfo*);
    struct Hook_SyncPendingHouguSelectAction { static constexpr ::std::uintptr_t rva = 0xE203AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPendingHouguSelectAction"; using Fn = Fn_SyncPendingHouguSelectAction; };
    ::System::Void SyncPendingHouguSelectAction(::System::UInt32 a1, ::DAFHOKGICNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_SYNCPENDINGHOUGUSELECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DAFHOKGICNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_SYNCPENDINGHOUGUSELECTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddHougu = ::System::Void (*)(void*, ::KLMNGOJKEIN*, const ::MethodInfo*);
    struct Hook_AddHougu { static constexpr ::std::uintptr_t rva = 0xE203BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHougu"; using Fn = Fn_AddHougu; };
    ::System::Void AddHougu(::KLMNGOJKEIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_ADDHOUGU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLMNGOJKEIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_ADDHOUGU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHougu = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveHougu { static constexpr ::std::uintptr_t rva = 0xE203CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHougu"; using Fn = Fn_RemoveHougu; };
    ::System::Void RemoveHougu(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_REMOVEHOUGU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_REMOVEHOUGU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllHougus = ::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllHougus { static constexpr ::std::uintptr_t rva = 0xE203E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllHougus"; using Fn = Fn_get_AllHougus; };
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* get_AllHougus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_GET_ALLHOUGUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_GET_ALLHOUGUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectAction = ::RPG::Client::FateHouguNormalSelectAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectAction { static constexpr ::std::uintptr_t rva = 0xE203EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectAction"; using Fn = Fn_get_SelectAction; };
    ::RPG::Client::FateHouguNormalSelectAction* get_SelectAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUINFO_GET_SELECTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguNormalSelectAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUINFO_GET_SELECTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHouguInfo) == 0x20, "FateHouguInfo size mismatch");
static_assert(offsetof(FateHouguInfo, m_SelectAction) == 0x10, "FateHouguInfo.m_SelectAction offset mismatch");
static_assert(offsetof(FateHouguInfo, m_OwnedHougus) == 0x18, "FateHouguInfo.m_OwnedHougus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
