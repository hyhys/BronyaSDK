#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLIBPMBEJDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD45E8D0)
#define PLIBPMBEJDC_HBECOCLIENB_OFFSET UNITYSDK_OFFSET(0xD45E950)
#define PLIBPMBEJDC_BOEMEMBGLLO_OFFSET UNITYSDK_OFFSET(0xD45EA30)
#define PLIBPMBEJDC_NJJOOPGCMOK_OFFSET UNITYSDK_OFFSET(0xD45EAA0)
#define PLIBPMBEJDC_MMCMGEANFCD_OFFSET UNITYSDK_OFFSET(0xD45EB80)
#define PLIBPMBEJDC_PEKKNCEFPHK_OFFSET UNITYSDK_OFFSET(0xD45EBF0)
#define PLIBPMBEJDC_NENHCOHIKEA_OFFSET UNITYSDK_OFFSET(0xD45ECD0)
#define PLIBPMBEJDC_BBKOIJKOPNH_OFFSET UNITYSDK_OFFSET(0xD45ED40)

namespace offsets {
struct PLIBPMBEJDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86673u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45E8D0u;
    static constexpr ::std::uintptr_t kRva_HBECOCLIENB = 0xD45E950u;
    static constexpr ::std::uintptr_t kRva_BOEMEMBGLLO = 0xD45EA30u;
    static constexpr ::std::uintptr_t kRva_NJJOOPGCMOK = 0xD45EAA0u;
    static constexpr ::std::uintptr_t kRva_MMCMGEANFCD = 0xD45EB80u;
    static constexpr ::std::uintptr_t kRva_PEKKNCEFPHK = 0xD45EBF0u;
    static constexpr ::std::uintptr_t kRva_NENHCOHIKEA = 0xD45ECD0u;
    static constexpr ::std::uintptr_t kRva_BBKOIJKOPNH = 0xD45ED40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLIBPMBEJDC_TypeDefinitionIndex = 86673u;
#pragma pack(push, 1)
class PLIBPMBEJDC : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBECOCLIENB = ::NONNLPDBNAL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HBECOCLIENB { static constexpr ::std::uintptr_t rva = 0xD45E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBECOCLIENB"; using Fn = Fn_HBECOCLIENB; };
    ::NONNLPDBNAL* HBECOCLIENB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_HBECOCLIENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NONNLPDBNAL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_HBECOCLIENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEMEMBGLLO = ::System::Boolean (*)(void*, ::System::UInt32, ::NONNLPDBNAL**, const ::MethodInfo*);
    struct Hook_BOEMEMBGLLO { static constexpr ::std::uintptr_t rva = 0xD45EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEMEMBGLLO"; using Fn = Fn_BOEMEMBGLLO; };
    ::System::Boolean BOEMEMBGLLO(::System::UInt32 a1, ::NONNLPDBNAL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_BOEMEMBGLLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::NONNLPDBNAL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_BOEMEMBGLLO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJJOOPGCMOK = ::NAPMNOHFIME* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJJOOPGCMOK { static constexpr ::std::uintptr_t rva = 0xD45EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJOOPGCMOK"; using Fn = Fn_NJJOOPGCMOK; };
    ::NAPMNOHFIME* NJJOOPGCMOK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_NJJOOPGCMOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAPMNOHFIME* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_NJJOOPGCMOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMCMGEANFCD = ::System::Boolean (*)(void*, ::System::UInt32, ::NAPMNOHFIME**, const ::MethodInfo*);
    struct Hook_MMCMGEANFCD { static constexpr ::std::uintptr_t rva = 0xD45EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCMGEANFCD"; using Fn = Fn_MMCMGEANFCD; };
    ::System::Boolean MMCMGEANFCD(::System::UInt32 a1, ::NAPMNOHFIME** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_MMCMGEANFCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::NAPMNOHFIME**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_MMCMGEANFCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEKKNCEFPHK = ::FELBEADNIKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEKKNCEFPHK { static constexpr ::std::uintptr_t rva = 0xD45EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKKNCEFPHK"; using Fn = Fn_PEKKNCEFPHK; };
    ::FELBEADNIKB* PEKKNCEFPHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_PEKKNCEFPHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FELBEADNIKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_PEKKNCEFPHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NENHCOHIKEA = ::System::Boolean (*)(void*, ::System::UInt32, ::FELBEADNIKB**, const ::MethodInfo*);
    struct Hook_NENHCOHIKEA { static constexpr ::std::uintptr_t rva = 0xD45ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENHCOHIKEA"; using Fn = Fn_NENHCOHIKEA; };
    ::System::Boolean NENHCOHIKEA(::System::UInt32 a1, ::FELBEADNIKB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_NENHCOHIKEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FELBEADNIKB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_NENHCOHIKEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBKOIJKOPNH = ::System::Boolean (*)(void*, ::System::UInt32, ::MENGLBIJAFM, const ::MethodInfo*);
    struct Hook_BBKOIJKOPNH { static constexpr ::std::uintptr_t rva = 0xD45ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKOIJKOPNH"; using Fn = Fn_BBKOIJKOPNH; };
    ::System::Boolean BBKOIJKOPNH(::System::UInt32 a1, ::MENGLBIJAFM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIBPMBEJDC_BBKOIJKOPNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::MENGLBIJAFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIBPMBEJDC_BBKOIJKOPNH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLIBPMBEJDC) == 0x18, "PLIBPMBEJDC size mismatch");
static_assert(offsetof(PLIBPMBEJDC, FPNMIGDJBIE) == 0x10, "PLIBPMBEJDC.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
