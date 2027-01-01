#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKCOHFPIHIA_CTOR_OFFSET UNITYSDK_OFFSET(0xBE28B80)
#define IKCOHFPIHIA_NHMEGICGKHG_OFFSET UNITYSDK_OFFSET(0xBE27910)
#define IKCOHFPIHIA_CMOFKLBPNJG_OFFSET UNITYSDK_OFFSET(0xBE27E20)
#define IKCOHFPIHIA_IGPIKCMMFNF_OFFSET UNITYSDK_OFFSET(0xBE289B0)
#define IKCOHFPIHIA_CNHJMNHMFGK_OFFSET UNITYSDK_OFFSET(0xBE27F10)
#define IKCOHFPIHIA_OALPGPNHGPD_OFFSET UNITYSDK_OFFSET(0xBE28450)
#define IKCOHFPIHIA_GMDEGPHLIJD_OFFSET UNITYSDK_OFFSET(0xBE28B00)
#define IKCOHFPIHIA_PKNJDNLGCGD_OFFSET UNITYSDK_OFFSET(0xBE28B40)

namespace offsets {
struct IKCOHFPIHIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBICOGNOMEG = 0x10u;
    static constexpr ::std::size_t kField_JOPBIICJOLA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE28B80u;
    static constexpr ::std::uintptr_t kRva_NHMEGICGKHG = 0xBE27910u;
    static constexpr ::std::uintptr_t kRva_CMOFKLBPNJG = 0xBE27E20u;
    static constexpr ::std::uintptr_t kRva_IGPIKCMMFNF = 0xBE289B0u;
    static constexpr ::std::uintptr_t kRva_CNHJMNHMFGK = 0xBE27F10u;
    static constexpr ::std::uintptr_t kRva_OALPGPNHGPD = 0xBE28450u;
    static constexpr ::std::uintptr_t kRva_GMDEGPHLIJD = 0xBE28B00u;
    static constexpr ::std::uintptr_t kRva_PKNJDNLGCGD = 0xBE28B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKCOHFPIHIA_TypeDefinitionIndex = 66668u;
#pragma pack(push, 1)
class IKCOHFPIHIA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::KIMFJHFAEJE, ::Il2CppDictionary<::RPG::GameCore::FateContentParamType, ::System::Double>*>* KBICOGNOMEG; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::FateLevelParamType, ::System::Double>* JOPBIICJOLA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE28B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMEGICGKHG = ::System::Void (*)(void*, ::IBGFKJMMICI*, const ::MethodInfo*);
    struct Hook_NHMEGICGKHG { static constexpr ::std::uintptr_t rva = 0xBE27910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMEGICGKHG"; using Fn = Fn_NHMEGICGKHG; };
    ::System::Void NHMEGICGKHG(::IBGFKJMMICI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_NHMEGICGKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBGFKJMMICI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_NHMEGICGKHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMOFKLBPNJG = ::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*);
    struct Hook_CMOFKLBPNJG { static constexpr ::std::uintptr_t rva = 0xBE27E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOFKLBPNJG"; using Fn = Fn_CMOFKLBPNJG; };
    ::System::Void CMOFKLBPNJG(::BGNIMFMFKLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_CMOFKLBPNJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_CMOFKLBPNJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGPIKCMMFNF = ::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook_IGPIKCMMFNF { static constexpr ::std::uintptr_t rva = 0xBE289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPIKCMMFNF"; using Fn = Fn_IGPIKCMMFNF; };
    ::System::Void IGPIKCMMFNF(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_IGPIKCMMFNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_IGPIKCMMFNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNHJMNHMFGK = ::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*);
    struct Hook_CNHJMNHMFGK { static constexpr ::std::uintptr_t rva = 0xBE27F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHJMNHMFGK"; using Fn = Fn_CNHJMNHMFGK; };
    ::System::Void CNHJMNHMFGK(::BGNIMFMFKLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_CNHJMNHMFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_CNHJMNHMFGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OALPGPNHGPD = ::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*);
    struct Hook_OALPGPNHGPD { static constexpr ::std::uintptr_t rva = 0xBE28450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALPGPNHGPD"; using Fn = Fn_OALPGPNHGPD; };
    ::System::Void OALPGPNHGPD(::BGNIMFMFKLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_OALPGPNHGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_OALPGPNHGPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMDEGPHLIJD = ::Il2CppDictionary<::RPG::GameCore::FateLevelParamType, ::System::Double>* (*)(void*, const ::MethodInfo*);
    struct Hook_GMDEGPHLIJD { static constexpr ::std::uintptr_t rva = 0xBE28B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDEGPHLIJD"; using Fn = Fn_GMDEGPHLIJD; };
    ::Il2CppDictionary<::RPG::GameCore::FateLevelParamType, ::System::Double>* GMDEGPHLIJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_GMDEGPHLIJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FateLevelParamType, ::System::Double>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_GMDEGPHLIJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKNJDNLGCGD = ::Il2CppDictionary<::KIMFJHFAEJE, ::Il2CppDictionary<::RPG::GameCore::FateContentParamType, ::System::Double>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PKNJDNLGCGD { static constexpr ::std::uintptr_t rva = 0xBE28B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNJDNLGCGD"; using Fn = Fn_PKNJDNLGCGD; };
    ::Il2CppDictionary<::KIMFJHFAEJE, ::Il2CppDictionary<::RPG::GameCore::FateContentParamType, ::System::Double>*>* PKNJDNLGCGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCOHFPIHIA_PKNJDNLGCGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::KIMFJHFAEJE, ::Il2CppDictionary<::RPG::GameCore::FateContentParamType, ::System::Double>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCOHFPIHIA_PKNJDNLGCGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKCOHFPIHIA) == 0x20, "IKCOHFPIHIA size mismatch");
static_assert(offsetof(IKCOHFPIHIA, KBICOGNOMEG) == 0x10, "IKCOHFPIHIA.KBICOGNOMEG offset mismatch");
static_assert(offsetof(IKCOHFPIHIA, JOPBIICJOLA) == 0x18, "IKCOHFPIHIA.JOPBIICJOLA offset mismatch");
UNITYSDK_DIAG_POP
