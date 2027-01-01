#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetsStaticFlag.h"

#define GPJOPLNKAPM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E44D1C0)
#define GPJOPLNKAPM_HGNMJPCNFDO_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GPJOPLNKAPM_JPNJJLBKFMF_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GPJOPLNKAPM_LOMKCJNICJL_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define GPJOPLNKAPM_AJABIOJEMIJ_OFFSET UNITYSDK_OFFSET(0xEE60)
#define GPJOPLNKAPM_CHPAIEEKLGO_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GPJOPLNKAPM_GPFBKINKLOH_OFFSET UNITYSDK_OFFSET(0x30D8070)
#define GPJOPLNKAPM_BJEJGPIFMBN_OFFSET UNITYSDK_OFFSET(0x15E30)
#define GPJOPLNKAPM_GHEACBPNKAD_OFFSET UNITYSDK_OFFSET(0x30D7610)
#define GPJOPLNKAPM_NIBGBDCHKEB_OFFSET UNITYSDK_OFFSET(0x3EC4580)
#define GPJOPLNKAPM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC4600)

namespace offsets {
struct GPJOPLNKAPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43088u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDFGHECBPAP = 0x0u;
    static constexpr ::std::size_t kField_PNKNCFGGBKA = 0x4u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::size_t kField_FOOLBDMFPCL = 0xCu;
    static constexpr ::std::size_t kField_IMCFADGAEIN = 0x10u;
    static constexpr ::std::size_t kField_CKLGFHCDCJC = 0x18u;
    static constexpr ::std::size_t kField_HJGLHGMKOHN = 0x1Cu;
    static constexpr ::std::size_t kField_MGDBOMEECMN = 0x1Eu;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x16920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E44D1C0u;
    static constexpr ::std::uintptr_t kRva_HGNMJPCNFDO = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_JPNJJLBKFMF = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_LOMKCJNICJL = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_AJABIOJEMIJ = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_CHPAIEEKLGO = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_GPFBKINKLOH = 0x30D8070u;
    static constexpr ::std::uintptr_t kRva_BJEJGPIFMBN = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_GHEACBPNKAD = 0x30D7610u;
    static constexpr ::std::uintptr_t kRva_NIBGBDCHKEB = 0x3EC4580u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC4600u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPJOPLNKAPM_TypeDefinitionIndex = 43088u;
#pragma pack(push, 1)
struct GPJOPLNKAPM {
    ::System::Int32 NDFGHECBPAP; // 0x0
    ::System::Int32 PNKNCFGGBKA; // 0x4
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::System::UInt32 FOOLBDMFPCL; // 0xC
    ::System::UInt64 IMCFADGAEIN; // 0x10
    ::System::Int32 CKLGFHCDCJC; // 0x18
    ::System::UInt16 HJGLHGMKOHN; // 0x1C
    ::RPG::Client::AssetsStaticFlag MGDBOMEECMN; // 0x1E
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GPJOPLNKAPM* StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::GPJOPLNKAPM*>(::Il2CppClass::GetStaticFieldFromIndex(GPJOPLNKAPM_TypeDefinitionIndex, 0x16920u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E44D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGNMJPCNFDO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGNMJPCNFDO { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNMJPCNFDO"; using Fn = Fn_HGNMJPCNFDO; };
    ::System::Int32 HGNMJPCNFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_HGNMJPCNFDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_HGNMJPCNFDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPNJJLBKFMF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JPNJJLBKFMF { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNJJLBKFMF"; using Fn = Fn_JPNJJLBKFMF; };
    ::System::Int32 JPNJJLBKFMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_JPNJJLBKFMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_JPNJJLBKFMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOMKCJNICJL = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LOMKCJNICJL { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMKCJNICJL"; using Fn = Fn_LOMKCJNICJL; };
    ::System::UInt64 LOMKCJNICJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_LOMKCJNICJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_LOMKCJNICJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJABIOJEMIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJABIOJEMIJ { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJABIOJEMIJ"; using Fn = Fn_AJABIOJEMIJ; };
    ::System::UInt32 AJABIOJEMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_AJABIOJEMIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_AJABIOJEMIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHPAIEEKLGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAIEEKLGO { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAIEEKLGO"; using Fn = Fn_CHPAIEEKLGO; };
    ::System::UInt32 CHPAIEEKLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_CHPAIEEKLGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_CHPAIEEKLGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFBKINKLOH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GPFBKINKLOH { static constexpr ::std::uintptr_t rva = 0x30D8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFBKINKLOH"; using Fn = Fn_GPFBKINKLOH; };
    ::System::Int32 GPFBKINKLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_GPFBKINKLOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_GPFBKINKLOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEJGPIFMBN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJEJGPIFMBN { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEJGPIFMBN"; using Fn = Fn_BJEJGPIFMBN; };
    ::System::Int32 BJEJGPIFMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_BJEJGPIFMBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_BJEJGPIFMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHEACBPNKAD = ::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*);
    struct Hook_GHEACBPNKAD { static constexpr ::std::uintptr_t rva = 0x30D7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEACBPNKAD"; using Fn = Fn_GHEACBPNKAD; };
    ::RPG::Client::AssetsStaticFlag GHEACBPNKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_GHEACBPNKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_GHEACBPNKAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBGBDCHKEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIBGBDCHKEB { static constexpr ::std::uintptr_t rva = 0x3EC4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBGBDCHKEB"; using Fn = Fn_NIBGBDCHKEB; };
    ::System::Boolean NIBGBDCHKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_NIBGBDCHKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_NIBGBDCHKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC4600u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJOPLNKAPM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJOPLNKAPM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPJOPLNKAPM) == 0x20, "GPJOPLNKAPM size mismatch");
static_assert(offsetof(GPJOPLNKAPM, NDFGHECBPAP) == 0x0, "GPJOPLNKAPM.NDFGHECBPAP offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, PNKNCFGGBKA) == 0x4, "GPJOPLNKAPM.PNKNCFGGBKA offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, IKKNJMJCDOJ) == 0x8, "GPJOPLNKAPM.IKKNJMJCDOJ offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, FOOLBDMFPCL) == 0xC, "GPJOPLNKAPM.FOOLBDMFPCL offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, IMCFADGAEIN) == 0x10, "GPJOPLNKAPM.IMCFADGAEIN offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, CKLGFHCDCJC) == 0x18, "GPJOPLNKAPM.CKLGFHCDCJC offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, HJGLHGMKOHN) == 0x1C, "GPJOPLNKAPM.HJGLHGMKOHN offset mismatch");
static_assert(offsetof(GPJOPLNKAPM, MGDBOMEECMN) == 0x1E, "GPJOPLNKAPM.MGDBOMEECMN offset mismatch");
UNITYSDK_DIAG_POP
