#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAPMAKKKIEK_CTOR_OFFSET UNITYSDK_OFFSET(0x17912DE0)
#define IAPMAKKKIEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17911CB0)
#define IAPMAKKKIEK_HNFECGABCMO_OFFSET UNITYSDK_OFFSET(0x17912180)
#define IAPMAKKKIEK_EPEMBGBMOPP_OFFSET UNITYSDK_OFFSET(0x17912450)
#define IAPMAKKKIEK_LJKJLNDLAEL_OFFSET UNITYSDK_OFFSET(0x17912340)
#define IAPMAKKKIEK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17912850)
#define IAPMAKKKIEK_BCAOOLKHBDN_OFFSET UNITYSDK_OFFSET(0x179128D0)
#define IAPMAKKKIEK_JONHKJHCMKN_OFFSET UNITYSDK_OFFSET(0x17911DD0)
#define IAPMAKKKIEK_JEJMLFICNMH_OFFSET UNITYSDK_OFFSET(0x17912B80)
#define IAPMAKKKIEK_HGHFGMBNCDP_OFFSET UNITYSDK_OFFSET(0x17912920)
#define IAPMAKKKIEK_HKKMBFDKGBC_OFFSET UNITYSDK_OFFSET(0x17912620)
#define IAPMAKKKIEK_MONBMAIMOKD_OFFSET UNITYSDK_OFFSET(0x17912D80)

