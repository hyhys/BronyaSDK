#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNFIJNAMOHD_CTOR_OFFSET UNITYSDK_OFFSET(0x175A17E0)
#define GNFIJNAMOHD_CCTOR_OFFSET UNITYSDK_OFFSET(0x175A2710)
#define GNFIJNAMOHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175A1C30)
#define GNFIJNAMOHD_GGIBFEDMMIN_OFFSET UNITYSDK_OFFSET(0x175A1F20)
#define GNFIJNAMOHD_JBFOIJAOOAL_OFFSET UNITYSDK_OFFSET(0x175A2110)
#define GNFIJNAMOHD_HAHJDFFNOCK_OFFSET UNITYSDK_OFFSET(0x175A2120)
#define GNFIJNAMOHD_MBGGEKKOKCL_OFFSET UNITYSDK_OFFSET(0x175A2130)
#define GNFIJNAMOHD_BCLJLEOMHNL_OFFSET UNITYSDK_OFFSET(0x175A2140)
#define GNFIJNAMOHD_OKHEEBIJIAO_OFFSET UNITYSDK_OFFSET(0x175A1940)
#define GNFIJNAMOHD_AMAFGMNJINK_OFFSET UNITYSDK_OFFSET(0x175A1A80)
#define GNFIJNAMOHD_KEFJFBPBGOI_OFFSET UNITYSDK_OFFSET(0x175A2150)
#define GNFIJNAMOHD_GMLAFCKCLAD_OFFSET UNITYSDK_OFFSET(0x175A2230)
#define GNFIJNAMOHD_IHIDKEOCOOB_OFFSET UNITYSDK_OFFSET(0x175A2410)
#define GNFIJNAMOHD_JBEHEMPJHPK_OFFSET UNITYSDK_OFFSET(0x175A2680)

