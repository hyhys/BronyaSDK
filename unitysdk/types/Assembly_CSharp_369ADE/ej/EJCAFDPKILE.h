#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FeverOperationKind.h"

#define EJCAFDPKILE_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define EJCAFDPKILE_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define EJCAFDPKILE_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define EJCAFDPKILE_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct EJCAFDPKILE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DeviceID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Device_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x194F0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_DeviceID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJCAFDPKILE_TypeDefinitionIndex = 81547u;
#pragma pack(push, 1)
struct EJCAFDPKILE {
    ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind m_Kind_k_u_BackingField; // 0x0
    ::System::UInt32 m_DeviceID_k_u_BackingField; // 0x4
    ::LPHINGPIEAJ* m_Device_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind, ::System::UInt32, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::FeverOperationKind a1, ::System::UInt32 a2, ::LPHINGPIEAJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCAFDPKILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind, ::System::UInt32, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCAFDPKILE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCAFDPKILE_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::FeverOperationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCAFDPKILE_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceID"; using Fn = Fn_get_DeviceID; };
    ::System::UInt32 get_DeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCAFDPKILE_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCAFDPKILE_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Device = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::LPHINGPIEAJ* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCAFDPKILE_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCAFDPKILE_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJCAFDPKILE) == 0x10, "EJCAFDPKILE size mismatch");
static_assert(offsetof(EJCAFDPKILE, m_Kind_k_u_BackingField) == 0x0, "EJCAFDPKILE.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(EJCAFDPKILE, m_DeviceID_k_u_BackingField) == 0x4, "EJCAFDPKILE.m_DeviceID_k_u_BackingField offset mismatch");
static_assert(offsetof(EJCAFDPKILE, m_Device_k_u_BackingField) == 0x8, "EJCAFDPKILE.m_Device_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
