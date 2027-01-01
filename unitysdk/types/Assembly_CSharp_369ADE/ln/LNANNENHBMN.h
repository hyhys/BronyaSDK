#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNANNENHBMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC79EF60)
#define LNANNENHBMN_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC79EC00)
#define LNANNENHBMN_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xC79EC50)
#define LNANNENHBMN_KNKFEACDEAP_OFFSET UNITYSDK_OFFSET(0xC79ECA0)
#define LNANNENHBMN_FKICOOCBGEF_OFFSET UNITYSDK_OFFSET(0xC79ED10)
#define LNANNENHBMN_NFEPDDEKGLN_OFFSET UNITYSDK_OFFSET(0xC79ED80)
#define LNANNENHBMN_JAMHDJNGICA_OFFSET UNITYSDK_OFFSET(0xC79EDD0)

namespace offsets {
struct LNANNENHBMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84772u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_APEBEMALGBG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79EF60u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC79EC00u;
    static constexpr int kSlot_get_CacheKey = 9;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xC79EC50u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_KNKFEACDEAP = 0xC79ECA0u;
    static constexpr int kSlot_KNKFEACDEAP = 5;
    static constexpr ::std::uintptr_t kRva_FKICOOCBGEF = 0xC79ED10u;
    static constexpr int kSlot_FKICOOCBGEF = 6;
    static constexpr ::std::uintptr_t kRva_NFEPDDEKGLN = 0xC79ED80u;
    static constexpr int kSlot_NFEPDDEKGLN = 7;
    static constexpr ::std::uintptr_t kRva_JAMHDJNGICA = 0xC79EDD0u;
    static constexpr int kSlot_JAMHDJNGICA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNANNENHBMN_TypeDefinitionIndex = 84772u;
#pragma pack(push, 1)
class LNANNENHBMN : public ::Il2CppObject {
public:
    using u_u_c = ::LNANNENHBMN__u_u_c;
    ::EJKOGGEFCIF* IBPBJBOKKMF; // 0x10
    ::Il2CppObject* APEBEMALGBG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EJKOGGEFCIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EJKOGGEFCIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJKOGGEFCIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC79EC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xC79EC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KNKFEACDEAP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KNKFEACDEAP { static constexpr ::std::uintptr_t rva = 0xC79ECA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KNKFEACDEAP"; using Fn = Fn_KNKFEACDEAP; };
    ::Il2CppObject* KNKFEACDEAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_KNKFEACDEAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_KNKFEACDEAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KNKFEACDEAP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FKICOOCBGEF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKICOOCBGEF { static constexpr ::std::uintptr_t rva = 0xC79ED10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FKICOOCBGEF"; using Fn = Fn_FKICOOCBGEF; };
    ::Il2CppObject* FKICOOCBGEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_FKICOOCBGEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_FKICOOCBGEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FKICOOCBGEF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFEPDDEKGLN = ::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType (*)(void*, const ::MethodInfo*);
    struct Hook_NFEPDDEKGLN { static constexpr ::std::uintptr_t rva = 0xC79ED80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NFEPDDEKGLN"; using Fn = Fn_NFEPDDEKGLN; };
    ::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType NFEPDDEKGLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_NFEPDDEKGLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_NFEPDDEKGLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType CallVirtual_NFEPDDEKGLN() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAMHDJNGICA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JAMHDJNGICA { static constexpr ::std::uintptr_t rva = 0xC79EDD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JAMHDJNGICA"; using Fn = Fn_JAMHDJNGICA; };
    ::Il2CppObject* JAMHDJNGICA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_JAMHDJNGICA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_JAMHDJNGICA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JAMHDJNGICA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNANNENHBMN) == 0x20, "LNANNENHBMN size mismatch");
static_assert(offsetof(LNANNENHBMN, IBPBJBOKKMF) == 0x10, "LNANNENHBMN.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(LNANNENHBMN, APEBEMALGBG) == 0x18, "LNANNENHBMN.APEBEMALGBG offset mismatch");
UNITYSDK_DIAG_POP
