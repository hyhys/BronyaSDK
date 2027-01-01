#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLMGKNOOOJD_NCBNBNMIAAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE69A0)
#define BLMGKNOOOJD_NCBNBNMIAAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAE6470)
#define BLMGKNOOOJD_NCBNBNMIAAL_EOHMFMGKAKI_OFFSET UNITYSDK_OFFSET(0xCAE71C0)
#define BLMGKNOOOJD_NCBNBNMIAAL_EGNNJAGKMIH_OFFSET UNITYSDK_OFFSET(0xCAE7750)
#define BLMGKNOOOJD_NCBNBNMIAAL_CBIBKBILMAA_OFFSET UNITYSDK_OFFSET(0xCAE7840)
#define BLMGKNOOOJD_NCBNBNMIAAL_FFDHICFFNPJ_OFFSET UNITYSDK_OFFSET(0xCAE7100)
#define BLMGKNOOOJD_NCBNBNMIAAL_MIIJKHPLOAF_OFFSET UNITYSDK_OFFSET(0xCAE77F0)

namespace offsets {
struct BLMGKNOOOJD__NCBNBNMIAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55668u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x10u;
    static constexpr ::std::size_t kField_BIDKAGLCDPP = 0x18u;
    static constexpr ::std::size_t kField_KPBMOBEFBCC = 0x20u;
    static constexpr ::std::size_t kField_DDPJNLAFNAN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE69A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAE6470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EOHMFMGKAKI = 0xCAE71C0u;
    static constexpr ::std::uintptr_t kRva_EGNNJAGKMIH = 0xCAE7750u;
    static constexpr ::std::uintptr_t kRva_CBIBKBILMAA = 0xCAE7840u;
    static constexpr ::std::uintptr_t kRva_FFDHICFFNPJ = 0xCAE7100u;
    static constexpr ::std::uintptr_t kRva_MIIJKHPLOAF = 0xCAE77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLMGKNOOOJD__NCBNBNMIAAL_TypeDefinitionIndex = 55668u;
#pragma pack(push, 1)
class BLMGKNOOOJD__NCBNBNMIAAL : public ::Il2CppObject {
public:
    ::System::String* FGMKCOANOOK; // 0x10
    ::Il2CppObject* BIDKAGLCDPP; // 0x18
    ::System::UInt32 KPBMOBEFBCC; // 0x20
    ::System::Single DDPJNLAFNAN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAE6470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOHMFMGKAKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOHMFMGKAKI { static constexpr ::std::uintptr_t rva = 0xCAE71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHMFMGKAKI"; using Fn = Fn_EOHMFMGKAKI; };
    ::System::Void EOHMFMGKAKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_EOHMFMGKAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_EOHMFMGKAKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNNJAGKMIH = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_EGNNJAGKMIH { static constexpr ::std::uintptr_t rva = 0xCAE7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNNJAGKMIH"; using Fn = Fn_EGNNJAGKMIH; };
    ::System::Void EGNNJAGKMIH(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_EGNNJAGKMIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_EGNNJAGKMIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBIBKBILMAA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBIBKBILMAA { static constexpr ::std::uintptr_t rva = 0xCAE7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBKBILMAA"; using Fn = Fn_CBIBKBILMAA; };
    ::System::Void CBIBKBILMAA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_CBIBKBILMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_CBIBKBILMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFDHICFFNPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFDHICFFNPJ { static constexpr ::std::uintptr_t rva = 0xCAE7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDHICFFNPJ"; using Fn = Fn_FFDHICFFNPJ; };
    ::System::Void FFDHICFFNPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_FFDHICFFNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_FFDHICFFNPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIIJKHPLOAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIJKHPLOAF { static constexpr ::std::uintptr_t rva = 0xCAE77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIJKHPLOAF"; using Fn = Fn_MIIJKHPLOAF; };
    ::System::Void MIIJKHPLOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_NCBNBNMIAAL_MIIJKHPLOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_NCBNBNMIAAL_MIIJKHPLOAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLMGKNOOOJD__NCBNBNMIAAL) == 0x28, "BLMGKNOOOJD__NCBNBNMIAAL size mismatch");
static_assert(offsetof(BLMGKNOOOJD__NCBNBNMIAAL, FGMKCOANOOK) == 0x10, "BLMGKNOOOJD__NCBNBNMIAAL.FGMKCOANOOK offset mismatch");
static_assert(offsetof(BLMGKNOOOJD__NCBNBNMIAAL, BIDKAGLCDPP) == 0x18, "BLMGKNOOOJD__NCBNBNMIAAL.BIDKAGLCDPP offset mismatch");
static_assert(offsetof(BLMGKNOOOJD__NCBNBNMIAAL, KPBMOBEFBCC) == 0x20, "BLMGKNOOOJD__NCBNBNMIAAL.KPBMOBEFBCC offset mismatch");
static_assert(offsetof(BLMGKNOOOJD__NCBNBNMIAAL, DDPJNLAFNAN) == 0x24, "BLMGKNOOOJD__NCBNBNMIAAL.DDPJNLAFNAN offset mismatch");
UNITYSDK_DIAG_POP
