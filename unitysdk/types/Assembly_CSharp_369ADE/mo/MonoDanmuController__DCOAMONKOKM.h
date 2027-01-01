#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD0)
#define RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_CONTENTDATA_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_FLYSPEED_OFFSET UNITYSDK_OFFSET(0x1D20)

namespace RPG::Client {
namespace offsets {
struct MonoDanmuController__DCOAMONKOKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentData_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_FlySpeed_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD0u;
    static constexpr ::std::uintptr_t kRva_get_ContentData = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_FlySpeed = 0x1D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDanmuController__DCOAMONKOKM_TypeDefinitionIndex = 72104u;
#pragma pack(push, 1)
struct MonoDanmuController__DCOAMONKOKM {
    ::MFLJIEBFMOF* m_ContentData_k_u_BackingField; // 0x0
    ::System::Single m_FlySpeed_k_u_BackingField; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MFLJIEBFMOF*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MFLJIEBFMOF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFLJIEBFMOF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ContentData = ::MFLJIEBFMOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentData { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentData"; using Fn = Fn_get_ContentData; };
    ::MFLJIEBFMOF* get_ContentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_CONTENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFLJIEBFMOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_CONTENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlySpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlySpeed { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlySpeed"; using Fn = Fn_get_FlySpeed; };
    ::System::Single get_FlySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_FLYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUCONTROLLER_DCOAMONKOKM_GET_FLYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDanmuController__DCOAMONKOKM) == 0x10, "MonoDanmuController__DCOAMONKOKM size mismatch");
static_assert(offsetof(MonoDanmuController__DCOAMONKOKM, m_ContentData_k_u_BackingField) == 0x0, "MonoDanmuController__DCOAMONKOKM.m_ContentData_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDanmuController__DCOAMONKOKM, m_FlySpeed_k_u_BackingField) == 0x8, "MonoDanmuController__DCOAMONKOKM.m_FlySpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
