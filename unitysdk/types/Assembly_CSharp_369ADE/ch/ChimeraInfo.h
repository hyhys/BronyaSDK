#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEF3F0)
#define RPG_CLIENT_CHIMERAINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDDEE600)
#define RPG_CLIENT_CHIMERAINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDEE870)
#define RPG_CLIENT_CHIMERAINFO_GETCHIMERADATA_OFFSET UNITYSDK_OFFSET(0xDDEE910)
#define RPG_CLIENT_CHIMERAINFO_GETCHIMERADATADICT_OFFSET UNITYSDK_OFFSET(0xDDEE9A0)
#define RPG_CLIENT_CHIMERAINFO_SYNCCHIMERASTARTENDLESS_OFFSET UNITYSDK_OFFSET(0xDDEE9E0)
#define RPG_CLIENT_CHIMERAINFO_SYNCCHIMERAINFO_OFFSET UNITYSDK_OFFSET(0xDDEEBF0)
#define RPG_CLIENT_CHIMERAINFO_ISALLCHIMERADEAD_OFFSET UNITYSDK_OFFSET(0xDDEF140)

namespace RPG::Client {
namespace offsets {
struct ChimeraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEF3F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDEE600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDEE870u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetChimeraData = 0xDDEE910u;
    static constexpr ::std::uintptr_t kRva_GetChimeraDataDict = 0xDDEE9A0u;
    static constexpr ::std::uintptr_t kRva_SyncChimeraStartEndless = 0xDDEE9E0u;
    static constexpr ::std::uintptr_t kRva_SyncChimeraInfo = 0xDDEEBF0u;
    static constexpr ::std::uintptr_t kRva_IsAllChimeraDead = 0xDDEF140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraInfo_TypeDefinitionIndex = 66034u;
#pragma pack(push, 1)
class ChimeraInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraData*>* m_ChimeraDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDEE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDEE870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetChimeraData = ::RPG::Client::ChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraData { static constexpr ::std::uintptr_t rva = 0xDDEE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraData"; using Fn = Fn_GetChimeraData; };
    ::RPG::Client::ChimeraData* GetChimeraData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_GETCHIMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_GETCHIMERADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChimeraDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChimeraDataDict { static constexpr ::std::uintptr_t rva = 0xDDEE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraDataDict"; using Fn = Fn_GetChimeraDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraData*>* GetChimeraDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_GETCHIMERADATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_GETCHIMERADATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChimeraStartEndless = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncChimeraStartEndless { static constexpr ::std::uintptr_t rva = 0xDDEE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimeraStartEndless"; using Fn = Fn_SyncChimeraStartEndless; };
    ::System::Void SyncChimeraStartEndless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_SYNCCHIMERASTARTENDLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_SYNCCHIMERASTARTENDLESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChimeraInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncChimeraInfo { static constexpr ::std::uintptr_t rva = 0xDDEEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimeraInfo"; using Fn = Fn_SyncChimeraInfo; };
    ::System::Void SyncChimeraInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_SYNCCHIMERAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_SYNCCHIMERAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllChimeraDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllChimeraDead { static constexpr ::std::uintptr_t rva = 0xDDEF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllChimeraDead"; using Fn = Fn_IsAllChimeraDead; };
    ::System::Boolean IsAllChimeraDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAINFO_ISALLCHIMERADEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAINFO_ISALLCHIMERADEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraInfo) == 0x18, "ChimeraInfo size mismatch");
static_assert(offsetof(ChimeraInfo, m_ChimeraDataDict) == 0x10, "ChimeraInfo.m_ChimeraDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
