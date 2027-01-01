#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLOBFPLDEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x11693030)
#define DLOBFPLDEBC_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0x116916F0)
#define DLOBFPLDEBC_NNJNDKBKGKG_OFFSET UNITYSDK_OFFSET(0x11691810)
#define DLOBFPLDEBC_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x11691820)
#define DLOBFPLDEBC_DIAFNAONIMA_OFFSET UNITYSDK_OFFSET(0x116919E0)
#define DLOBFPLDEBC_BNKEFJGIIHK_OFFSET UNITYSDK_OFFSET(0x11691A40)
#define DLOBFPLDEBC_FFALJOJANIF_OFFSET UNITYSDK_OFFSET(0x11692980)
#define DLOBFPLDEBC_FFALJOJANIF_OFFSET_2 UNITYSDK_OFFSET(0x11692CB0)
#define DLOBFPLDEBC_ALLGGMNBKLE_OFFSET UNITYSDK_OFFSET(0x11692D40)

namespace offsets {
struct DLOBFPLDEBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50399u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBEECFJEDCO = 0x10u;
    static constexpr ::std::size_t kField_DOEIHCMGBDL = 0x18u;
    static constexpr ::std::size_t kField_GFAOOMGHJDN = 0x20u;
    static constexpr ::std::size_t kField_GICMMIMFLIM = 0x28u;
    static constexpr ::std::size_t kField_BBOFBHCDHBO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11693030u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0x116916F0u;
    static constexpr ::std::uintptr_t kRva_NNJNDKBKGKG = 0x11691810u;
    static constexpr int kSlot_NNJNDKBKGKG = 4;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x11691820u;
    static constexpr ::std::uintptr_t kRva_DIAFNAONIMA = 0x116919E0u;
    static constexpr ::std::uintptr_t kRva_BNKEFJGIIHK = 0x11691A40u;
    static constexpr ::std::uintptr_t kRva_FFALJOJANIF = 0x11692980u;
    static constexpr ::std::uintptr_t kRva_FFALJOJANIF_2 = 0x11692CB0u;
    static constexpr ::std::uintptr_t kRva_ALLGGMNBKLE = 0x11692D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOBFPLDEBC_TypeDefinitionIndex = 50399u;
#pragma pack(push, 1)
class DLOBFPLDEBC : public ::Il2CppObject {
public:
    using u_u_O = ::DLOBFPLDEBC__u_u_O;
    using u_u_c_u_DisplayClass11_0 = ::DLOBFPLDEBC__u_u_c_u_DisplayClass11_0;
    ::Il2CppObject* GBEECFJEDCO; // 0x10
    ::System::String* DOEIHCMGBDL; // 0x18
    ::Il2CppList<::RPG::Client::IAssetOperation*>* GFAOOMGHJDN; // 0x20
    ::Il2CppObject* GICMMIMFLIM; // 0x28
    ::RPG::Client::IAssetOperation* BBOFBHCDHBO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11693030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0x116916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_JDKCDJNJAOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNJNDKBKGKG = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_NNJNDKBKGKG { static constexpr ::std::uintptr_t rva = 0x11691810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NNJNDKBKGKG"; using Fn = Fn_NNJNDKBKGKG; };
    ::RPG::Client::IAssetOperation* NNJNDKBKGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_NNJNDKBKGKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_NNJNDKBKGKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_NNJNDKBKGKG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x11691820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIAFNAONIMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIAFNAONIMA { static constexpr ::std::uintptr_t rva = 0x116919E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAFNAONIMA"; using Fn = Fn_DIAFNAONIMA; };
    ::System::Void DIAFNAONIMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_DIAFNAONIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_DIAFNAONIMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNKEFJGIIHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNKEFJGIIHK { static constexpr ::std::uintptr_t rva = 0x11691A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNKEFJGIIHK"; using Fn = Fn_BNKEFJGIIHK; };
    ::System::Void BNKEFJGIIHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_BNKEFJGIIHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_BNKEFJGIIHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFALJOJANIF = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_FFALJOJANIF { static constexpr ::std::uintptr_t rva = 0x11692980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFALJOJANIF"; using Fn = Fn_FFALJOJANIF; };
    ::System::Void FFALJOJANIF(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_FFALJOJANIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_FFALJOJANIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFALJOJANIF_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_FFALJOJANIF_2 { static constexpr ::std::uintptr_t rva = 0x11692CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFALJOJANIF"; using Fn = Fn_FFALJOJANIF_2; };
    ::System::Void FFALJOJANIF_2(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_FFALJOJANIF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_FFALJOJANIF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALLGGMNBKLE = ::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_ALLGGMNBKLE { static constexpr ::std::uintptr_t rva = 0x11692D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALLGGMNBKLE"; using Fn = Fn_ALLGGMNBKLE; };
    static ::System::Boolean ALLGGMNBKLE(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_ALLGGMNBKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_ALLGGMNBKLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOBFPLDEBC) == 0x38, "DLOBFPLDEBC size mismatch");
static_assert(offsetof(DLOBFPLDEBC, GBEECFJEDCO) == 0x10, "DLOBFPLDEBC.GBEECFJEDCO offset mismatch");
static_assert(offsetof(DLOBFPLDEBC, DOEIHCMGBDL) == 0x18, "DLOBFPLDEBC.DOEIHCMGBDL offset mismatch");
static_assert(offsetof(DLOBFPLDEBC, GFAOOMGHJDN) == 0x20, "DLOBFPLDEBC.GFAOOMGHJDN offset mismatch");
static_assert(offsetof(DLOBFPLDEBC, GICMMIMFLIM) == 0x28, "DLOBFPLDEBC.GICMMIMFLIM offset mismatch");
static_assert(offsetof(DLOBFPLDEBC, BBOFBHCDHBO) == 0x30, "DLOBFPLDEBC.BBOFBHCDHBO offset mismatch");
UNITYSDK_DIAG_POP