namespace offsets {
struct IAPMAKKKIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59684u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KINHNJOJAGB = 0x10u;
    static constexpr ::std::size_t kField_MAEBAFINNNO = 0x18u;
    static constexpr ::std::size_t kField_AJDOEJPFFBF = 0x20u;
    static constexpr ::std::size_t kField_JIDFGJPFONL = 0x28u;
    static constexpr ::std::size_t kField_OAGDNIBLMAC = 0x30u;
    static constexpr ::std::size_t kField_CMCKMDEBKHE = 0x38u;
    static constexpr ::std::size_t kField_BONENBLJGCN = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17912DE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17911CB0u;
    static constexpr ::std::uintptr_t kRva_HNFECGABCMO = 0x17912180u;
    static constexpr ::std::uintptr_t kRva_EPEMBGBMOPP = 0x17912450u;
    static constexpr ::std::uintptr_t kRva_LJKJLNDLAEL = 0x17912340u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17912850u;
    static constexpr ::std::uintptr_t kRva_BCAOOLKHBDN = 0x179128D0u;
    static constexpr ::std::uintptr_t kRva_JONHKJHCMKN = 0x17911DD0u;
    static constexpr ::std::uintptr_t kRva_JEJMLFICNMH = 0x17912B80u;
    static constexpr ::std::uintptr_t kRva_HGHFGMBNCDP = 0x17912920u;
    static constexpr ::std::uintptr_t kRva_HKKMBFDKGBC = 0x17912620u;
    static constexpr ::std::uintptr_t kRva_MONBMAIMOKD = 0x17912D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPMAKKKIEK_TypeDefinitionIndex = 59684u;
#pragma pack(push, 1)
class IAPMAKKKIEK : public ::Il2CppObject {
public:
    ::Il2CppObject* KINHNJOJAGB; // 0x10
    ::Il2CppObject* MAEBAFINNNO; // 0x18
    ::System::String* AJDOEJPFFBF; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* JIDFGJPFONL; // 0x28
    ::UnityEngine::GameObject* OAGDNIBLMAC; // 0x30
    ::RPG::GameCore::EntityLodLoadingData* CMCKMDEBKHE; // 0x38
    ::Il2CppList<::ALCAOBIABGN*>* BONENBLJGCN; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17912DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::EntityLodLoadingData*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17911CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::EntityLodLoadingData* a1, ::UnityEngine::GameObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityLodLoadingData*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNFECGABCMO = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNFECGABCMO { static constexpr ::std::uintptr_t rva = 0x17912180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFECGABCMO"; using Fn = Fn_HNFECGABCMO; };
    ::System::Void HNFECGABCMO(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_HNFECGABCMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_HNFECGABCMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPEMBGBMOPP = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Object*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_EPEMBGBMOPP { static constexpr ::std::uintptr_t rva = 0x17912450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEMBGBMOPP"; using Fn = Fn_EPEMBGBMOPP; };
    ::System::Void EPEMBGBMOPP(::Il2CppDictionary<::UnityEngine::Object*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_EPEMBGBMOPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Object*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_EPEMBGBMOPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJKJLNDLAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJKJLNDLAEL { static constexpr ::std::uintptr_t rva = 0x17912340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKJLNDLAEL"; using Fn = Fn_LJKJLNDLAEL; };
    ::System::Void LJKJLNDLAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_LJKJLNDLAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_LJKJLNDLAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17912850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCAOOLKHBDN = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BCAOOLKHBDN { static constexpr ::std::uintptr_t rva = 0x179128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAOOLKHBDN"; using Fn = Fn_BCAOOLKHBDN; };
    ::System::Void BCAOOLKHBDN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_BCAOOLKHBDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_BCAOOLKHBDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JONHKJHCMKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JONHKJHCMKN { static constexpr ::std::uintptr_t rva = 0x17911DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONHKJHCMKN"; using Fn = Fn_JONHKJHCMKN; };
    ::System::Void JONHKJHCMKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_JONHKJHCMKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_JONHKJHCMKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJMLFICNMH = ::System::Void (*)(void*, ::ALCAOBIABGN*, const ::MethodInfo*);
    struct Hook_JEJMLFICNMH { static constexpr ::std::uintptr_t rva = 0x17912B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJMLFICNMH"; using Fn = Fn_JEJMLFICNMH; };
    ::System::Void JEJMLFICNMH(::ALCAOBIABGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_JEJMLFICNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALCAOBIABGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_JEJMLFICNMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGHFGMBNCDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGHFGMBNCDP { static constexpr ::std::uintptr_t rva = 0x17912920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHFGMBNCDP"; using Fn = Fn_HGHFGMBNCDP; };
    ::System::Void HGHFGMBNCDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_HGHFGMBNCDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_HGHFGMBNCDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKMBFDKGBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKMBFDKGBC { static constexpr ::std::uintptr_t rva = 0x17912620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKMBFDKGBC"; using Fn = Fn_HKKMBFDKGBC; };
    ::System::Void HKKMBFDKGBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_HKKMBFDKGBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_HKKMBFDKGBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MONBMAIMOKD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MONBMAIMOKD { static constexpr ::std::uintptr_t rva = 0x17912D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONBMAIMOKD"; using Fn = Fn_MONBMAIMOKD; };
    ::System::Boolean MONBMAIMOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMAKKKIEK_MONBMAIMOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMAKKKIEK_MONBMAIMOKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPMAKKKIEK) == 0x50, "IAPMAKKKIEK size mismatch");
static_assert(offsetof(IAPMAKKKIEK, KINHNJOJAGB) == 0x10, "IAPMAKKKIEK.KINHNJOJAGB offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, MAEBAFINNNO) == 0x18, "IAPMAKKKIEK.MAEBAFINNNO offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, AJDOEJPFFBF) == 0x20, "IAPMAKKKIEK.AJDOEJPFFBF offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, JIDFGJPFONL) == 0x28, "IAPMAKKKIEK.JIDFGJPFONL offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, OAGDNIBLMAC) == 0x30, "IAPMAKKKIEK.OAGDNIBLMAC offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, CMCKMDEBKHE) == 0x38, "IAPMAKKKIEK.CMCKMDEBKHE offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, BONENBLJGCN) == 0x40, "IAPMAKKKIEK.BONENBLJGCN offset mismatch");
static_assert(offsetof(IAPMAKKKIEK, GFAMGLFOMGI) == 0x48, "IAPMAKKKIEK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
