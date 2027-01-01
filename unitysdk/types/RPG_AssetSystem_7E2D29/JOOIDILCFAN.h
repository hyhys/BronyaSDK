#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetsStaticFlag.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/LIDNEBBHNCM.h"

#define JOOIDILCFAN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC47C0)
#define JOOIDILCFAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E46F3F0)
#define JOOIDILCFAN_GET_BLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define JOOIDILCFAN_SET_BLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define JOOIDILCFAN_LOMKCJNICJL_OFFSET UNITYSDK_OFFSET(0x3EC4660)
#define JOOIDILCFAN_HGNMJPCNFDO_OFFSET UNITYSDK_OFFSET(0x3EC4710)
#define JOOIDILCFAN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3EC4800)
#define JOOIDILCFAN_AJABIOJEMIJ_OFFSET UNITYSDK_OFFSET(0x3260)
#define JOOIDILCFAN_CHPAIEEKLGO_OFFSET UNITYSDK_OFFSET(0xEE60)
#define JOOIDILCFAN_GPFBKINKLOH_OFFSET UNITYSDK_OFFSET(0x3EC4870)
#define JOOIDILCFAN_BJEJGPIFMBN_OFFSET UNITYSDK_OFFSET(0x15E40)
#define JOOIDILCFAN_GHEACBPNKAD_OFFSET UNITYSDK_OFFSET(0x3EC48E0)
#define JOOIDILCFAN_OOKBMEDBLOB_OFFSET UNITYSDK_OFFSET(0x3EC48F0)
#define JOOIDILCFAN_NIBGBDCHKEB_OFFSET UNITYSDK_OFFSET(0x3EC4900)
#define JOOIDILCFAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC49A0)