namespace offsets {
struct GNFIJNAMOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51475u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLJFHHEPLMN = 0x10u;
    static constexpr ::std::size_t kField_IMJGMHKGPAO = 0x18u;
    static constexpr ::std::size_t kField_AACGHIOOEIG = 0x20u;
    static constexpr ::std::size_t kField_INOMPFPICDN = 0x28u;
    static constexpr ::std::size_t kField_JAIKLBFJBMH = 0x30u;
    static constexpr ::std::size_t kField_ILKEFKBLLDH = 0x34u;
    static constexpr ::std::size_t kField_CIDINDMHIFH = 0x38u;
    static constexpr ::std::size_t kField_PPAIJHOMHEN = 0x3Cu;
    static constexpr ::std::size_t kField_AEHDMPLHCPH = 0x40u;
    static constexpr ::std::uint32_t kStatic_MLCPDAHLIJJ = 0x19550u;
    static constexpr ::std::uint32_t kStatic_BAGFJOFEJEK = 0x65C0u;
    static constexpr ::std::uint32_t kStatic_GLHLKHCOOBF = 0x65C4u;
    static constexpr ::std::uint32_t kStatic_DDHOFCOEBGO = 0x65C8u;
    static constexpr ::std::uint32_t kStatic_EOLHDLLHEGO = 0x65CCu;
    static constexpr ::std::uint32_t kStatic_OFGLFIJPPNH = 0x65D0u;
    static constexpr ::std::uint32_t kStatic_IPECFEHFCLB = 0x65D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A17E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175A2710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175A1C30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GGIBFEDMMIN = 0x175A1F20u;
    static constexpr ::std::uintptr_t kRva_JBFOIJAOOAL = 0x175A2110u;
    static constexpr ::std::uintptr_t kRva_HAHJDFFNOCK = 0x175A2120u;
    static constexpr ::std::uintptr_t kRva_MBGGEKKOKCL = 0x175A2130u;
    static constexpr ::std::uintptr_t kRva_BCLJLEOMHNL = 0x175A2140u;
    static constexpr ::std::uintptr_t kRva_OKHEEBIJIAO = 0x175A1940u;
    static constexpr ::std::uintptr_t kRva_AMAFGMNJINK = 0x175A1A80u;
    static constexpr ::std::uintptr_t kRva_KEFJFBPBGOI = 0x175A2150u;
    static constexpr ::std::uintptr_t kRva_GMLAFCKCLAD = 0x175A2230u;
    static constexpr ::std::uintptr_t kRva_IHIDKEOCOOB = 0x175A2410u;
    static constexpr ::std::uintptr_t kRva_JBEHEMPJHPK = 0x175A2680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFIJNAMOHD_TypeDefinitionIndex = 51475u;
#pragma pack(push, 1)
class GNFIJNAMOHD : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* LLJFHHEPLMN; // 0x10
    ::Il2CppList<::System::Int32>* IMJGMHKGPAO; // 0x18
    ::Il2CppList<::NLBIEMILEDE*>* AACGHIOOEIG; // 0x20
    ::Il2CppList<::NLPLDFJCMFK__CPNJACPAPIA>* INOMPFPICDN; // 0x28
    ::System::Single JAIKLBFJBMH; // 0x30
    ::System::Int32 ILKEFKBLLDH; // 0x34
    ::System::Boolean CIDINDMHIFH; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 PPAIJHOMHEN; // 0x3C
    ::System::Int32 AEHDMPLHCPH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color32>** StaticGet_MLCPDAHLIJJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>**>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x19550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BAGFJOFEJEK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GLHLKHCOOBF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DDHOFCOEBGO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EOLHDLLHEGO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OFGLFIJPPNH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IPECFEHFCLB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNFIJNAMOHD_TypeDefinitionIndex, 0x65D4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175A2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175A1C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GGIBFEDMMIN = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_GGIBFEDMMIN { static constexpr ::std::uintptr_t rva = 0x175A1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGIBFEDMMIN"; using Fn = Fn_GGIBFEDMMIN; };
    ::System::Void GGIBFEDMMIN(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_GGIBFEDMMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_GGIBFEDMMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBFOIJAOOAL = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_JBFOIJAOOAL { static constexpr ::std::uintptr_t rva = 0x175A2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFOIJAOOAL"; using Fn = Fn_JBFOIJAOOAL; };
    ::UnityEngine::Texture2D* JBFOIJAOOAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_JBFOIJAOOAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_JBFOIJAOOAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAHJDFFNOCK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HAHJDFFNOCK { static constexpr ::std::uintptr_t rva = 0x175A2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHJDFFNOCK"; using Fn = Fn_HAHJDFFNOCK; };
    ::System::Single HAHJDFFNOCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_HAHJDFFNOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_HAHJDFFNOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBGGEKKOKCL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBGGEKKOKCL { static constexpr ::std::uintptr_t rva = 0x175A2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGGEKKOKCL"; using Fn = Fn_MBGGEKKOKCL; };
    ::System::Int32 MBGGEKKOKCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_MBGGEKKOKCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_MBGGEKKOKCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCLJLEOMHNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCLJLEOMHNL { static constexpr ::std::uintptr_t rva = 0x175A2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLJLEOMHNL"; using Fn = Fn_BCLJLEOMHNL; };
    ::System::Int32 BCLJLEOMHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_BCLJLEOMHNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_BCLJLEOMHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKHEEBIJIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKHEEBIJIAO { static constexpr ::std::uintptr_t rva = 0x175A1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHEEBIJIAO"; using Fn = Fn_OKHEEBIJIAO; };
    ::System::Void OKHEEBIJIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_OKHEEBIJIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_OKHEEBIJIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMAFGMNJINK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMAFGMNJINK { static constexpr ::std::uintptr_t rva = 0x175A1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMAFGMNJINK"; using Fn = Fn_AMAFGMNJINK; };
    ::System::Void AMAFGMNJINK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_AMAFGMNJINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_AMAFGMNJINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEFJFBPBGOI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KEFJFBPBGOI { static constexpr ::std::uintptr_t rva = 0x175A2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFJFBPBGOI"; using Fn = Fn_KEFJFBPBGOI; };
    ::System::Void KEFJFBPBGOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_KEFJFBPBGOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_KEFJFBPBGOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMLAFCKCLAD = ::System::Int32 (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*);
    struct Hook_GMLAFCKCLAD { static constexpr ::std::uintptr_t rva = 0x175A2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLAFCKCLAD"; using Fn = Fn_GMLAFCKCLAD; };
    ::System::Int32 GMLAFCKCLAD(::NLBIEMILEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_GMLAFCKCLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_GMLAFCKCLAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHIDKEOCOOB = ::System::Int32 (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*);
    struct Hook_IHIDKEOCOOB { static constexpr ::std::uintptr_t rva = 0x175A2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIDKEOCOOB"; using Fn = Fn_IHIDKEOCOOB; };
    ::System::Int32 IHIDKEOCOOB(::NLBIEMILEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_IHIDKEOCOOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_IHIDKEOCOOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBEHEMPJHPK = ::NLBIEMILEDE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBEHEMPJHPK { static constexpr ::std::uintptr_t rva = 0x175A2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEHEMPJHPK"; using Fn = Fn_JBEHEMPJHPK; };
    ::NLBIEMILEDE* JBEHEMPJHPK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFIJNAMOHD_JBEHEMPJHPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLBIEMILEDE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFIJNAMOHD_JBEHEMPJHPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNFIJNAMOHD) == 0x48, "GNFIJNAMOHD size mismatch");
static_assert(offsetof(GNFIJNAMOHD, LLJFHHEPLMN) == 0x10, "GNFIJNAMOHD.LLJFHHEPLMN offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, IMJGMHKGPAO) == 0x18, "GNFIJNAMOHD.IMJGMHKGPAO offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, AACGHIOOEIG) == 0x20, "GNFIJNAMOHD.AACGHIOOEIG offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, INOMPFPICDN) == 0x28, "GNFIJNAMOHD.INOMPFPICDN offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, JAIKLBFJBMH) == 0x30, "GNFIJNAMOHD.JAIKLBFJBMH offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, ILKEFKBLLDH) == 0x34, "GNFIJNAMOHD.ILKEFKBLLDH offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, CIDINDMHIFH) == 0x38, "GNFIJNAMOHD.CIDINDMHIFH offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, PPAIJHOMHEN) == 0x3C, "GNFIJNAMOHD.PPAIJHOMHEN offset mismatch");
static_assert(offsetof(GNFIJNAMOHD, AEHDMPLHCPH) == 0x40, "GNFIJNAMOHD.AEHDMPLHCPH offset mismatch");
UNITYSDK_DIAG_POP
