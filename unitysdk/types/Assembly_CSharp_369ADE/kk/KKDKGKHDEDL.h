#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KKDKGKHDEDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC3FC110)
#define KKDKGKHDEDL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3FC120)
#define KKDKGKHDEDL_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC3FADD0)
#define KKDKGKHDEDL_OOIHGEJIJLF_OFFSET UNITYSDK_OFFSET(0xC3FB020)
#define KKDKGKHDEDL_LHHLKAKJJOG_OFFSET UNITYSDK_OFFSET(0xC3FB110)
#define KKDKGKHDEDL_PJFHPJOFAEK_OFFSET UNITYSDK_OFFSET(0xC3FB200)
#define KKDKGKHDEDL_EEGCLBHDAOI_OFFSET UNITYSDK_OFFSET(0xC3FB2F0)
#define KKDKGKHDEDL_BCJMKFBENLP_OFFSET UNITYSDK_OFFSET(0xC3FB3E0)
#define KKDKGKHDEDL_MFHJPCDPFCM_OFFSET UNITYSDK_OFFSET(0xC3FB440)
#define KKDKGKHDEDL_BJHOOFBJBEB_OFFSET UNITYSDK_OFFSET(0xC3FB530)
#define KKDKGKHDEDL_KMDEGIJDBME_OFFSET UNITYSDK_OFFSET(0xC3FB640)
#define KKDKGKHDEDL_BDCNBBJBJBA_OFFSET UNITYSDK_OFFSET(0xC3FB6A0)
#define KKDKGKHDEDL_EOFBDEIPNAG_OFFSET UNITYSDK_OFFSET(0xC3FB7B0)
#define KKDKGKHDEDL_BNMHBNENCMI_OFFSET UNITYSDK_OFFSET(0xC3FBA50)
#define KKDKGKHDEDL_NGPCPNMMGBI_OFFSET UNITYSDK_OFFSET(0xC3FBE90)