namespace offsets {
struct JOOIDILCFAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOEAOEKLECL = 0x0u;
    static constexpr ::std::size_t kField_m_BlockIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0xCu;
    static constexpr ::std::size_t kField_FOOLBDMFPCL = 0x10u;
    static constexpr ::std::size_t kField_MGDBOMEECMN = 0x14u;
    static constexpr ::std::size_t kField_HHDIEFCEAFP = 0x18u;
    static constexpr ::std::size_t kField_CKLGFHCDCJC = 0x1Cu;
    static constexpr ::std::size_t kField_HJGLHGMKOHN = 0x20u;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x47E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC47C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E46F3F0u;
    static constexpr ::std::uintptr_t kRva_get_BlockIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_BlockIndex = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_LOMKCJNICJL = 0x3EC4660u;
    static constexpr ::std::uintptr_t kRva_HGNMJPCNFDO = 0x3EC4710u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3EC4800u;
    static constexpr ::std::uintptr_t kRva_AJABIOJEMIJ = 0x3260u;
    static constexpr ::std::uintptr_t kRva_CHPAIEEKLGO = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_GPFBKINKLOH = 0x3EC4870u;
    static constexpr ::std::uintptr_t kRva_BJEJGPIFMBN = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_GHEACBPNKAD = 0x3EC48E0u;
    static constexpr ::std::uintptr_t kRva_OOKBMEDBLOB = 0x3EC48F0u;
    static constexpr ::std::uintptr_t kRva_NIBGBDCHKEB = 0x3EC4900u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC49A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOOIDILCFAN_TypeDefinitionIndex = 43074u;
#pragma pack(push, 1)
struct JOOIDILCFAN {
    ::JNLPFBDFNIJ* LOEAOEKLECL; // 0x0
    ::System::Int32 m_BlockIndex_k_u_BackingField; // 0x8
    ::System::UInt32 IKKNJMJCDOJ; // 0xC
    ::System::UInt32 FOOLBDMFPCL; // 0x10
    ::RPG::Client::AssetsStaticFlag MGDBOMEECMN; // 0x14
    ::std::uint8_t _pad_0x16[0x2];
    ::LIDNEBBHNCM HHDIEFCEAFP; // 0x18
    ::System::Int32 CKLGFHCDCJC; // 0x1C
    ::System::UInt16 HJGLHGMKOHN; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JOOIDILCFAN* StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::JOOIDILCFAN*>(::Il2CppClass::GetStaticFieldFromIndex(JOOIDILCFAN_TypeDefinitionIndex, 0x47E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JNLPFBDFNIJ*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::Client::AssetsStaticFlag, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNLPFBDFNIJ* a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::Client::AssetsStaticFlag a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNLPFBDFNIJ*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::Client::AssetsStaticFlag, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E46F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BlockIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockIndex"; using Fn = Fn_get_BlockIndex; };
    ::System::Int32 get_BlockIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_GET_BLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_GET_BLOCKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BlockIndex { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockIndex"; using Fn = Fn_set_BlockIndex; };
    ::System::Void set_BlockIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_SET_BLOCKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_SET_BLOCKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOMKCJNICJL = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LOMKCJNICJL { static constexpr ::std::uintptr_t rva = 0x3EC4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMKCJNICJL"; using Fn = Fn_LOMKCJNICJL; };
    ::System::UInt64 LOMKCJNICJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_LOMKCJNICJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_LOMKCJNICJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNMJPCNFDO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGNMJPCNFDO { static constexpr ::std::uintptr_t rva = 0x3EC4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNMJPCNFDO"; using Fn = Fn_HGNMJPCNFDO; };
    ::System::Int32 HGNMJPCNFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_HGNMJPCNFDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_HGNMJPCNFDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3EC4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJABIOJEMIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJABIOJEMIJ { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJABIOJEMIJ"; using Fn = Fn_AJABIOJEMIJ; };
    ::System::UInt32 AJABIOJEMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_AJABIOJEMIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_AJABIOJEMIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHPAIEEKLGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAIEEKLGO { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAIEEKLGO"; using Fn = Fn_CHPAIEEKLGO; };
    ::System::UInt32 CHPAIEEKLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_CHPAIEEKLGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_CHPAIEEKLGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFBKINKLOH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GPFBKINKLOH { static constexpr ::std::uintptr_t rva = 0x3EC4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFBKINKLOH"; using Fn = Fn_GPFBKINKLOH; };
    ::System::Int32 GPFBKINKLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_GPFBKINKLOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_GPFBKINKLOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEJGPIFMBN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJEJGPIFMBN { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEJGPIFMBN"; using Fn = Fn_BJEJGPIFMBN; };
    ::System::Int32 BJEJGPIFMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_BJEJGPIFMBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_BJEJGPIFMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHEACBPNKAD = ::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*);
    struct Hook_GHEACBPNKAD { static constexpr ::std::uintptr_t rva = 0x3EC48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEACBPNKAD"; using Fn = Fn_GHEACBPNKAD; };
    ::RPG::Client::AssetsStaticFlag GHEACBPNKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_GHEACBPNKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_GHEACBPNKAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKBMEDBLOB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OOKBMEDBLOB { static constexpr ::std::uintptr_t rva = 0x3EC48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKBMEDBLOB"; using Fn = Fn_OOKBMEDBLOB; };
    ::System::String* OOKBMEDBLOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_OOKBMEDBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_OOKBMEDBLOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBGBDCHKEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIBGBDCHKEB { static constexpr ::std::uintptr_t rva = 0x3EC4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBGBDCHKEB"; using Fn = Fn_NIBGBDCHKEB; };
    ::System::Boolean NIBGBDCHKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_NIBGBDCHKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_NIBGBDCHKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC49A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOOIDILCFAN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOOIDILCFAN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOOIDILCFAN) == 0x28, "JOOIDILCFAN size mismatch");
static_assert(offsetof(JOOIDILCFAN, LOEAOEKLECL) == 0x0, "JOOIDILCFAN.LOEAOEKLECL offset mismatch");
static_assert(offsetof(JOOIDILCFAN, m_BlockIndex_k_u_BackingField) == 0x8, "JOOIDILCFAN.m_BlockIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JOOIDILCFAN, IKKNJMJCDOJ) == 0xC, "JOOIDILCFAN.IKKNJMJCDOJ offset mismatch");
static_assert(offsetof(JOOIDILCFAN, FOOLBDMFPCL) == 0x10, "JOOIDILCFAN.FOOLBDMFPCL offset mismatch");
static_assert(offsetof(JOOIDILCFAN, MGDBOMEECMN) == 0x14, "JOOIDILCFAN.MGDBOMEECMN offset mismatch");
static_assert(offsetof(JOOIDILCFAN, HHDIEFCEAFP) == 0x18, "JOOIDILCFAN.HHDIEFCEAFP offset mismatch");
static_assert(offsetof(JOOIDILCFAN, CKLGFHCDCJC) == 0x1C, "JOOIDILCFAN.CKLGFHCDCJC offset mismatch");
static_assert(offsetof(JOOIDILCFAN, HJGLHGMKOHN) == 0x20, "JOOIDILCFAN.HJGLHGMKOHN offset mismatch");
UNITYSDK_DIAG_POP
