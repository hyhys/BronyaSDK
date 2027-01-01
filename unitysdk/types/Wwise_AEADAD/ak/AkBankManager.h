#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKBANKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21722550)
#define AKBANKMANAGER_DOUNLOADBANKS_OFFSET UNITYSDK_OFFSET(0x217210C0)
#define AKBANKMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x217212F0)
#define AKBANKMANAGER_RELOADALLBANKS_OFFSET UNITYSDK_OFFSET(0x21721400)
#define AKBANKMANAGER_LOADINITBANK_OFFSET UNITYSDK_OFFSET(0x21721A90)
#define AKBANKMANAGER_UNLOADINITBANK_OFFSET UNITYSDK_OFFSET(0x21721940)
#define AKBANKMANAGER_LOADBANK_OFFSET UNITYSDK_OFFSET(0x21713890)
#define AKBANKMANAGER_LOADBANKASYNC_OFFSET UNITYSDK_OFFSET(0x21713CE0)
#define AKBANKMANAGER_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x217140F0)
#define AKBANKMANAGER_ISBANKLOADED_OFFSET UNITYSDK_OFFSET(0x21722370)

namespace offsets {
struct AkBankManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BankHandles = 0x50810u;
    static constexpr ::std::uint32_t kStatic_BanksToUnload = 0x50818u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21722550u;
    static constexpr ::std::uintptr_t kRva_DoUnloadBanks = 0x217210C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x217212F0u;
    static constexpr ::std::uintptr_t kRva_ReloadAllBanks = 0x21721400u;
    static constexpr ::std::uintptr_t kRva_LoadInitBank = 0x21721A90u;
    static constexpr ::std::uintptr_t kRva_UnloadInitBank = 0x21721940u;
    static constexpr ::std::uintptr_t kRva_LoadBank = 0x21713890u;
    static constexpr ::std::uintptr_t kRva_LoadBankAsync = 0x21713CE0u;
    static constexpr ::std::uintptr_t kRva_UnloadBank = 0x217140F0u;
    static constexpr ::std::uintptr_t kRva_IsBankLoaded = 0x21722370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBankManager_TypeDefinitionIndex = 46719u;
#pragma pack(push, 1)
class AkBankManager : public ::Il2CppObject {
public:
    using BankHandle = ::AkBankManager__BankHandle;
    using AsyncBankHandle = ::AkBankManager__AsyncBankHandle;
    using DecodableBankHandle = ::AkBankManager__DecodableBankHandle;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::AkBankManager__BankHandle*>** StaticGet_m_BankHandles() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::AkBankManager__BankHandle*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkBankManager_TypeDefinitionIndex, 0x50810u));
    }
    [[nodiscard]] static ::Il2CppList<::AkBankManager__BankHandle*>** StaticGet_BanksToUnload() noexcept {
        return reinterpret_cast<::Il2CppList<::AkBankManager__BankHandle*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkBankManager_TypeDefinitionIndex, 0x50818u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21722550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoUnloadBanks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoUnloadBanks { static constexpr ::std::uintptr_t rva = 0x217210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUnloadBanks"; using Fn = Fn_DoUnloadBanks; };
    static ::System::Void DoUnloadBanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_DOUNLOADBANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_DOUNLOADBANKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x217212F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    static ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_RESET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadAllBanks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadAllBanks { static constexpr ::std::uintptr_t rva = 0x21721400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadAllBanks"; using Fn = Fn_ReloadAllBanks; };
    static ::System::Void ReloadAllBanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_RELOADALLBANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_RELOADALLBANKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadInitBank = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadInitBank { static constexpr ::std::uintptr_t rva = 0x21721A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInitBank"; using Fn = Fn_LoadInitBank; };
    static ::System::Void LoadInitBank(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_LOADINITBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_LOADINITBANK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadInitBank = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadInitBank { static constexpr ::std::uintptr_t rva = 0x21721940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadInitBank"; using Fn = Fn_UnloadInitBank; };
    static ::System::Void UnloadInitBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_UNLOADINITBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_UNLOADINITBANK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadBank = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadBank { static constexpr ::std::uintptr_t rva = 0x21713890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBank"; using Fn = Fn_LoadBank; };
    static ::System::Void LoadBank(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_LOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_LOADBANK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadBankAsync = ::System::Void (*)(::System::String*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*);
    struct Hook_LoadBankAsync { static constexpr ::std::uintptr_t rva = 0x21713CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBankAsync"; using Fn = Fn_LoadBankAsync; };
    static ::System::Void LoadBankAsync(::System::String* a1, ::AkCallbackManager__BankCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_LOADBANKASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_LOADBANKASYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadBank = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnloadBank { static constexpr ::std::uintptr_t rva = 0x217140F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBank"; using Fn = Fn_UnloadBank; };
    static ::System::Void UnloadBank(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_UNLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_UNLOADBANK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBankLoaded = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsBankLoaded { static constexpr ::std::uintptr_t rva = 0x21722370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBankLoaded"; using Fn = Fn_IsBankLoaded; };
    static ::System::Boolean IsBankLoaded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_ISBANKLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_ISBANKLOADED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBankManager) == 0x10, "AkBankManager size mismatch");
UNITYSDK_DIAG_POP
