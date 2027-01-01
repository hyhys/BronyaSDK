#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLLBMBEIAAB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA04930)
#define MLLBMBEIAAB_DBLGGMAKPAN_OFFSET UNITYSDK_OFFSET(0xCA048A0)
#define MLLBMBEIAAB_HGOCMNGFGHM_OFFSET UNITYSDK_OFFSET(0xCA048D0)
#define MLLBMBEIAAB_HBGPFEKCEBO_OFFSET UNITYSDK_OFFSET(0xCA04900)
#define MLLBMBEIAAB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCA04A70)
#define MLLBMBEIAAB_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0xCA04ED0)
#define MLLBMBEIAAB_COEGMANAPMH_OFFSET UNITYSDK_OFFSET(0xCA05270)
#define MLLBMBEIAAB_LBPMGNJELMI_OFFSET UNITYSDK_OFFSET(0xCA05460)
#define MLLBMBEIAAB_CJEHEGCIPEI_OFFSET UNITYSDK_OFFSET(0xCA05560)
#define MLLBMBEIAAB_FBFKNPNNFMA_OFFSET UNITYSDK_OFFSET(0xCA05640)

namespace offsets {
struct MLLBMBEIAAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FOAEINPDJEI = 0x8AB0u;
    static constexpr ::std::uint32_t kStatic_NILAHIDKPLD = 0x8AB8u;
    static constexpr ::std::uint32_t kStatic_NCANFFGFJFK = 0x8AC0u;
    static constexpr ::std::uint32_t kStatic_NOOOMLAMJKA = 0x3FE0u;
    static constexpr ::std::uint32_t kStatic_PFMHLJPBNDP = 0x3FE4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA04930u;
    static constexpr ::std::uintptr_t kRva_DBLGGMAKPAN = 0xCA048A0u;
    static constexpr ::std::uintptr_t kRva_HGOCMNGFGHM = 0xCA048D0u;
    static constexpr ::std::uintptr_t kRva_HBGPFEKCEBO = 0xCA04900u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCA04A70u;
    static constexpr ::std::uintptr_t kRva_DNLBJCEIIKD = 0xCA04ED0u;
    static constexpr ::std::uintptr_t kRva_COEGMANAPMH = 0xCA05270u;
    static constexpr ::std::uintptr_t kRva_LBPMGNJELMI = 0xCA05460u;
    static constexpr ::std::uintptr_t kRva_CJEHEGCIPEI = 0xCA05560u;
    static constexpr ::std::uintptr_t kRva_FBFKNPNNFMA = 0xCA05640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLBMBEIAAB_TypeDefinitionIndex = 51105u;
#pragma pack(push, 1)
class MLLBMBEIAAB : public ::Il2CppObject {
public:
    using EGPMEPMCNKK = ::MLLBMBEIAAB__EGPMEPMCNKK;
    using CLMBAHMFGLB = ::MLLBMBEIAAB__CLMBAHMFGLB;
    using u_u_c_u_DisplayClass22_0 = ::MLLBMBEIAAB__u_u_c_u_DisplayClass22_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>** StaticGet_FOAEINPDJEI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB_TypeDefinitionIndex, 0x8AB0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_NILAHIDKPLD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB_TypeDefinitionIndex, 0x8AB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NCANFFGFJFK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB_TypeDefinitionIndex, 0x8AC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NOOOMLAMJKA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB_TypeDefinitionIndex, 0x3FE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PFMHLJPBNDP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB_TypeDefinitionIndex, 0x3FE4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA04930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DBLGGMAKPAN = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>* (*)(const ::MethodInfo*);
    struct Hook_DBLGGMAKPAN { static constexpr ::std::uintptr_t rva = 0xCA048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLGGMAKPAN"; using Fn = Fn_DBLGGMAKPAN; };
    static ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>* DBLGGMAKPAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_DBLGGMAKPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_DBLGGMAKPAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HGOCMNGFGHM = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HGOCMNGFGHM { static constexpr ::std::uintptr_t rva = 0xCA048D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOCMNGFGHM"; using Fn = Fn_HGOCMNGFGHM; };
    static ::System::Int32 HGOCMNGFGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_HGOCMNGFGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_HGOCMNGFGHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HBGPFEKCEBO = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_HBGPFEKCEBO { static constexpr ::std::uintptr_t rva = 0xCA04900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGPFEKCEBO"; using Fn = Fn_HBGPFEKCEBO; };
    static ::Il2CppObject* HBGPFEKCEBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_HBGPFEKCEBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_HBGPFEKCEBO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCA04A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_KHGIKBFDLFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DNLBJCEIIKD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DNLBJCEIIKD { static constexpr ::std::uintptr_t rva = 0xCA04ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLBJCEIIKD"; using Fn = Fn_DNLBJCEIIKD; };
    static ::System::Void DNLBJCEIIKD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_DNLBJCEIIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_DNLBJCEIIKD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_COEGMANAPMH = ::System::Void (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_COEGMANAPMH { static constexpr ::std::uintptr_t rva = 0xCA05270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEGMANAPMH"; using Fn = Fn_COEGMANAPMH; };
    static ::System::Void COEGMANAPMH(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_COEGMANAPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_COEGMANAPMH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LBPMGNJELMI = ::System::Void (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_LBPMGNJELMI { static constexpr ::std::uintptr_t rva = 0xCA05460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPMGNJELMI"; using Fn = Fn_LBPMGNJELMI; };
    static ::System::Void LBPMGNJELMI(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_LBPMGNJELMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_LBPMGNJELMI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJEHEGCIPEI = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CJEHEGCIPEI { static constexpr ::std::uintptr_t rva = 0xCA05560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJEHEGCIPEI"; using Fn = Fn_CJEHEGCIPEI; };
    static ::System::Int32 CJEHEGCIPEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CJEHEGCIPEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CJEHEGCIPEI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FBFKNPNNFMA = ::System::Void (*)(::System::Int32, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FBFKNPNNFMA { static constexpr ::std::uintptr_t rva = 0xCA05640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBFKNPNNFMA"; using Fn = Fn_FBFKNPNNFMA; };
    static ::System::Void FBFKNPNNFMA(::System::Int32 a1, ::Il2CppList<::System::String*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_FBFKNPNNFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_FBFKNPNNFMA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLBMBEIAAB) == 0x10, "MLLBMBEIAAB size mismatch");
UNITYSDK_DIAG_POP
