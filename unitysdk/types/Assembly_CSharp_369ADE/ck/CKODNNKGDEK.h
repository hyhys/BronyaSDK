#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKODNNKGDEK_CTOR_OFFSET UNITYSDK_OFFSET(0xED3B740)
#define CKODNNKGDEK_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xED3B6B0)
#define CKODNNKGDEK_SYNCFULL_OFFSET UNITYSDK_OFFSET(0xED3B780)
#define CKODNNKGDEK_SYNCINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xED3B7D0)
#define CKODNNKGDEK_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xED3B820)
#define CKODNNKGDEK_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xED3B860)
#define CKODNNKGDEK_DHLIKKJLOJJ_OFFSET UNITYSDK_OFFSET(0xED3B8A0)
#define CKODNNKGDEK_GET_CURLAYER_OFFSET UNITYSDK_OFFSET(0xED3B8E0)
#define CKODNNKGDEK_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0xED3B920)

namespace offsets {
struct CKODNNKGDEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Layers_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x88B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3B740u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xED3B6B0u;
    static constexpr ::std::uintptr_t kRva_SyncFull = 0xED3B780u;
    static constexpr int kSlot_SyncFull = 4;
    static constexpr ::std::uintptr_t kRva_SyncIncremental = 0xED3B7D0u;
    static constexpr int kSlot_SyncIncremental = 5;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xED3B820u;
    static constexpr int kSlot_get_Status = 6;
    static constexpr ::std::uintptr_t kRva_get_LayerCount = 0xED3B860u;
    static constexpr int kSlot_get_LayerCount = 7;
    static constexpr ::std::uintptr_t kRva_DHLIKKJLOJJ = 0xED3B8A0u;
    static constexpr ::std::uintptr_t kRva_get_CurLayer = 0xED3B8E0u;
    static constexpr int kSlot_get_CurLayer = 8;
    static constexpr ::std::uintptr_t kRva_get_Layers = 0xED3B920u;
    static constexpr int kSlot_get_Layers = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKODNNKGDEK_TypeDefinitionIndex = 70791u;
#pragma pack(push, 1)
class CKODNNKGDEK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Layers_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CKODNNKGDEK** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::CKODNNKGDEK**>(::Il2CppClass::GetStaticFieldFromIndex(CKODNNKGDEK_TypeDefinitionIndex, 0x88B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::CKODNNKGDEK* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xED3B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::CKODNNKGDEK* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKODNNKGDEK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncFull = ::System::Void (*)(void*, ::ONPOFJPEBMJ*, const ::MethodInfo*);
    struct Hook_SyncFull { static constexpr ::std::uintptr_t rva = 0xED3B780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncFull"; using Fn = Fn_SyncFull; };
    ::System::Void SyncFull(::ONPOFJPEBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_SYNCFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONPOFJPEBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_SYNCFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncFull(::ONPOFJPEBMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SyncIncremental = ::System::Void (*)(void*, ::NLIOPBPOBHB*, const ::MethodInfo*);
    struct Hook_SyncIncremental { static constexpr ::std::uintptr_t rva = 0xED3B7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SyncIncremental"; using Fn = Fn_SyncIncremental; };
    ::System::Void SyncIncremental(::NLIOPBPOBHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_SYNCINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLIOPBPOBHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_SYNCINCREMENTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncIncremental(::NLIOPBPOBHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Status = ::NHMPGNHBBLC (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xED3B820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::NHMPGNHBBLC get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHMPGNHBBLC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NHMPGNHBBLC CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::NHMPGNHBBLC>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerCount { static constexpr ::std::uintptr_t rva = 0xED3B860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LayerCount"; using Fn = Fn_get_LayerCount; };
    ::System::UInt32 get_LayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LayerCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DHLIKKJLOJJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DHLIKKJLOJJ { static constexpr ::std::uintptr_t rva = 0xED3B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLIKKJLOJJ"; using Fn = Fn_DHLIKKJLOJJ; };
    ::System::UInt32 DHLIKKJLOJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_DHLIKKJLOJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_DHLIKKJLOJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLayer = ::RPG::Client::IRogueTournGameLevelLayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayer { static constexpr ::std::uintptr_t rva = 0xED3B8E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurLayer"; using Fn = Fn_get_CurLayer; };
    ::RPG::Client::IRogueTournGameLevelLayer* get_CurLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_GET_CURLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_GET_CURLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelLayer* CallVirtual_get_CurLayer() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelLayer*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Layers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layers { static constexpr ::std::uintptr_t rva = 0xED3B920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Layers"; using Fn = Fn_get_Layers; };
    ::Il2CppObject* get_Layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODNNKGDEK_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODNNKGDEK_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Layers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKODNNKGDEK) == 0x18, "CKODNNKGDEK size mismatch");
static_assert(offsetof(CKODNNKGDEK, m_Layers_k_u_BackingField) == 0x10, "CKODNNKGDEK.m_Layers_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
