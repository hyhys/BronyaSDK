#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEPIJBDIDIC.h"

#define IMOHEHDKGPK_LEOMPNIAAGG_OFFSET UNITYSDK_OFFSET(0x12410)
#define IMOHEHDKGPK_MLGBLCIBHOE_OFFSET UNITYSDK_OFFSET(0x124C0)
#define IMOHEHDKGPK_AKKHFPCMNMO_OFFSET UNITYSDK_OFFSET(0xBE987F0)
#define IMOHEHDKGPK_AKKHFPCMNMO_OFFSET_2 UNITYSDK_OFFSET(0xBE98890)

namespace offsets {
struct IMOHEHDKGPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJMAHPHMFDM = 0x0u;
    static constexpr ::std::size_t kField_OJDMPJIOBMJ = 0x4u;
    static constexpr ::std::size_t kField_NFELGGAPKMO = 0x8u;
    static constexpr ::std::size_t kField_NDJMDMNILJH = 0xCu;
    static constexpr ::std::size_t kField_NGEKOCNGAEC = 0x10u;
    static constexpr ::std::size_t kField_ADGMFNOHPNE = 0x14u;
    static constexpr ::std::size_t kField_ANJOGGMLFID = 0x18u;
    static constexpr ::std::size_t kField_MGLKMINMINB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_LEOMPNIAAGG = 0x12410u;
    static constexpr ::std::uintptr_t kRva_MLGBLCIBHOE = 0x124C0u;
    static constexpr ::std::uintptr_t kRva_AKKHFPCMNMO = 0xBE987F0u;
    static constexpr ::std::uintptr_t kRva_AKKHFPCMNMO_2 = 0xBE98890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMOHEHDKGPK_TypeDefinitionIndex = 76680u;
#pragma pack(push, 1)
struct IMOHEHDKGPK {
    ::System::Int32 BJMAHPHMFDM; // 0x0
    ::System::Int32 OJDMPJIOBMJ; // 0x4
    ::System::Single NFELGGAPKMO; // 0x8
    ::System::Single NDJMDMNILJH; // 0xC
    ::System::Single NGEKOCNGAEC; // 0x10
    ::System::Single ADGMFNOHPNE; // 0x14
    ::System::Int32 ANJOGGMLFID; // 0x18
    ::System::Boolean MGLKMINMINB; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LEOMPNIAAGG = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LEOMPNIAAGG { static constexpr ::std::uintptr_t rva = 0x12410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEOMPNIAAGG"; using Fn = Fn_LEOMPNIAAGG; };
    ::System::Boolean LEOMPNIAAGG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOHEHDKGPK_LEOMPNIAAGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOHEHDKGPK_LEOMPNIAAGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLGBLCIBHOE = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MLGBLCIBHOE { static constexpr ::std::uintptr_t rva = 0x124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLGBLCIBHOE"; using Fn = Fn_MLGBLCIBHOE; };
    ::System::Boolean MLGBLCIBHOE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOHEHDKGPK_MLGBLCIBHOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOHEHDKGPK_MLGBLCIBHOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_AKKHFPCMNMO { static constexpr ::std::uintptr_t rva = 0xBE987F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKHFPCMNMO"; };
    template <typename _SdkP0 = ::UnityEngine::AnimatorStateInfo>
    static ::IMOHEHDKGPK AKKHFPCMNMO(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOHEHDKGPK_AKKHFPCMNMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMOHEHDKGPK (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOHEHDKGPK_AKKHFPCMNMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKKHFPCMNMO_2 = ::IMOHEHDKGPK (*)(::OEPIJBDIDIC, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AKKHFPCMNMO_2 { static constexpr ::std::uintptr_t rva = 0xBE98890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKHFPCMNMO"; using Fn = Fn_AKKHFPCMNMO_2; };
    static ::IMOHEHDKGPK AKKHFPCMNMO_2(::OEPIJBDIDIC a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOHEHDKGPK_AKKHFPCMNMO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMOHEHDKGPK (*)(::OEPIJBDIDIC, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOHEHDKGPK_AKKHFPCMNMO_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMOHEHDKGPK) == 0x20, "IMOHEHDKGPK size mismatch");
static_assert(offsetof(IMOHEHDKGPK, BJMAHPHMFDM) == 0x0, "IMOHEHDKGPK.BJMAHPHMFDM offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, OJDMPJIOBMJ) == 0x4, "IMOHEHDKGPK.OJDMPJIOBMJ offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, NFELGGAPKMO) == 0x8, "IMOHEHDKGPK.NFELGGAPKMO offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, NDJMDMNILJH) == 0xC, "IMOHEHDKGPK.NDJMDMNILJH offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, NGEKOCNGAEC) == 0x10, "IMOHEHDKGPK.NGEKOCNGAEC offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, ADGMFNOHPNE) == 0x14, "IMOHEHDKGPK.ADGMFNOHPNE offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, ANJOGGMLFID) == 0x18, "IMOHEHDKGPK.ANJOGGMLFID offset mismatch");
static_assert(offsetof(IMOHEHDKGPK, MGLKMINMINB) == 0x1C, "IMOHEHDKGPK.MGLKMINMINB offset mismatch");
UNITYSDK_DIAG_POP
