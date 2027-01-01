#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CloudUIBattlePosRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MEFINFPODAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F76C0)
#define MEFINFPODAB_DNLHBKDMIHI_OFFSET UNITYSDK_OFFSET(0xC8F6370)
#define MEFINFPODAB_IOBFPODCOFL_OFFSET UNITYSDK_OFFSET(0xC8F65C0)
#define MEFINFPODAB_AEDKLEBHLCG_OFFSET UNITYSDK_OFFSET(0xC8F6700)
#define MEFINFPODAB_GNPKMOLBNMI_OFFSET UNITYSDK_OFFSET(0xC8F6C20)
#define MEFINFPODAB_CDAGCKHFKBO_OFFSET UNITYSDK_OFFSET(0xC8F68A0)
#define MEFINFPODAB_OJPLJKMHFPE_OFFSET UNITYSDK_OFFSET(0xC8F7160)
#define MEFINFPODAB_HLLAJNELHPL_OFFSET UNITYSDK_OFFSET(0xC8F73F0)
#define MEFINFPODAB_IAOPPMMMOII_OFFSET UNITYSDK_OFFSET(0xC8F7560)
#define MEFINFPODAB_OFDKPMPKAIA_OFFSET UNITYSDK_OFFSET(0xC8F7690)

namespace offsets {
struct MEFINFPODAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62267u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOJFDBJKOEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F76C0u;
    static constexpr ::std::uintptr_t kRva_DNLHBKDMIHI = 0xC8F6370u;
    static constexpr int kSlot_DNLHBKDMIHI = 4;
    static constexpr ::std::uintptr_t kRva_IOBFPODCOFL = 0xC8F65C0u;
    static constexpr ::std::uintptr_t kRva_AEDKLEBHLCG = 0xC8F6700u;
    static constexpr ::std::uintptr_t kRva_GNPKMOLBNMI = 0xC8F6C20u;
    static constexpr ::std::uintptr_t kRva_CDAGCKHFKBO = 0xC8F68A0u;
    static constexpr ::std::uintptr_t kRva_OJPLJKMHFPE = 0xC8F7160u;
    static constexpr ::std::uintptr_t kRva_HLLAJNELHPL = 0xC8F73F0u;
    static constexpr ::std::uintptr_t kRva_IAOPPMMMOII = 0xC8F7560u;
    static constexpr ::std::uintptr_t kRva_OFDKPMPKAIA = 0xC8F7690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEFINFPODAB_TypeDefinitionIndex = 62267u;
#pragma pack(push, 1)
class MEFINFPODAB : public ::Il2CppObject {
public:
    ::RPG::Client::CloudUIBattlePosRegion LOJFDBJKOEB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLHBKDMIHI = ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*);
    struct Hook_DNLHBKDMIHI { static constexpr ::std::uintptr_t rva = 0xC8F6370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DNLHBKDMIHI"; using Fn = Fn_DNLHBKDMIHI; };
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_DNLHBKDMIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_DNLHBKDMIHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* CallVirtual_DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IOBFPODCOFL = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM__EOOPBLIIPGP**, const ::MethodInfo*);
    struct Hook_IOBFPODCOFL { static constexpr ::std::uintptr_t rva = 0xC8F65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBFPODCOFL"; using Fn = Fn_IOBFPODCOFL; };
    ::System::Boolean IOBFPODCOFL(::UnityEngine::RectTransform* a1, ::GLDAMFHLMPM__EOOPBLIIPGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_IOBFPODCOFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM__EOOPBLIIPGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_IOBFPODCOFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEDKLEBHLCG = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM__EOOPBLIIPGP**, const ::MethodInfo*);
    struct Hook_AEDKLEBHLCG { static constexpr ::std::uintptr_t rva = 0xC8F6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDKLEBHLCG"; using Fn = Fn_AEDKLEBHLCG; };
    ::System::Boolean AEDKLEBHLCG(::UnityEngine::RectTransform* a1, ::GLDAMFHLMPM__EOOPBLIIPGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_AEDKLEBHLCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM__EOOPBLIIPGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_AEDKLEBHLCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNPKMOLBNMI = ::GLDAMFHLMPM__EOOPBLIIPGP* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::GLDAMFHLMPM__UIElementType, const ::MethodInfo*);
    struct Hook_GNPKMOLBNMI { static constexpr ::std::uintptr_t rva = 0xC8F6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPKMOLBNMI"; using Fn = Fn_GNPKMOLBNMI; };
    ::GLDAMFHLMPM__EOOPBLIIPGP* GNPKMOLBNMI(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::GLDAMFHLMPM__UIElementType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_GNPKMOLBNMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__EOOPBLIIPGP* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::GLDAMFHLMPM__UIElementType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_GNPKMOLBNMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CDAGCKHFKBO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CDAGCKHFKBO { static constexpr ::std::uintptr_t rva = 0xC8F68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDAGCKHFKBO"; using Fn = Fn_CDAGCKHFKBO; };
    ::Il2CppObject* CDAGCKHFKBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_CDAGCKHFKBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_CDAGCKHFKBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJPLJKMHFPE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OJPLJKMHFPE { static constexpr ::std::uintptr_t rva = 0xC8F7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPLJKMHFPE"; using Fn = Fn_OJPLJKMHFPE; };
    ::Il2CppObject* OJPLJKMHFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_OJPLJKMHFPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_OJPLJKMHFPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLLAJNELHPL = ::MADHNHEMBOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HLLAJNELHPL { static constexpr ::std::uintptr_t rva = 0xC8F73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLAJNELHPL"; using Fn = Fn_HLLAJNELHPL; };
    ::MADHNHEMBOJ* HLLAJNELHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_HLLAJNELHPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MADHNHEMBOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_HLLAJNELHPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOPPMMMOII = ::DFFPKLFKGAO* (*)(void*, const ::MethodInfo*);
    struct Hook_IAOPPMMMOII { static constexpr ::std::uintptr_t rva = 0xC8F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOPPMMMOII"; using Fn = Fn_IAOPPMMMOII; };
    ::DFFPKLFKGAO* IAOPPMMMOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_IAOPPMMMOII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFFPKLFKGAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_IAOPPMMMOII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFDKPMPKAIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OFDKPMPKAIA { static constexpr ::std::uintptr_t rva = 0xC8F7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDKPMPKAIA"; using Fn = Fn_OFDKPMPKAIA; };
    ::System::Single OFDKPMPKAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFINFPODAB_OFDKPMPKAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFINFPODAB_OFDKPMPKAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEFINFPODAB) == 0x18, "MEFINFPODAB size mismatch");
static_assert(offsetof(MEFINFPODAB, LOJFDBJKOEB) == 0x10, "MEFINFPODAB.LOJFDBJKOEB offset mismatch");
UNITYSDK_DIAG_POP
