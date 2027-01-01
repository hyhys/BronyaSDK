#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHPNMFABCEI_CTOR_OFFSET UNITYSDK_OFFSET(0x17799140)
#define HHPNMFABCEI_LAEHKGNMOMG_OFFSET UNITYSDK_OFFSET(0x177986B0)
#define HHPNMFABCEI_LNBBIGFDAEH_OFFSET UNITYSDK_OFFSET(0x17798730)
#define HHPNMFABCEI_LNBBIGFDAEH_OFFSET_2 UNITYSDK_OFFSET(0x17798940)
#define HHPNMFABCEI_JPKEFHAMAPB_OFFSET UNITYSDK_OFFSET(0x17798E40)
#define HHPNMFABCEI_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x17799030)
#define HHPNMFABCEI_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x177990D0)

namespace offsets {
struct HHPNMFABCEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56597u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNHPEBIINBM = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_CIDKIGENIFM = 0x20u;
    static constexpr ::std::size_t kField_FIDOJLHKINO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17799140u;
    static constexpr ::std::uintptr_t kRva_LAEHKGNMOMG = 0x177986B0u;
    static constexpr int kSlot_LAEHKGNMOMG = 5;
    static constexpr ::std::uintptr_t kRva_LNBBIGFDAEH = 0x17798730u;
    static constexpr int kSlot_LNBBIGFDAEH = 4;
    static constexpr ::std::uintptr_t kRva_LNBBIGFDAEH_2 = 0x17798940u;
    static constexpr ::std::uintptr_t kRva_JPKEFHAMAPB = 0x17798E40u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x17799030u;
    static constexpr int kSlot_OnPluginInit = 6;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x177990D0u;
    static constexpr int kSlot_OnPluginUninit = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHPNMFABCEI_TypeDefinitionIndex = 56597u;
#pragma pack(push, 1)
class HHPNMFABCEI : public ::Il2CppObject {
public:
    ::EICKJNMDHOC* NNHPEBIINBM; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::EPEBKCOIKNK* CIDKIGENIFM; // 0x20
    ::ILMMNCLCDIM* FIDOJLHKINO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17799140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAEHKGNMOMG = ::System::Boolean (*)(void*, ::CKMLAGBDPIL*, const ::MethodInfo*);
    struct Hook_LAEHKGNMOMG { static constexpr ::std::uintptr_t rva = 0x177986B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LAEHKGNMOMG"; using Fn = Fn_LAEHKGNMOMG; };
    ::System::Boolean LAEHKGNMOMG(::CKMLAGBDPIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_LAEHKGNMOMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CKMLAGBDPIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_LAEHKGNMOMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LAEHKGNMOMG(::CKMLAGBDPIL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LNBBIGFDAEH = ::CKMLAGBDPIL* (*)(void*, ::BAJEFKOPOPL*, const ::MethodInfo*);
    struct Hook_LNBBIGFDAEH { static constexpr ::std::uintptr_t rva = 0x17798730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNBBIGFDAEH"; using Fn = Fn_LNBBIGFDAEH; };
    ::CKMLAGBDPIL* LNBBIGFDAEH(::BAJEFKOPOPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_LNBBIGFDAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKMLAGBDPIL* (*)(void*, ::BAJEFKOPOPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_LNBBIGFDAEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CKMLAGBDPIL* CallVirtual_LNBBIGFDAEH(::BAJEFKOPOPL* a1) {
        return ::unitysdk::invoke_virtual<::CKMLAGBDPIL*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LNBBIGFDAEH_2 = ::CKMLAGBDPIL* (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_LNBBIGFDAEH_2 { static constexpr ::std::uintptr_t rva = 0x17798940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBBIGFDAEH"; using Fn = Fn_LNBBIGFDAEH_2; };
    ::CKMLAGBDPIL* LNBBIGFDAEH_2(::CENEFPOMFKG* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_LNBBIGFDAEH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKMLAGBDPIL* (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_LNBBIGFDAEH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPKEFHAMAPB = ::RPG::GameCore::GameEntityList* (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_JPKEFHAMAPB { static constexpr ::std::uintptr_t rva = 0x17798E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKEFHAMAPB"; using Fn = Fn_JPKEFHAMAPB; };
    ::RPG::GameCore::GameEntityList* JPKEFHAMAPB(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_JPKEFHAMAPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_JPKEFHAMAPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x17799030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x177990D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPNMFABCEI_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPNMFABCEI_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHPNMFABCEI) == 0x30, "HHPNMFABCEI size mismatch");
static_assert(offsetof(HHPNMFABCEI, NNHPEBIINBM) == 0x10, "HHPNMFABCEI.NNHPEBIINBM offset mismatch");
static_assert(offsetof(HHPNMFABCEI, IMMBMILPPFB) == 0x18, "HHPNMFABCEI.IMMBMILPPFB offset mismatch");
static_assert(offsetof(HHPNMFABCEI, CIDKIGENIFM) == 0x20, "HHPNMFABCEI.CIDKIGENIFM offset mismatch");
static_assert(offsetof(HHPNMFABCEI, FIDOJLHKINO) == 0x28, "HHPNMFABCEI.FIDOJLHKINO offset mismatch");
UNITYSDK_DIAG_POP
