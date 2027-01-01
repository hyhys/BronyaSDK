#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPIALPMFCLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B8C00)
#define OPIALPMFCLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0B8C10)
#define OPIALPMFCLE_PAPEOMCOAAB_OFFSET UNITYSDK_OFFSET(0xD0B60B0)
#define OPIALPMFCLE_DKAJOBNLPNF_OFFSET UNITYSDK_OFFSET(0xD0B6980)
#define OPIALPMFCLE_MGEOHCECPBG_OFFSET UNITYSDK_OFFSET(0xD0B74A0)
#define OPIALPMFCLE_CIKPNFHPAFN_OFFSET UNITYSDK_OFFSET(0xD0B7FC0)
#define OPIALPMFCLE_LFGOJFIKGON_OFFSET UNITYSDK_OFFSET(0xD0B81F0)
#define OPIALPMFCLE_CCPFIDGHPJB_OFFSET UNITYSDK_OFFSET(0xD0B8420)
#define OPIALPMFCLE_KEFJKLKJLLF_OFFSET UNITYSDK_OFFSET(0xD0B8570)
#define OPIALPMFCLE_JOEDJEBKMHO_OFFSET UNITYSDK_OFFSET(0xD0B86C0)
#define OPIALPMFCLE_CCCMHJAPKOM_OFFSET UNITYSDK_OFFSET(0xD0B8810)
#define OPIALPMFCLE_BEBOKHOMPMI_OFFSET UNITYSDK_OFFSET(0xD0B8960)
#define OPIALPMFCLE_EMJHNDCFHHO_OFFSET UNITYSDK_OFFSET(0xD0B8AB0)

namespace offsets {
struct OPIALPMFCLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LJGJAPMGLNB = 0x16060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B8C00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0B8C10u;
    static constexpr ::std::uintptr_t kRva_PAPEOMCOAAB = 0xD0B60B0u;
    static constexpr ::std::uintptr_t kRva_DKAJOBNLPNF = 0xD0B6980u;
    static constexpr ::std::uintptr_t kRva_MGEOHCECPBG = 0xD0B74A0u;
    static constexpr ::std::uintptr_t kRva_CIKPNFHPAFN = 0xD0B7FC0u;
    static constexpr ::std::uintptr_t kRva_LFGOJFIKGON = 0xD0B81F0u;
    static constexpr ::std::uintptr_t kRva_CCPFIDGHPJB = 0xD0B8420u;
    static constexpr ::std::uintptr_t kRva_KEFJKLKJLLF = 0xD0B8570u;
    static constexpr ::std::uintptr_t kRva_JOEDJEBKMHO = 0xD0B86C0u;
    static constexpr ::std::uintptr_t kRva_CCCMHJAPKOM = 0xD0B8810u;
    static constexpr ::std::uintptr_t kRva_BEBOKHOMPMI = 0xD0B8960u;
    static constexpr ::std::uintptr_t kRva_EMJHNDCFHHO = 0xD0B8AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPIALPMFCLE_TypeDefinitionIndex = 88483u;
#pragma pack(push, 1)
class OPIALPMFCLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LJGJAPMGLNB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OPIALPMFCLE_TypeDefinitionIndex, 0x16060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0B8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PAPEOMCOAAB = ::EBKAHIEOBEI* (*)(const ::MethodInfo*);
    struct Hook_PAPEOMCOAAB { static constexpr ::std::uintptr_t rva = 0xD0B60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPEOMCOAAB"; using Fn = Fn_PAPEOMCOAAB; };
    static ::EBKAHIEOBEI* PAPEOMCOAAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_PAPEOMCOAAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_PAPEOMCOAAB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DKAJOBNLPNF = ::EBKAHIEOBEI* (*)(const ::MethodInfo*);
    struct Hook_DKAJOBNLPNF { static constexpr ::std::uintptr_t rva = 0xD0B6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAJOBNLPNF"; using Fn = Fn_DKAJOBNLPNF; };
    static ::EBKAHIEOBEI* DKAJOBNLPNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_DKAJOBNLPNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_DKAJOBNLPNF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MGEOHCECPBG = ::EBKAHIEOBEI* (*)(const ::MethodInfo*);
    struct Hook_MGEOHCECPBG { static constexpr ::std::uintptr_t rva = 0xD0B74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEOHCECPBG"; using Fn = Fn_MGEOHCECPBG; };
    static ::EBKAHIEOBEI* MGEOHCECPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_MGEOHCECPBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_MGEOHCECPBG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CIKPNFHPAFN = ::System::Void (*)(::EBKAHIEOBEI*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_CIKPNFHPAFN { static constexpr ::std::uintptr_t rva = 0xD0B7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKPNFHPAFN"; using Fn = Fn_CIKPNFHPAFN; };
    static ::System::Void CIKPNFHPAFN(::EBKAHIEOBEI* a1, ::System::Version* a2, ::System::Version* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_CIKPNFHPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBKAHIEOBEI*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_CIKPNFHPAFN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LFGOJFIKGON = ::System::Void (*)(::EBKAHIEOBEI*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_LFGOJFIKGON { static constexpr ::std::uintptr_t rva = 0xD0B81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGOJFIKGON"; using Fn = Fn_LFGOJFIKGON; };
    static ::System::Void LFGOJFIKGON(::EBKAHIEOBEI* a1, ::System::Version* a2, ::System::Version* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_LFGOJFIKGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBKAHIEOBEI*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_LFGOJFIKGON_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CCPFIDGHPJB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CCPFIDGHPJB { static constexpr ::std::uintptr_t rva = 0xD0B8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPFIDGHPJB"; using Fn = Fn_CCPFIDGHPJB; };
    static ::System::Void CCPFIDGHPJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_CCPFIDGHPJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_CCPFIDGHPJB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KEFJKLKJLLF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KEFJKLKJLLF { static constexpr ::std::uintptr_t rva = 0xD0B8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFJKLKJLLF"; using Fn = Fn_KEFJKLKJLLF; };
    static ::System::Void KEFJKLKJLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_KEFJKLKJLLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_KEFJKLKJLLF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JOEDJEBKMHO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JOEDJEBKMHO { static constexpr ::std::uintptr_t rva = 0xD0B86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOEDJEBKMHO"; using Fn = Fn_JOEDJEBKMHO; };
    static ::System::Void JOEDJEBKMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_JOEDJEBKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_JOEDJEBKMHO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CCCMHJAPKOM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CCCMHJAPKOM { static constexpr ::std::uintptr_t rva = 0xD0B8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMHJAPKOM"; using Fn = Fn_CCCMHJAPKOM; };
    static ::System::Void CCCMHJAPKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_CCCMHJAPKOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_CCCMHJAPKOM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BEBOKHOMPMI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BEBOKHOMPMI { static constexpr ::std::uintptr_t rva = 0xD0B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEBOKHOMPMI"; using Fn = Fn_BEBOKHOMPMI; };
    static ::System::Void BEBOKHOMPMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_BEBOKHOMPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_BEBOKHOMPMI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EMJHNDCFHHO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EMJHNDCFHHO { static constexpr ::std::uintptr_t rva = 0xD0B8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMJHNDCFHHO"; using Fn = Fn_EMJHNDCFHHO; };
    static ::System::Void EMJHNDCFHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIALPMFCLE_EMJHNDCFHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIALPMFCLE_EMJHNDCFHHO_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPIALPMFCLE) == 0x10, "OPIALPMFCLE size mismatch");
UNITYSDK_DIAG_POP
