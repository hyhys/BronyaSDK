#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FE580)
#define RPG_CLIENT_FATEHANDBOOKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1FE590)
#define RPG_CLIENT_FATEHANDBOOKINFO_GET_BUFFCOLLECTION_OFFSET UNITYSDK_OFFSET(0xE1FE8A0)
#define RPG_CLIENT_FATEHANDBOOKINFO_GET_TRAITCOLLECTION_OFFSET UNITYSDK_OFFSET(0xE1FE920)
#define RPG_CLIENT_FATEHANDBOOKINFO_GET_REIJUCOLLECTION_OFFSET UNITYSDK_OFFSET(0xE1FE9A0)
#define RPG_CLIENT_FATEHANDBOOKINFO_GET_HOUGUCOLLECTION_OFFSET UNITYSDK_OFFSET(0xE1FEA20)
#define RPG_CLIENT_FATEHANDBOOKINFO_GET_MASTERCOLLECTION_OFFSET UNITYSDK_OFFSET(0xE1FEAA0)

namespace RPG::Client {
namespace offsets {
struct FateHandbookInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66705u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitCollection = 0x10u;
    static constexpr ::std::size_t kField_m_MasterCollection = 0x18u;
    static constexpr ::std::size_t kField_m_BuffCollection = 0x20u;
    static constexpr ::std::size_t kField_m_HouguCollection = 0x28u;
    static constexpr ::std::size_t kField_m_ReijuCollection = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FE580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1FE590u;
    static constexpr ::std::uintptr_t kRva_get_BuffCollection = 0xE1FE8A0u;
    static constexpr ::std::uintptr_t kRva_get_TraitCollection = 0xE1FE920u;
    static constexpr ::std::uintptr_t kRva_get_ReijuCollection = 0xE1FE9A0u;
    static constexpr ::std::uintptr_t kRva_get_HouguCollection = 0xE1FEA20u;
    static constexpr ::std::uintptr_t kRva_get_MasterCollection = 0xE1FEAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookInfo_TypeDefinitionIndex = 66705u;
#pragma pack(push, 1)
class FateHandbookInfo : public ::Il2CppObject {
public:
    ::RPG::Client::FateHandbookTraitCollection* m_TraitCollection; // 0x10
    ::RPG::Client::FateHandbookMasterCollection* m_MasterCollection; // 0x18
    ::RPG::Client::FateHandbookBuffCollection* m_BuffCollection; // 0x20
    ::RPG::Client::FateHandbookHouguCollection* m_HouguCollection; // 0x28
    ::RPG::Client::FateHandbookReijuCollection* m_ReijuCollection; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1FE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffCollection = ::RPG::Client::FateHandbookBuffCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCollection { static constexpr ::std::uintptr_t rva = 0xE1FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffCollection"; using Fn = Fn_get_BuffCollection; };
    ::RPG::Client::FateHandbookBuffCollection* get_BuffCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_GET_BUFFCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookBuffCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_GET_BUFFCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitCollection = ::RPG::Client::FateHandbookTraitCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitCollection { static constexpr ::std::uintptr_t rva = 0xE1FE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitCollection"; using Fn = Fn_get_TraitCollection; };
    ::RPG::Client::FateHandbookTraitCollection* get_TraitCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_GET_TRAITCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookTraitCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_GET_TRAITCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuCollection = ::RPG::Client::FateHandbookReijuCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuCollection { static constexpr ::std::uintptr_t rva = 0xE1FE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuCollection"; using Fn = Fn_get_ReijuCollection; };
    ::RPG::Client::FateHandbookReijuCollection* get_ReijuCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_GET_REIJUCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookReijuCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_GET_REIJUCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguCollection = ::RPG::Client::FateHandbookHouguCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguCollection { static constexpr ::std::uintptr_t rva = 0xE1FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguCollection"; using Fn = Fn_get_HouguCollection; };
    ::RPG::Client::FateHandbookHouguCollection* get_HouguCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_GET_HOUGUCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookHouguCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_GET_HOUGUCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterCollection = ::RPG::Client::FateHandbookMasterCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterCollection { static constexpr ::std::uintptr_t rva = 0xE1FEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterCollection"; using Fn = Fn_get_MasterCollection; };
    ::RPG::Client::FateHandbookMasterCollection* get_MasterCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKINFO_GET_MASTERCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookMasterCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKINFO_GET_MASTERCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookInfo) == 0x38, "FateHandbookInfo size mismatch");
static_assert(offsetof(FateHandbookInfo, m_TraitCollection) == 0x10, "FateHandbookInfo.m_TraitCollection offset mismatch");
static_assert(offsetof(FateHandbookInfo, m_MasterCollection) == 0x18, "FateHandbookInfo.m_MasterCollection offset mismatch");
static_assert(offsetof(FateHandbookInfo, m_BuffCollection) == 0x20, "FateHandbookInfo.m_BuffCollection offset mismatch");
static_assert(offsetof(FateHandbookInfo, m_HouguCollection) == 0x28, "FateHandbookInfo.m_HouguCollection offset mismatch");
static_assert(offsetof(FateHandbookInfo, m_ReijuCollection) == 0x30, "FateHandbookInfo.m_ReijuCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
