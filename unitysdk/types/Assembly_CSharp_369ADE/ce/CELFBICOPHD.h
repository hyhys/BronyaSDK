#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ph/PhantomPlayerAssetLoadState.h"

#define CELFBICOPHD_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4F920)
#define CELFBICOPHD_AIABMKIGGJK_OFFSET UNITYSDK_OFFSET(0xDD4F550)
#define CELFBICOPHD_CLEAR_OFFSET UNITYSDK_OFFSET(0xDD4F700)
#define CELFBICOPHD_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0xDD4F8A0)
#define CELFBICOPHD_IOLGKDEMHJI_OFFSET UNITYSDK_OFFSET(0xDD4F7E0)
#define CELFBICOPHD_NKOEGEDEKNA_OFFSET UNITYSDK_OFFSET(0xDD4F8E0)
#define CELFBICOPHD_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0xDD4F840)

namespace offsets {
struct CELFBICOPHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIHLCKJONDI = 0x10u;
    static constexpr ::std::size_t kField_BELMNBKDCOE = 0x18u;
    static constexpr ::std::size_t kField_EGGHHGIEIHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4F920u;
    static constexpr ::std::uintptr_t kRva_AIABMKIGGJK = 0xDD4F550u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDD4F700u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OPFNIIGKGMG = 0xDD4F8A0u;
    static constexpr int kSlot_OPFNIIGKGMG = 4;
    static constexpr ::std::uintptr_t kRva_IOLGKDEMHJI = 0xDD4F7E0u;
    static constexpr ::std::uintptr_t kRva_NKOEGEDEKNA = 0xDD4F8E0u;
    static constexpr int kSlot_NKOEGEDEKNA = 5;
    static constexpr ::std::uintptr_t kRva_DNLBJCEIIKD = 0xDD4F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELFBICOPHD_TypeDefinitionIndex = 80452u;
#pragma pack(push, 1)
class CELFBICOPHD : public ::Il2CppObject {
public:
    ::RPG::Client::IAssetOperation* DIHLCKJONDI; // 0x10
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset* BELMNBKDCOE; // 0x18
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState EGGHHGIEIHG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIABMKIGGJK = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_AIABMKIGGJK { static constexpr ::std::uintptr_t rva = 0xDD4F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIABMKIGGJK"; using Fn = Fn_AIABMKIGGJK; };
    ::System::Boolean AIABMKIGGJK(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_AIABMKIGGJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_AIABMKIGGJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDD4F700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OPFNIIGKGMG = ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_OPFNIIGKGMG { static constexpr ::std::uintptr_t rva = 0xDD4F8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OPFNIIGKGMG"; using Fn = Fn_OPFNIIGKGMG; };
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset* OPFNIIGKGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_OPFNIIGKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_OPFNIIGKGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset* CallVirtual_OPFNIIGKGMG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameAsset*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IOLGKDEMHJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOLGKDEMHJI { static constexpr ::std::uintptr_t rva = 0xDD4F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLGKDEMHJI"; using Fn = Fn_IOLGKDEMHJI; };
    ::System::Void IOLGKDEMHJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_IOLGKDEMHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_IOLGKDEMHJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKOEGEDEKNA = ::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState (*)(void*, const ::MethodInfo*);
    struct Hook_NKOEGEDEKNA { static constexpr ::std::uintptr_t rva = 0xDD4F8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NKOEGEDEKNA"; using Fn = Fn_NKOEGEDEKNA; };
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState NKOEGEDEKNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_NKOEGEDEKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_NKOEGEDEKNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState CallVirtual_NKOEGEDEKNA() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PhantomPlayerAssetLoadState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DNLBJCEIIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNLBJCEIIKD { static constexpr ::std::uintptr_t rva = 0xDD4F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLBJCEIIKD"; using Fn = Fn_DNLBJCEIIKD; };
    ::System::Void DNLBJCEIIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFBICOPHD_DNLBJCEIIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFBICOPHD_DNLBJCEIIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CELFBICOPHD) == 0x28, "CELFBICOPHD size mismatch");
static_assert(offsetof(CELFBICOPHD, DIHLCKJONDI) == 0x10, "CELFBICOPHD.DIHLCKJONDI offset mismatch");
static_assert(offsetof(CELFBICOPHD, BELMNBKDCOE) == 0x18, "CELFBICOPHD.BELMNBKDCOE offset mismatch");
static_assert(offsetof(CELFBICOPHD, EGGHHGIEIHG) == 0x20, "CELFBICOPHD.EGGHHGIEIHG offset mismatch");
UNITYSDK_DIAG_POP
