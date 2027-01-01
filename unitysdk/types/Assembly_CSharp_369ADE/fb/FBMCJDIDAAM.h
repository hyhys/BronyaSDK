#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBMCJDIDAAM_MHMPJACNOMN_OFFSET UNITYSDK_OFFSET(0x170DBCF0)
#define FBMCJDIDAAM_AIHLDOJFADG_OFFSET UNITYSDK_OFFSET(0x170DC0B0)
#define FBMCJDIDAAM_FHOGJLKJPIO_OFFSET UNITYSDK_OFFSET(0x170DC2F0)
#define FBMCJDIDAAM_JPNENBMFGJI_OFFSET UNITYSDK_OFFSET(0x170DBE90)
#define FBMCJDIDAAM_BMLMIKABJEN_OFFSET UNITYSDK_OFFSET(0x170DC050)
#define FBMCJDIDAAM_ILPODCPKHKL_OFFSET UNITYSDK_OFFSET(0x170DC000)

namespace offsets {
struct FBMCJDIDAAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MHMPJACNOMN = 0x170DBCF0u;
    static constexpr ::std::uintptr_t kRva_AIHLDOJFADG = 0x170DC0B0u;
    static constexpr ::std::uintptr_t kRva_FHOGJLKJPIO = 0x170DC2F0u;
    static constexpr ::std::uintptr_t kRva_JPNENBMFGJI = 0x170DBE90u;
    static constexpr ::std::uintptr_t kRva_BMLMIKABJEN = 0x170DC050u;
    static constexpr ::std::uintptr_t kRva_ILPODCPKHKL = 0x170DC000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMCJDIDAAM_TypeDefinitionIndex = 78439u;
#pragma pack(push, 1)
class FBMCJDIDAAM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MHMPJACNOMN = ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* (*)(::NMEGIPHFFDA*, const ::MethodInfo*);
    struct Hook_MHMPJACNOMN { static constexpr ::std::uintptr_t rva = 0x170DBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMPJACNOMN"; using Fn = Fn_MHMPJACNOMN; };
    static ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* MHMPJACNOMN(::NMEGIPHFFDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_MHMPJACNOMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* (*)(::NMEGIPHFFDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_MHMPJACNOMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIHLDOJFADG = ::RPG::Client::BlindBox::Trade::PrivateBlindBoxTradeOrder* (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::Boolean, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AIHLDOJFADG { static constexpr ::std::uintptr_t rva = 0x170DC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHLDOJFADG"; using Fn = Fn_AIHLDOJFADG; };
    static ::RPG::Client::BlindBox::Trade::PrivateBlindBoxTradeOrder* AIHLDOJFADG(::System::UInt64 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a5, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a6, ::System::Boolean a7, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState a8, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a9, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_AIHLDOJFADG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::PrivateBlindBoxTradeOrder* (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::Boolean, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_AIHLDOJFADG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_FHOGJLKJPIO = ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHOGJLKJPIO { static constexpr ::std::uintptr_t rva = 0x170DC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOGJLKJPIO"; using Fn = Fn_FHOGJLKJPIO; };
    static ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* FHOGJLKJPIO(::System::UInt64 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a5, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a6, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState a7, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a8, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_FHOGJLKJPIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeState, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradePlayerInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_FHOGJLKJPIO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_JPNENBMFGJI = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::LNAAACICHPG*, const ::MethodInfo*);
    struct Hook_JPNENBMFGJI { static constexpr ::std::uintptr_t rva = 0x170DBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNENBMFGJI"; using Fn = Fn_JPNENBMFGJI; };
    static ::RPG::Client::Pet::BlindBox::IBlindBoxPet* JPNENBMFGJI(::LNAAACICHPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_JPNENBMFGJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::LNAAACICHPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_JPNENBMFGJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMLMIKABJEN = ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType (*)(::NMEGIPHFFDA*, const ::MethodInfo*);
    struct Hook_BMLMIKABJEN { static constexpr ::std::uintptr_t rva = 0x170DC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLMIKABJEN"; using Fn = Fn_BMLMIKABJEN; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType BMLMIKABJEN(::NMEGIPHFFDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_BMLMIKABJEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderType (*)(::NMEGIPHFFDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_BMLMIKABJEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILPODCPKHKL = ::RPG::Client::BlindBox::Trade::BlindBoxTradeState (*)(::OHAPBJANBDE, const ::MethodInfo*);
    struct Hook_ILPODCPKHKL { static constexpr ::std::uintptr_t rva = 0x170DC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILPODCPKHKL"; using Fn = Fn_ILPODCPKHKL; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeState ILPODCPKHKL(::OHAPBJANBDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMCJDIDAAM_ILPODCPKHKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeState (*)(::OHAPBJANBDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMCJDIDAAM_ILPODCPKHKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMCJDIDAAM) == 0x10, "FBMCJDIDAAM size mismatch");
UNITYSDK_DIAG_POP
