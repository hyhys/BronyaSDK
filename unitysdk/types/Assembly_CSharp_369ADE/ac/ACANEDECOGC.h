#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/Platform.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define ACANEDECOGC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC1700)
#define ACANEDECOGC_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xBAC16C0)
#define ACANEDECOGC_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xBAC16D0)
#define ACANEDECOGC_GET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xBAC16E0)
#define ACANEDECOGC_SET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xBAC16F0)
#define ACANEDECOGC_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0xBAC1760)
#define ACANEDECOGC_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xBAC17C0)
#define ACANEDECOGC_JFOCODDCNKA_OFFSET UNITYSDK_OFFSET(0xBAC1970)
#define ACANEDECOGC_KKDPDKDICJN_OFFSET UNITYSDK_OFFSET(0xBAC1920)

namespace offsets {
struct ACANEDECOGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82751u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Platform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GraphicsQuality_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC1700u;
    static constexpr ::std::uintptr_t kRva_get_Platform = 0xBAC16C0u;
    static constexpr ::std::uintptr_t kRva_set_Platform = 0xBAC16D0u;
    static constexpr ::std::uintptr_t kRva_get_GraphicsQuality = 0xBAC16E0u;
    static constexpr ::std::uintptr_t kRva_set_GraphicsQuality = 0xBAC16F0u;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0xBAC1760u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xBAC17C0u;
    static constexpr ::std::uintptr_t kRva_JFOCODDCNKA = 0xBAC1970u;
    static constexpr ::std::uintptr_t kRva_KKDPDKDICJN = 0xBAC1920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACANEDECOGC_TypeDefinitionIndex = 82751u;
#pragma pack(push, 1)
class ACANEDECOGC : public ::Il2CppObject {
public:
    ::RPG::Client::Platform m_Platform_k_u_BackingField; // 0x10
    ::RPG::CustomRP::Quality m_GraphicsQuality_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Platform, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Platform a1, ::RPG::CustomRP::Quality a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Platform, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Platform = ::RPG::Client::Platform (*)(void*, const ::MethodInfo*);
    struct Hook_get_Platform { static constexpr ::std::uintptr_t rva = 0xBAC16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Platform"; using Fn = Fn_get_Platform; };
    ::RPG::Client::Platform get_Platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_GET_PLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Platform (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_GET_PLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Platform = ::System::Void (*)(void*, ::RPG::Client::Platform, const ::MethodInfo*);
    struct Hook_set_Platform { static constexpr ::std::uintptr_t rva = 0xBAC16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Platform"; using Fn = Fn_set_Platform; };
    ::System::Void set_Platform(::RPG::Client::Platform a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_SET_PLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Platform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_SET_PLATFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GraphicsQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphicsQuality { static constexpr ::std::uintptr_t rva = 0xBAC16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphicsQuality"; using Fn = Fn_get_GraphicsQuality; };
    ::RPG::CustomRP::Quality get_GraphicsQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_GET_GRAPHICSQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_GET_GRAPHICSQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GraphicsQuality = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_set_GraphicsQuality { static constexpr ::std::uintptr_t rva = 0xBAC16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GraphicsQuality"; using Fn = Fn_set_GraphicsQuality; };
    ::System::Void set_GraphicsQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_SET_GRAPHICSQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_SET_GRAPHICSQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKFJFGPFEJJ = ::System::Void (*)(void*, ::RPG::Client::Platform, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0xBAC1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::System::Void LKFJFGPFEJJ(::RPG::Client::Platform a1, ::RPG::CustomRP::Quality a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_LKFJFGPFEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Platform, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_LKFJFGPFEJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::System::String* (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xBAC17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::System::String* KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFOCODDCNKA = ::System::String* (*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>*, ::RPG::GameCore::BangbooVsChenlingPlatform, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_JFOCODDCNKA { static constexpr ::std::uintptr_t rva = 0xBAC1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOCODDCNKA"; using Fn = Fn_JFOCODDCNKA; };
    static ::System::String* JFOCODDCNKA(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>* a1, ::RPG::GameCore::BangbooVsChenlingPlatform a2, ::RPG::CustomRP::Quality a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_JFOCODDCNKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>*, ::RPG::GameCore::BangbooVsChenlingPlatform, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_JFOCODDCNKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KKDPDKDICJN = ::RPG::GameCore::BangbooVsChenlingPlatform (*)(::RPG::Client::Platform, const ::MethodInfo*);
    struct Hook_KKDPDKDICJN { static constexpr ::std::uintptr_t rva = 0xBAC1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDPDKDICJN"; using Fn = Fn_KKDPDKDICJN; };
    static ::RPG::GameCore::BangbooVsChenlingPlatform KKDPDKDICJN(::RPG::Client::Platform a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACANEDECOGC_KKDPDKDICJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingPlatform (*)(::RPG::Client::Platform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACANEDECOGC_KKDPDKDICJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACANEDECOGC) == 0x18, "ACANEDECOGC size mismatch");
static_assert(offsetof(ACANEDECOGC, m_Platform_k_u_BackingField) == 0x10, "ACANEDECOGC.m_Platform_k_u_BackingField offset mismatch");
static_assert(offsetof(ACANEDECOGC, m_GraphicsQuality_k_u_BackingField) == 0x14, "ACANEDECOGC.m_GraphicsQuality_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
