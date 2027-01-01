#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMJNDGPBKO_CTOR_OFFSET UNITYSDK_OFFSET(0x17169310)
#define FEMJNDGPBKO_CCLOABELDPG_OFFSET UNITYSDK_OFFSET(0x171687F0)
#define FEMJNDGPBKO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17168900)
#define FEMJNDGPBKO_IOLGKDEMHJI_OFFSET UNITYSDK_OFFSET(0x17168B20)
#define FEMJNDGPBKO_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0x17168CB0)
#define FEMJNDGPBKO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17168E90)

namespace offsets {
struct FEMJNDGPBKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51064u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEANPJDFKBK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17169310u;
    static constexpr ::std::uintptr_t kRva_CCLOABELDPG = 0x171687F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17168900u;
    static constexpr ::std::uintptr_t kRva_IOLGKDEMHJI = 0x17168B20u;
    static constexpr ::std::uintptr_t kRva_IDPFIMKAMDN = 0x17168CB0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17168E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMJNDGPBKO_TypeDefinitionIndex = 51064u;
#pragma pack(push, 1)
class FEMJNDGPBKO : public ::Il2CppObject {
public:
    using BMLEPCDNCGH = ::FEMJNDGPBKO__BMLEPCDNCGH;
    using JPPPELJIOBL = ::FEMJNDGPBKO__JPPPELJIOBL;
    using MPJPMAIJGKM = ::FEMJNDGPBKO__MPJPMAIJGKM;
    using NMABJDPOOKI = ::FEMJNDGPBKO__NMABJDPOOKI;
    using u_u_c_u_DisplayClass6_0_1 = ::FEMJNDGPBKO__u_u_c_u_DisplayClass6_0_1;
    ::Il2CppDictionary<::RPG::Client::IAssetOperation*, ::FEMJNDGPBKO__BMLEPCDNCGH*>* MEANPJDFKBK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17169310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCLOABELDPG = ::FEMJNDGPBKO__BMLEPCDNCGH* (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_CCLOABELDPG { static constexpr ::std::uintptr_t rva = 0x171687F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLOABELDPG"; using Fn = Fn_CCLOABELDPG; };
    ::FEMJNDGPBKO__BMLEPCDNCGH* CCLOABELDPG(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_CCLOABELDPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEMJNDGPBKO__BMLEPCDNCGH* (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_CCLOABELDPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17168900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOLGKDEMHJI = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IOLGKDEMHJI { static constexpr ::std::uintptr_t rva = 0x17168B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLGKDEMHJI"; using Fn = Fn_IOLGKDEMHJI; };
    ::System::Void IOLGKDEMHJI(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_IOLGKDEMHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_IOLGKDEMHJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDPFIMKAMDN = ::System::Single (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IDPFIMKAMDN { static constexpr ::std::uintptr_t rva = 0x17168CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPFIMKAMDN"; using Fn = Fn_IDPFIMKAMDN; };
    ::System::Single IDPFIMKAMDN(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_IDPFIMKAMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_IDPFIMKAMDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17168E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMJNDGPBKO) == 0x18, "FEMJNDGPBKO size mismatch");
static_assert(offsetof(FEMJNDGPBKO, MEANPJDFKBK) == 0x10, "FEMJNDGPBKO.MEANPJDFKBK offset mismatch");
UNITYSDK_DIAG_POP
