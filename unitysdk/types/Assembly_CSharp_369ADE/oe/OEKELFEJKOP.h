#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEKELFEJKOP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF07D70)
#define OEKELFEJKOP_AGHPDPFMFFC_OFFSET UNITYSDK_OFFSET(0xCF07CE0)
#define OEKELFEJKOP_DKOOHFBFJPL_OFFSET UNITYSDK_OFFSET(0xCF083F0)
#define OEKELFEJKOP_PIMPEHIOGLC_OFFSET UNITYSDK_OFFSET(0xCF08470)
#define OEKELFEJKOP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xCF084D0)
#define OEKELFEJKOP_DLDMIKBNBJH_OFFSET UNITYSDK_OFFSET(0xCF07DB0)
#define OEKELFEJKOP_AGHEILHMGLP_OFFSET UNITYSDK_OFFSET(0xCF08560)

namespace offsets {
struct OEKELFEJKOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62368u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFMFACANHMN = 0x10u;
    static constexpr ::std::size_t kField_NNIPLKKOFAD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF07D70u;
    static constexpr ::std::uintptr_t kRva_AGHPDPFMFFC = 0xCF07CE0u;
    static constexpr ::std::uintptr_t kRva_DKOOHFBFJPL = 0xCF083F0u;
    static constexpr int kSlot_DKOOHFBFJPL = 4;
    static constexpr ::std::uintptr_t kRva_PIMPEHIOGLC = 0xCF08470u;
    static constexpr int kSlot_PIMPEHIOGLC = 5;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xCF084D0u;
    static constexpr int kSlot_ACGBIOICLEO = 6;
    static constexpr ::std::uintptr_t kRva_DLDMIKBNBJH = 0xCF07DB0u;
    static constexpr ::std::uintptr_t kRva_AGHEILHMGLP = 0xCF08560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEKELFEJKOP_TypeDefinitionIndex = 62368u;
#pragma pack(push, 1)
class OEKELFEJKOP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* GFMFACANHMN; // 0x10
    ::System::Int32 NNIPLKKOFAD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF07D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHPDPFMFFC = ::OEKELFEJKOP* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGHPDPFMFFC { static constexpr ::std::uintptr_t rva = 0xCF07CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHPDPFMFFC"; using Fn = Fn_AGHPDPFMFFC; };
    static ::OEKELFEJKOP* AGHPDPFMFFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_AGHPDPFMFFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEKELFEJKOP* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_AGHPDPFMFFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKOOHFBFJPL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DKOOHFBFJPL { static constexpr ::std::uintptr_t rva = 0xCF083F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DKOOHFBFJPL"; using Fn = Fn_DKOOHFBFJPL; };
    ::System::String* DKOOHFBFJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_DKOOHFBFJPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_DKOOHFBFJPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DKOOHFBFJPL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIMPEHIOGLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIMPEHIOGLC { static constexpr ::std::uintptr_t rva = 0xCF08470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PIMPEHIOGLC"; using Fn = Fn_PIMPEHIOGLC; };
    ::System::Boolean PIMPEHIOGLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_PIMPEHIOGLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_PIMPEHIOGLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PIMPEHIOGLC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xCF084D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_ACGBIOICLEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACGBIOICLEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DLDMIKBNBJH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLDMIKBNBJH { static constexpr ::std::uintptr_t rva = 0xCF07DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDMIKBNBJH"; using Fn = Fn_DLDMIKBNBJH; };
    ::System::Void DLDMIKBNBJH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_DLDMIKBNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_DLDMIKBNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGHEILHMGLP = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AGHEILHMGLP { static constexpr ::std::uintptr_t rva = 0xCF08560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHEILHMGLP"; using Fn = Fn_AGHEILHMGLP; };
    ::System::Void AGHEILHMGLP(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKELFEJKOP_AGHEILHMGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKELFEJKOP_AGHEILHMGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEKELFEJKOP) == 0x20, "OEKELFEJKOP size mismatch");
static_assert(offsetof(OEKELFEJKOP, GFMFACANHMN) == 0x10, "OEKELFEJKOP.GFMFACANHMN offset mismatch");
static_assert(offsetof(OEKELFEJKOP, NNIPLKKOFAD) == 0x18, "OEKELFEJKOP.NNIPLKKOFAD offset mismatch");
UNITYSDK_DIAG_POP
