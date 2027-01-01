#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define HGKDGEHABDA_CTOR_OFFSET UNITYSDK_OFFSET(0x17765F10)
#define HGKDGEHABDA_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0x17766160)
#define HGKDGEHABDA_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0x177661B0)
#define HGKDGEHABDA_MKCMBNHFAMB_OFFSET UNITYSDK_OFFSET(0x17766780)
#define HGKDGEHABDA_CLKBGFNICOK_OFFSET UNITYSDK_OFFSET(0x17766900)
#define HGKDGEHABDA_BBDMKABHOGM_OFFSET UNITYSDK_OFFSET(0x17766AA0)
#define HGKDGEHABDA_NKGJGDMDICH_OFFSET UNITYSDK_OFFSET(0x17766DD0)
#define HGKDGEHABDA_HAKHKGAPEDG_OFFSET UNITYSDK_OFFSET(0x17766E80)

namespace offsets {
struct HGKDGEHABDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68092u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPLHNANNBAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17765F10u;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0x17766160u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0x177661B0u;
    static constexpr int kSlot_UpdateRole = 22;
    static constexpr ::std::uintptr_t kRva_MKCMBNHFAMB = 0x17766780u;
    static constexpr ::std::uintptr_t kRva_CLKBGFNICOK = 0x17766900u;
    static constexpr ::std::uintptr_t kRva_BBDMKABHOGM = 0x17766AA0u;
    static constexpr ::std::uintptr_t kRva_NKGJGDMDICH = 0x17766DD0u;
    static constexpr ::std::uintptr_t kRva_HAKHKGAPEDG = 0x17766E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKDGEHABDA_TypeDefinitionIndex = 68092u;
#pragma pack(push, 1)
class HGKDGEHABDA : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using LEOPGBMANFL = ::HGKDGEHABDA__LEOPGBMANFL;
    using u_u_c = ::HGKDGEHABDA__u_u_c;
    ::Il2CppList<::HGKDGEHABDA__LEOPGBMANFL*>* DPLHNANNBAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17765F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0x17766160u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0x177661B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_MKCMBNHFAMB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*);
    struct Hook_MKCMBNHFAMB { static constexpr ::std::uintptr_t rva = 0x17766780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCMBNHFAMB"; using Fn = Fn_MKCMBNHFAMB; };
    ::System::Void MKCMBNHFAMB(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_MKCMBNHFAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_MKCMBNHFAMB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLKBGFNICOK = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLKBGFNICOK { static constexpr ::std::uintptr_t rva = 0x17766900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKBGFNICOK"; using Fn = Fn_CLKBGFNICOK; };
    ::RPG::Client::GridFightRole* CLKBGFNICOK(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_CLKBGFNICOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_CLKBGFNICOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BBDMKABHOGM = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*);
    struct Hook_BBDMKABHOGM { static constexpr ::std::uintptr_t rva = 0x17766AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDMKABHOGM"; using Fn = Fn_BBDMKABHOGM; };
    ::System::Boolean BBDMKABHOGM(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_BBDMKABHOGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_BBDMKABHOGM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NKGJGDMDICH = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*);
    struct Hook_NKGJGDMDICH { static constexpr ::std::uintptr_t rva = 0x17766DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGJGDMDICH"; using Fn = Fn_NKGJGDMDICH; };
    ::System::Boolean NKGJGDMDICH(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_NKGJGDMDICH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_NKGJGDMDICH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAKHKGAPEDG = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*);
    struct Hook_HAKHKGAPEDG { static constexpr ::std::uintptr_t rva = 0x17766E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAKHKGAPEDG"; using Fn = Fn_HAKHKGAPEDG; };
    ::System::Boolean HAKHKGAPEDG(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_HAKHKGAPEDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_HAKHKGAPEDG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKDGEHABDA) == 0x18, "HGKDGEHABDA size mismatch");
static_assert(offsetof(HGKDGEHABDA, DPLHNANNBAJ) == 0x10, "HGKDGEHABDA.DPLHNANNBAJ offset mismatch");
UNITYSDK_DIAG_POP
