#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NMLCKGKPBEO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD27940)
#define NMLCKGKPBEO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD278C0)
#define NMLCKGKPBEO_PAAGOCFDKMF_OFFSET UNITYSDK_OFFSET(0xCD27950)
#define NMLCKGKPBEO_CHNHICEMLBF_OFFSET UNITYSDK_OFFSET(0xCD27990)
#define NMLCKGKPBEO_JBDGMMJDGAC_OFFSET UNITYSDK_OFFSET(0xCD27B50)
#define NMLCKGKPBEO_BDHIJPMAJEA_OFFSET UNITYSDK_OFFSET(0xCD27C50)
#define NMLCKGKPBEO_DHGIKJDDMGP_OFFSET UNITYSDK_OFFSET(0xCD27AF0)
#define NMLCKGKPBEO_NJNNFJACGLH_OFFSET UNITYSDK_OFFSET(0xCD27CA0)

namespace offsets {
struct NMLCKGKPBEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84967u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGAALPKNGMA = 0x10u;
    static constexpr ::std::size_t kField_LOIBIEHNHFM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD27940u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD278C0u;
    static constexpr ::std::uintptr_t kRva_PAAGOCFDKMF = 0xCD27950u;
    static constexpr ::std::uintptr_t kRva_CHNHICEMLBF = 0xCD27990u;
    static constexpr ::std::uintptr_t kRva_JBDGMMJDGAC = 0xCD27B50u;
    static constexpr ::std::uintptr_t kRva_BDHIJPMAJEA = 0xCD27C50u;
    static constexpr ::std::uintptr_t kRva_DHGIKJDDMGP = 0xCD27AF0u;
    static constexpr ::std::uintptr_t kRva_NJNNFJACGLH = 0xCD27CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMLCKGKPBEO_TypeDefinitionIndex = 84967u;
#pragma pack(push, 1)
class NMLCKGKPBEO : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsUserData* IGAALPKNGMA; // 0x10
    ::System::UInt32 LOIBIEHNHFM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD27940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NMLCKGKPBEO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD278C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NMLCKGKPBEO* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMLCKGKPBEO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAAGOCFDKMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PAAGOCFDKMF { static constexpr ::std::uintptr_t rva = 0xCD27950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAGOCFDKMF"; using Fn = Fn_PAAGOCFDKMF; };
    ::System::UInt32 PAAGOCFDKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_PAAGOCFDKMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_PAAGOCFDKMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHNHICEMLBF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_CHNHICEMLBF { static constexpr ::std::uintptr_t rva = 0xCD27990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNHICEMLBF"; using Fn = Fn_CHNHICEMLBF; };
    ::RPG::Client::TextID CHNHICEMLBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_CHNHICEMLBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_CHNHICEMLBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBDGMMJDGAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JBDGMMJDGAC { static constexpr ::std::uintptr_t rva = 0xCD27B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDGMMJDGAC"; using Fn = Fn_JBDGMMJDGAC; };
    ::System::UInt32 JBDGMMJDGAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_JBDGMMJDGAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_JBDGMMJDGAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDHIJPMAJEA = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*);
    struct Hook_BDHIJPMAJEA { static constexpr ::std::uintptr_t rva = 0xCD27C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHIJPMAJEA"; using Fn = Fn_BDHIJPMAJEA; };
    ::RPG::Client::LimaoNews::LimaoNewsUserData* BDHIJPMAJEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_BDHIJPMAJEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_BDHIJPMAJEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHGIKJDDMGP = ::HBDEJIIFIFG* (*)(void*, const ::MethodInfo*);
    struct Hook_DHGIKJDDMGP { static constexpr ::std::uintptr_t rva = 0xCD27AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGIKJDDMGP"; using Fn = Fn_DHGIKJDDMGP; };
    ::HBDEJIIFIFG* DHGIKJDDMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_DHGIKJDDMGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBDEJIIFIFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_DHGIKJDDMGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJNNFJACGLH = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*);
    struct Hook_NJNNFJACGLH { static constexpr ::std::uintptr_t rva = 0xCD27CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNNFJACGLH"; using Fn = Fn_NJNNFJACGLH; };
    ::RPG::Client::LimaoNews::LimaoNewsUserData* NJNNFJACGLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLCKGKPBEO_NJNNFJACGLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLCKGKPBEO_NJNNFJACGLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMLCKGKPBEO) == 0x20, "NMLCKGKPBEO size mismatch");
static_assert(offsetof(NMLCKGKPBEO, IGAALPKNGMA) == 0x10, "NMLCKGKPBEO.IGAALPKNGMA offset mismatch");
static_assert(offsetof(NMLCKGKPBEO, LOIBIEHNHFM) == 0x18, "NMLCKGKPBEO.LOIBIEHNHFM offset mismatch");
UNITYSDK_DIAG_POP
