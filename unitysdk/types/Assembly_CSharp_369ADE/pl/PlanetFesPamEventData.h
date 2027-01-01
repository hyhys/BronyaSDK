#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesEventDataBase.h"

#define RPG_CLIENT_PLANETFESPAMEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFCE910)
#define RPG_CLIENT_PLANETFESPAMEVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEFCE960)
#define RPG_CLIENT_PLANETFESPAMEVENTDATA_GETITEMS_OFFSET UNITYSDK_OFFSET(0xEFCEE90)
#define RPG_CLIENT_PLANETFESPAMEVENTDATA_DISPOSEDETAIL_OFFSET UNITYSDK_OFFSET(0xEFCEED0)
#define RPG_CLIENT_PLANETFESPAMEVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEFCEF70)

namespace RPG::Client {
namespace offsets {
struct PlanetFesPamEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69687u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFCE910u;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEFCE960u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_GetItems = 0xEFCEE90u;
    static constexpr ::std::uintptr_t kRva_m_DisposeDetail = 0xEFCEED0u;
    static constexpr int kSlot_m_DisposeDetail = 7;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEFCEF70u;
    static constexpr int kSlot_m_ClearDetail = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesPamEventData_TypeDefinitionIndex = 69687u;
#pragma pack(push, 1)
class PlanetFesPamEventData : public ::RPG::Client::PlanetFesEventDataBase {
public:
    ::Il2CppList<::RPG::Client::PlanetFesPamEventItem*>* m_Items; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFCE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEFCE960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetItems = ::Il2CppList<::RPG::Client::PlanetFesPamEventItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItems { static constexpr ::std::uintptr_t rva = 0xEFCEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItems"; using Fn = Fn_GetItems; };
    ::Il2CppList<::RPG::Client::PlanetFesPamEventItem*>* GetItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTDATA_GETITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesPamEventItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTDATA_GETITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeDetail { static constexpr ::std::uintptr_t rva = 0xEFCEED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_DisposeDetail"; using Fn = Fn_m_DisposeDetail; };
    ::System::Void m_DisposeDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTDATA_DISPOSEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTDATA_DISPOSEDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DisposeDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEFCEF70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesPamEventData) == 0x70, "PlanetFesPamEventData size mismatch");
static_assert(offsetof(PlanetFesPamEventData, m_Items) == 0x68, "PlanetFesPamEventData.m_Items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
