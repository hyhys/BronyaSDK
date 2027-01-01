#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveData.h"

#define RPG_CLIENT_RELICARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF28A6E0)
#define RPG_CLIENT_RELICARCHIVEDATA_GETRELICARCHIVEENTRIES_OFFSET UNITYSDK_OFFSET(0xF28A900)
#define RPG_CLIENT_RELICARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF28AC00)
#define RPG_CLIENT_RELICARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF28AF90)
#define RPG_CLIENT_RELICARCHIVEDATA_INITALLRELICENTRIES_OFFSET UNITYSDK_OFFSET(0xF28A6F0)

namespace RPG::Client {
namespace offsets {
struct RelicArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF28A6E0u;
    static constexpr ::std::uintptr_t kRva_GetRelicArchiveEntries = 0xF28A900u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF28AC00u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF28AF90u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_m_InitAllRelicEntries = 0xF28A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicArchiveData_TypeDefinitionIndex = 65026u;
#pragma pack(push, 1)
class RelicArchiveData : public ::RPG::Client::ArchiveData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF28A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelicArchiveEntries = ::Il2CppList<::RPG::Client::RelicArchiveEntry*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRelicArchiveEntries { static constexpr ::std::uintptr_t rva = 0xF28A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicArchiveEntries"; using Fn = Fn_GetRelicArchiveEntries; };
    ::Il2CppList<::RPG::Client::RelicArchiveEntry*>* GetRelicArchiveEntries(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEDATA_GETRELICARCHIVEENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicArchiveEntry*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEDATA_GETRELICARCHIVEENTRIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF28AC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF28AF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_InitAllRelicEntries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllRelicEntries { static constexpr ::std::uintptr_t rva = 0xF28A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllRelicEntries"; using Fn = Fn_m_InitAllRelicEntries; };
    ::System::Void m_InitAllRelicEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEDATA_INITALLRELICENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEDATA_INITALLRELICENTRIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicArchiveData) == 0x30, "RelicArchiveData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
