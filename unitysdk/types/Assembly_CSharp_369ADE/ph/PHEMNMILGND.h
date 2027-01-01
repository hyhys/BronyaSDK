#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHEMNMILGND_CTOR_OFFSET UNITYSDK_OFFSET(0xD389C60)
#define PHEMNMILGND_CCTOR_OFFSET UNITYSDK_OFFSET(0xD38A710)
#define PHEMNMILGND_GLLEGCNKOJM_OFFSET UNITYSDK_OFFSET(0xD389950)
#define PHEMNMILGND_KFMHFDHJANO_OFFSET UNITYSDK_OFFSET(0xD389AF0)
#define PHEMNMILGND_NDLHPJGNKDI_OFFSET UNITYSDK_OFFSET(0xD389B40)
#define PHEMNMILGND_HFDOJNAACOM_OFFSET UNITYSDK_OFFSET(0xD389E00)
#define PHEMNMILGND_DOMMOJEBNIN_OFFSET UNITYSDK_OFFSET(0xD38A020)
#define PHEMNMILGND_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0xD38A570)

namespace offsets {
struct PHEMNMILGND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62486u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEJNELHLKI = 0x10u;
    static constexpr ::std::size_t kField_PLLBOODLIOL = 0x18u;
    static constexpr ::std::size_t kField_AAAEHABLOHH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CIGNLGMJCCO = 0x167E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD389C60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD38A710u;
    static constexpr ::std::uintptr_t kRva_GLLEGCNKOJM = 0xD389950u;
    static constexpr ::std::uintptr_t kRva_KFMHFDHJANO = 0xD389AF0u;
    static constexpr ::std::uintptr_t kRva_NDLHPJGNKDI = 0xD389B40u;
    static constexpr ::std::uintptr_t kRva_HFDOJNAACOM = 0xD389E00u;
    static constexpr ::std::uintptr_t kRva_DOMMOJEBNIN = 0xD38A020u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0xD38A570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHEMNMILGND_TypeDefinitionIndex = 62486u;
#pragma pack(push, 1)
class PHEMNMILGND : public ::Il2CppObject {
public:
    ::Il2CppObject* DKEJNELHLKI; // 0x10
    ::System::Threading::Thread* PLLBOODLIOL; // 0x18
    ::System::IO::FileStream* AAAEHABLOHH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_CIGNLGMJCCO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PHEMNMILGND_TypeDefinitionIndex, 0x167E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD389C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD38A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GLLEGCNKOJM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GLLEGCNKOJM { static constexpr ::std::uintptr_t rva = 0xD389950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLEGCNKOJM"; using Fn = Fn_GLLEGCNKOJM; };
    static ::System::String* GLLEGCNKOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_GLLEGCNKOJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_GLLEGCNKOJM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KFMHFDHJANO = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_KFMHFDHJANO { static constexpr ::std::uintptr_t rva = 0xD389AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMHFDHJANO"; using Fn = Fn_KFMHFDHJANO; };
    static ::System::String* KFMHFDHJANO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_KFMHFDHJANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_KFMHFDHJANO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDLHPJGNKDI = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDLHPJGNKDI { static constexpr ::std::uintptr_t rva = 0xD389B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLHPJGNKDI"; using Fn = Fn_NDLHPJGNKDI; };
    static ::System::Void NDLHPJGNKDI(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_NDLHPJGNKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_NDLHPJGNKDI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HFDOJNAACOM = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_HFDOJNAACOM { static constexpr ::std::uintptr_t rva = 0xD389E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDOJNAACOM"; using Fn = Fn_HFDOJNAACOM; };
    ::System::Void HFDOJNAACOM(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_HFDOJNAACOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_HFDOJNAACOM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOMMOJEBNIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOMMOJEBNIN { static constexpr ::std::uintptr_t rva = 0xD38A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMMOJEBNIN"; using Fn = Fn_DOMMOJEBNIN; };
    ::System::Void DOMMOJEBNIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_DOMMOJEBNIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_DOMMOJEBNIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0xD38A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMNMILGND_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMNMILGND_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHEMNMILGND) == 0x28, "PHEMNMILGND size mismatch");
static_assert(offsetof(PHEMNMILGND, DKEJNELHLKI) == 0x10, "PHEMNMILGND.DKEJNELHLKI offset mismatch");
static_assert(offsetof(PHEMNMILGND, PLLBOODLIOL) == 0x18, "PHEMNMILGND.PLLBOODLIOL offset mismatch");
static_assert(offsetof(PHEMNMILGND, AAAEHABLOHH) == 0x20, "PHEMNMILGND.AAAEHABLOHH offset mismatch");
UNITYSDK_DIAG_POP
