#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILGLBBBGFJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB0A30)
#define ILGLBBBGFJJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x20DAF620)
#define ILGLBBBGFJJ_LPEHHMHPCMG_OFFSET UNITYSDK_OFFSET(0x20DAF6C0)
#define ILGLBBBGFJJ_OBFKPBADMFD_OFFSET UNITYSDK_OFFSET(0x20DAF770)
#define ILGLBBBGFJJ_BOAFGEBPDAH_OFFSET UNITYSDK_OFFSET(0x20DAF820)
#define ILGLBBBGFJJ_EENEEIHHJHA_OFFSET UNITYSDK_OFFSET(0x20DAF980)
#define ILGLBBBGFJJ_BNJOOGJJHNM_OFFSET UNITYSDK_OFFSET(0x20DAF9E0)
#define ILGLBBBGFJJ_DGAEKPCONHH_OFFSET UNITYSDK_OFFSET(0x3EECD60)
#define ILGLBBBGFJJ_EGFCFCBHJJP_OFFSET_3 UNITYSDK_OFFSET(0x3092E60)
#define ILGLBBBGFJJ_KBIAAGFONLF_OFFSET UNITYSDK_OFFSET(0x3EECD90)
#define ILGLBBBGFJJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EECDA0)
#define ILGLBBBGFJJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EECDB0)

namespace offsets {
struct ILGLBBBGFJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHEFDLBBIIJ = 0x0u;
    static constexpr ::std::size_t kField_GPDMBMNHLJE = 0x4u;
    static constexpr ::std::size_t kField_GIPHOEFIOLL = 0x8u;
    static constexpr ::std::size_t kField_JPGPMHKEADO = 0xCu;
    static constexpr ::std::size_t kField_NOFLMKEDODH = 0x10u;
    static constexpr ::std::size_t kField_FHMEPKFJLMI = 0x14u;
    static constexpr ::std::size_t kField_COBJINMNCBD = 0x18u;
    static constexpr ::std::size_t kField_PNCOKOGFNCM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_LGPFNAFMLCO = 0xCA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB0A30u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x20DAF620u;
    static constexpr ::std::uintptr_t kRva_LPEHHMHPCMG = 0x20DAF6C0u;
    static constexpr ::std::uintptr_t kRva_OBFKPBADMFD = 0x20DAF770u;
    static constexpr ::std::uintptr_t kRva_BOAFGEBPDAH = 0x20DAF820u;
    static constexpr ::std::uintptr_t kRva_EENEEIHHJHA = 0x20DAF980u;
    static constexpr ::std::uintptr_t kRva_BNJOOGJJHNM = 0x20DAF9E0u;
    static constexpr ::std::uintptr_t kRva_DGAEKPCONHH = 0x3EECD60u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP_3 = 0x3092E60u;
    static constexpr ::std::uintptr_t kRva_KBIAAGFONLF = 0x3EECD90u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EECDA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EECDB0u;
    static constexpr int kSlot_Equals = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGLBBBGFJJ_TypeDefinitionIndex = 36970u;
#pragma pack(push, 1)
struct ILGLBBBGFJJ {
    ::System::UInt32 DHEFDLBBIIJ; // 0x0
    ::System::UInt32 GPDMBMNHLJE; // 0x4
    ::System::UInt32 GIPHOEFIOLL; // 0x8
    ::System::UInt32 JPGPMHKEADO; // 0xC
    ::System::UInt32 NOFLMKEDODH; // 0x10
    ::System::UInt32 FHMEPKFJLMI; // 0x14
    ::System::UInt32 COBJINMNCBD; // 0x18
    ::System::UInt32 PNCOKOGFNCM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_LGPFNAFMLCO() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ILGLBBBGFJJ_TypeDefinitionIndex, 0xCA90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x20DAF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    static ::System::Void OINBDMGFFJL(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_OINBDMGFFJL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LPEHHMHPCMG = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPEHHMHPCMG { static constexpr ::std::uintptr_t rva = 0x20DAF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEHHMHPCMG"; using Fn = Fn_LPEHHMHPCMG; };
    static ::System::UInt32 LPEHHMHPCMG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_LPEHHMHPCMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_LPEHHMHPCMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBFKPBADMFD = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBFKPBADMFD { static constexpr ::std::uintptr_t rva = 0x20DAF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFKPBADMFD"; using Fn = Fn_OBFKPBADMFD; };
    static ::System::UInt32 OBFKPBADMFD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_OBFKPBADMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_OBFKPBADMFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BOAFGEBPDAH = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOAFGEBPDAH { static constexpr ::std::uintptr_t rva = 0x20DAF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOAFGEBPDAH"; using Fn = Fn_BOAFGEBPDAH; };
    static ::System::UInt32 BOAFGEBPDAH(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_BOAFGEBPDAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_BOAFGEBPDAH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EENEEIHHJHA = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_EENEEIHHJHA { static constexpr ::std::uintptr_t rva = 0x20DAF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENEEIHHJHA"; using Fn = Fn_EENEEIHHJHA; };
    static ::System::UInt32 EENEEIHHJHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_EENEEIHHJHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_EENEEIHHJHA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BNJOOGJJHNM = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BNJOOGJJHNM { static constexpr ::std::uintptr_t rva = 0x20DAF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNJOOGJJHNM"; using Fn = Fn_BNJOOGJJHNM; };
    static ::System::UInt32 BNJOOGJJHNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_BNJOOGJJHNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_BNJOOGJJHNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGAEKPCONHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGAEKPCONHH { static constexpr ::std::uintptr_t rva = 0x3EECD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGAEKPCONHH"; using Fn = Fn_DGAEKPCONHH; };
    ::System::Void DGAEKPCONHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_DGAEKPCONHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_DGAEKPCONHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP_3 { static constexpr ::std::uintptr_t rva = 0x3092E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP_3; };
    ::System::Void EGFCFCBHJJP_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_EGFCFCBHJJP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_EGFCFCBHJJP_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIAAGFONLF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBIAAGFONLF { static constexpr ::std::uintptr_t rva = 0x3EECD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIAAGFONLF"; using Fn = Fn_KBIAAGFONLF; };
    ::System::Int32 KBIAAGFONLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_KBIAAGFONLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_KBIAAGFONLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EECDA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EECDB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGLBBBGFJJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGLBBBGFJJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGLBBBGFJJ) == 0x20, "ILGLBBBGFJJ size mismatch");
static_assert(offsetof(ILGLBBBGFJJ, DHEFDLBBIIJ) == 0x0, "ILGLBBBGFJJ.DHEFDLBBIIJ offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, GPDMBMNHLJE) == 0x4, "ILGLBBBGFJJ.GPDMBMNHLJE offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, GIPHOEFIOLL) == 0x8, "ILGLBBBGFJJ.GIPHOEFIOLL offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, JPGPMHKEADO) == 0xC, "ILGLBBBGFJJ.JPGPMHKEADO offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, NOFLMKEDODH) == 0x10, "ILGLBBBGFJJ.NOFLMKEDODH offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, FHMEPKFJLMI) == 0x14, "ILGLBBBGFJJ.FHMEPKFJLMI offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, COBJINMNCBD) == 0x18, "ILGLBBBGFJJ.COBJINMNCBD offset mismatch");
static_assert(offsetof(ILGLBBBGFJJ, PNCOKOGFNCM) == 0x1C, "ILGLBBBGFJJ.PNCOKOGFNCM offset mismatch");
UNITYSDK_DIAG_POP