namespace offsets {
struct KKDKGKHDEDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61673u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MMGBPIDLOLG = 0x3AEC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3FC110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3FC120u;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xC3FADD0u;
    static constexpr ::std::uintptr_t kRva_OOIHGEJIJLF = 0xC3FB020u;
    static constexpr ::std::uintptr_t kRva_LHHLKAKJJOG = 0xC3FB110u;
    static constexpr ::std::uintptr_t kRva_PJFHPJOFAEK = 0xC3FB200u;
    static constexpr ::std::uintptr_t kRva_EEGCLBHDAOI = 0xC3FB2F0u;
    static constexpr ::std::uintptr_t kRva_BCJMKFBENLP = 0xC3FB3E0u;
    static constexpr ::std::uintptr_t kRva_MFHJPCDPFCM = 0xC3FB440u;
    static constexpr ::std::uintptr_t kRva_BJHOOFBJBEB = 0xC3FB530u;
    static constexpr ::std::uintptr_t kRva_KMDEGIJDBME = 0xC3FB640u;
    static constexpr ::std::uintptr_t kRva_BDCNBBJBJBA = 0xC3FB6A0u;
    static constexpr ::std::uintptr_t kRva_EOFBDEIPNAG = 0xC3FB7B0u;
    static constexpr ::std::uintptr_t kRva_BNMHBNENCMI = 0xC3FBA50u;
    static constexpr ::std::uintptr_t kRva_NGPCPNMMGBI = 0xC3FBE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKDKGKHDEDL_TypeDefinitionIndex = 61673u;
#pragma pack(push, 1)
class KKDKGKHDEDL : public ::Il2CppObject {
public:
    using KFKGOPGOHOL = ::KKDKGKHDEDL__KFKGOPGOHOL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::KKDKGKHDEDL__KFKGOPGOHOL*>** StaticGet_MMGBPIDLOLG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::KKDKGKHDEDL__KFKGOPGOHOL*>**>(::Il2CppClass::GetStaticFieldFromIndex(KKDKGKHDEDL_TypeDefinitionIndex, 0x3AEC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3FC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3FC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBGIFBGMLMF = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xC3FADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    static ::RPG::GameCore::FixPoint JBGIFBGMLMF(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_JBGIFBGMLMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_JBGIFBGMLMF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OOIHGEJIJLF = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_OOIHGEJIJLF { static constexpr ::std::uintptr_t rva = 0xC3FB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIHGEJIJLF"; using Fn = Fn_OOIHGEJIJLF; };
    static ::RPG::GameCore::FixPoint OOIHGEJIJLF(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_OOIHGEJIJLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_OOIHGEJIJLF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHHLKAKJJOG = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LHHLKAKJJOG { static constexpr ::std::uintptr_t rva = 0xC3FB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHLKAKJJOG"; using Fn = Fn_LHHLKAKJJOG; };
    static ::RPG::GameCore::FixPoint LHHLKAKJJOG(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_LHHLKAKJJOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_LHHLKAKJJOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PJFHPJOFAEK = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PJFHPJOFAEK { static constexpr ::std::uintptr_t rva = 0xC3FB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFHPJOFAEK"; using Fn = Fn_PJFHPJOFAEK; };
    static ::RPG::GameCore::FixPoint PJFHPJOFAEK(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_PJFHPJOFAEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_PJFHPJOFAEK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EEGCLBHDAOI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EEGCLBHDAOI { static constexpr ::std::uintptr_t rva = 0xC3FB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEGCLBHDAOI"; using Fn = Fn_EEGCLBHDAOI; };
    static ::RPG::GameCore::FixPoint EEGCLBHDAOI(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_EEGCLBHDAOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_EEGCLBHDAOI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BCJMKFBENLP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BCJMKFBENLP { static constexpr ::std::uintptr_t rva = 0xC3FB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJMKFBENLP"; using Fn = Fn_BCJMKFBENLP; };
    static ::RPG::GameCore::FixPoint BCJMKFBENLP(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_BCJMKFBENLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_BCJMKFBENLP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MFHJPCDPFCM = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_MFHJPCDPFCM { static constexpr ::std::uintptr_t rva = 0xC3FB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHJPCDPFCM"; using Fn = Fn_MFHJPCDPFCM; };
    static ::RPG::GameCore::FixPoint MFHJPCDPFCM(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_MFHJPCDPFCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_MFHJPCDPFCM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BJHOOFBJBEB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BJHOOFBJBEB { static constexpr ::std::uintptr_t rva = 0xC3FB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHOOFBJBEB"; using Fn = Fn_BJHOOFBJBEB; };
    static ::RPG::GameCore::FixPoint BJHOOFBJBEB(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_BJHOOFBJBEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_BJHOOFBJBEB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KMDEGIJDBME = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KMDEGIJDBME { static constexpr ::std::uintptr_t rva = 0xC3FB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDEGIJDBME"; using Fn = Fn_KMDEGIJDBME; };
    static ::RPG::GameCore::FixPoint KMDEGIJDBME(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_KMDEGIJDBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_KMDEGIJDBME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BDCNBBJBJBA = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BDCNBBJBJBA { static constexpr ::std::uintptr_t rva = 0xC3FB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCNBBJBJBA"; using Fn = Fn_BDCNBBJBJBA; };
    static ::RPG::GameCore::FixPoint BDCNBBJBJBA(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_BDCNBBJBJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_BDCNBBJBJBA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EOFBDEIPNAG = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EOFBDEIPNAG { static constexpr ::std::uintptr_t rva = 0xC3FB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFBDEIPNAG"; using Fn = Fn_EOFBDEIPNAG; };
    static ::RPG::GameCore::FixPoint EOFBDEIPNAG(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_EOFBDEIPNAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_EOFBDEIPNAG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BNMHBNENCMI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BNMHBNENCMI { static constexpr ::std::uintptr_t rva = 0xC3FBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMHBNENCMI"; using Fn = Fn_BNMHBNENCMI; };
    static ::RPG::GameCore::FixPoint BNMHBNENCMI(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_BNMHBNENCMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_BNMHBNENCMI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NGPCPNMMGBI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_NGPCPNMMGBI { static constexpr ::std::uintptr_t rva = 0xC3FBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPCPNMMGBI"; using Fn = Fn_NGPCPNMMGBI; };
    static ::RPG::GameCore::FixPoint NGPCPNMMGBI(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::ValuePostProcessConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDKGKHDEDL_NGPCPNMMGBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::ValuePostProcessConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDKGKHDEDL_NGPCPNMMGBI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKDKGKHDEDL) == 0x10, "KKDKGKHDEDL size mismatch");
UNITYSDK_DIAG_POP
