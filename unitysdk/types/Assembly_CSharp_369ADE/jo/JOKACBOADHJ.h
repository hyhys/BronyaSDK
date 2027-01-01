#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOKACBOADHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C0D00)
#define JOKACBOADHJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC1C0D80)
#define JOKACBOADHJ_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xC1C0E10)
#define JOKACBOADHJ_NPAOAEGHIED_OFFSET UNITYSDK_OFFSET(0xC1C0E70)
#define JOKACBOADHJ_NBCKMAFIBPI_OFFSET UNITYSDK_OFFSET(0xC1C0FC0)
#define JOKACBOADHJ_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC1C10F0)
#define JOKACBOADHJ_AKBIPPMHFMC_OFFSET UNITYSDK_OFFSET(0xC1C1290)
#define JOKACBOADHJ_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xC1C1420)
#define JOKACBOADHJ_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xC1C1730)
#define JOKACBOADHJ_FCKKIOCMHDA_OFFSET UNITYSDK_OFFSET(0xC1C19D0)
#define JOKACBOADHJ_CLFFOEBFLBE_OFFSET UNITYSDK_OFFSET(0xC1C1B80)

namespace offsets {
struct JOKACBOADHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNOBPAFNGFM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C0D00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC1C0D80u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xC1C0E10u;
    static constexpr ::std::uintptr_t kRva_NPAOAEGHIED = 0xC1C0E70u;
    static constexpr ::std::uintptr_t kRva_NBCKMAFIBPI = 0xC1C0FC0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC1C10F0u;
    static constexpr ::std::uintptr_t kRva_AKBIPPMHFMC = 0xC1C1290u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xC1C1420u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0xC1C1730u;
    static constexpr ::std::uintptr_t kRva_FCKKIOCMHDA = 0xC1C19D0u;
    static constexpr ::std::uintptr_t kRva_CLFFOEBFLBE = 0xC1C1B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOKACBOADHJ_TypeDefinitionIndex = 64719u;
#pragma pack(push, 1)
class JOKACBOADHJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::PNLMPCHFEGP*>* DNOBPAFNGFM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC1C0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xC1C0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAOAEGHIED = ::System::Boolean (*)(void*, ::System::String*, ::PNLMPCHFEGP**, const ::MethodInfo*);
    struct Hook_NPAOAEGHIED { static constexpr ::std::uintptr_t rva = 0xC1C0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAOAEGHIED"; using Fn = Fn_NPAOAEGHIED; };
    ::System::Boolean NPAOAEGHIED(::System::String* a1, ::PNLMPCHFEGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_NPAOAEGHIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::PNLMPCHFEGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_NPAOAEGHIED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBCKMAFIBPI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NBCKMAFIBPI { static constexpr ::std::uintptr_t rva = 0xC1C0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCKMAFIBPI"; using Fn = Fn_NBCKMAFIBPI; };
    ::System::Boolean NBCKMAFIBPI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_NBCKMAFIBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_NBCKMAFIBPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Int16 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC1C10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Int16 MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKBIPPMHFMC = ::System::Boolean (*)(void*, ::System::String*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_AKBIPPMHFMC { static constexpr ::std::uintptr_t rva = 0xC1C1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIPPMHFMC"; using Fn = Fn_AKBIPPMHFMC; };
    ::System::Boolean AKBIPPMHFMC(::System::String* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_AKBIPPMHFMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_AKBIPPMHFMC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16, ::System::Int16, ::System::Int16, ::RPG::GameCore::GroupPropertySide, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xC1C1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, ::System::String* a2, ::System::Int16 a3, ::System::Int16 a4, ::System::Int16 a5, ::RPG::GameCore::GroupPropertySide a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16, ::System::Int16, ::System::Int16, ::RPG::GameCore::GroupPropertySide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Boolean (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0xC1C1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Boolean FHAPPCADGCE(::System::String* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_FHAPPCADGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_FHAPPCADGCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCKKIOCMHDA = ::System::Boolean (*)(void*, ::System::String*, ::BOJKDLCIJCN*, const ::MethodInfo*);
    struct Hook_FCKKIOCMHDA { static constexpr ::std::uintptr_t rva = 0xC1C19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCKKIOCMHDA"; using Fn = Fn_FCKKIOCMHDA; };
    ::System::Boolean FCKKIOCMHDA(::System::String* a1, ::BOJKDLCIJCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_FCKKIOCMHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::BOJKDLCIJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_FCKKIOCMHDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLFFOEBFLBE = ::System::Boolean (*)(void*, ::System::String*, ::BOJKDLCIJCN*, const ::MethodInfo*);
    struct Hook_CLFFOEBFLBE { static constexpr ::std::uintptr_t rva = 0xC1C1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFFOEBFLBE"; using Fn = Fn_CLFFOEBFLBE; };
    ::System::Boolean CLFFOEBFLBE(::System::String* a1, ::BOJKDLCIJCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKACBOADHJ_CLFFOEBFLBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::BOJKDLCIJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKACBOADHJ_CLFFOEBFLBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOKACBOADHJ) == 0x18, "JOKACBOADHJ size mismatch");
static_assert(offsetof(JOKACBOADHJ, DNOBPAFNGFM) == 0x10, "JOKACBOADHJ.DNOBPAFNGFM offset mismatch");
UNITYSDK_DIAG_POP
