#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCOMAHJNPGI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F5980)
#define LCOMAHJNPGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F62E0)
#define LCOMAHJNPGI_KNJENGHDDGE_OFFSET UNITYSDK_OFFSET(0xC5F6110)
#define LCOMAHJNPGI_MNBFBOHJIDB_OFFSET UNITYSDK_OFFSET(0xC5F61A0)
#define LCOMAHJNPGI_PPDKMFJCCBC_OFFSET UNITYSDK_OFFSET(0xC5F61F0)
#define LCOMAHJNPGI_HKCBKOMKBKC_OFFSET UNITYSDK_OFFSET(0xC5F6240)
#define LCOMAHJNPGI_KPNCCPJADME_OFFSET UNITYSDK_OFFSET(0xC5F6290)

namespace offsets {
struct LCOMAHJNPGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KMJGIIAAALL = 0x5AE40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5F5980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F62E0u;
    static constexpr ::std::uintptr_t kRva_KNJENGHDDGE = 0xC5F6110u;
    static constexpr ::std::uintptr_t kRva_MNBFBOHJIDB = 0xC5F61A0u;
    static constexpr ::std::uintptr_t kRva_PPDKMFJCCBC = 0xC5F61F0u;
    static constexpr ::std::uintptr_t kRva_HKCBKOMKBKC = 0xC5F6240u;
    static constexpr ::std::uintptr_t kRva_KPNCCPJADME = 0xC5F6290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCOMAHJNPGI_TypeDefinitionIndex = 61480u;
#pragma pack(push, 1)
class LCOMAHJNPGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::JBAMLLPFKFF*>** StaticGet_KMJGIIAAALL() noexcept {
        return reinterpret_cast<::Il2CppArray<::JBAMLLPFKFF*>**>(::Il2CppClass::GetStaticFieldFromIndex(LCOMAHJNPGI_TypeDefinitionIndex, 0x5AE40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5F5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNJENGHDDGE = ::JBAMLLPFKFF* (*)(::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*);
    struct Hook_KNJENGHDDGE { static constexpr ::std::uintptr_t rva = 0xC5F6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJENGHDDGE"; using Fn = Fn_KNJENGHDDGE; };
    static ::JBAMLLPFKFF* KNJENGHDDGE(::RPG::GameCore::TargetAliasTokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_KNJENGHDDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBAMLLPFKFF* (*)(::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_KNJENGHDDGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNBFBOHJIDB = ::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*);
    struct Hook_MNBFBOHJIDB { static constexpr ::std::uintptr_t rva = 0xC5F61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBFBOHJIDB"; using Fn = Fn_MNBFBOHJIDB; };
    static ::System::Void MNBFBOHJIDB(::KBAALMJFHGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_MNBFBOHJIDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_MNBFBOHJIDB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPDKMFJCCBC = ::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*);
    struct Hook_PPDKMFJCCBC { static constexpr ::std::uintptr_t rva = 0xC5F61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDKMFJCCBC"; using Fn = Fn_PPDKMFJCCBC; };
    static ::System::Void PPDKMFJCCBC(::KBAALMJFHGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_PPDKMFJCCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_PPDKMFJCCBC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKCBKOMKBKC = ::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*);
    struct Hook_HKCBKOMKBKC { static constexpr ::std::uintptr_t rva = 0xC5F6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCBKOMKBKC"; using Fn = Fn_HKCBKOMKBKC; };
    static ::System::Void HKCBKOMKBKC(::KBAALMJFHGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_HKCBKOMKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_HKCBKOMKBKC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPNCCPJADME = ::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*);
    struct Hook_KPNCCPJADME { static constexpr ::std::uintptr_t rva = 0xC5F6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNCCPJADME"; using Fn = Fn_KPNCCPJADME; };
    static ::System::Void KPNCCPJADME(::KBAALMJFHGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMAHJNPGI_KPNCCPJADME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KBAALMJFHGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMAHJNPGI_KPNCCPJADME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCOMAHJNPGI) == 0x10, "LCOMAHJNPGI size mismatch");
UNITYSDK_DIAG_POP
