#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPNDGBNKKKM_CTOR_OFFSET UNITYSDK_OFFSET(0xF30E0F0)
#define CPNDGBNKKKM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF30E790)
#define CPNDGBNKKKM_OGNGLOJNHGI_OFFSET UNITYSDK_OFFSET(0xF30E100)
#define CPNDGBNKKKM_GNCGLMBGBDH_OFFSET UNITYSDK_OFFSET(0xF30E1C0)
#define CPNDGBNKKKM_NCKIFFDLFAE_OFFSET UNITYSDK_OFFSET(0xF30E440)
#define CPNDGBNKKKM_OPDACCJMBGL_OFFSET UNITYSDK_OFFSET(0xF30E500)
#define CPNDGBNKKKM_KGBGKEMKADL_OFFSET UNITYSDK_OFFSET(0xF30E640)

namespace offsets {
struct CPNDGBNKKKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JJDMDOLNOJP = 0x1A1B0u;
    static constexpr ::std::uint32_t kStatic_LABLHLDFIGH = 0x1A1B8u;
    static constexpr ::std::uint32_t kStatic_LGNPEGOKKPO = 0x6740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30E0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF30E790u;
    static constexpr ::std::uintptr_t kRva_OGNGLOJNHGI = 0xF30E100u;
    static constexpr ::std::uintptr_t kRva_GNCGLMBGBDH = 0xF30E1C0u;
    static constexpr ::std::uintptr_t kRva_NCKIFFDLFAE = 0xF30E440u;
    static constexpr ::std::uintptr_t kRva_OPDACCJMBGL = 0xF30E500u;
    static constexpr ::std::uintptr_t kRva_KGBGKEMKADL = 0xF30E640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNDGBNKKKM_TypeDefinitionIndex = 63783u;
#pragma pack(push, 1)
class CPNDGBNKKKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::MCMAHDJBBGN*>** StaticGet_JJDMDOLNOJP() noexcept {
        return reinterpret_cast<::Il2CppList<::MCMAHDJBBGN*>**>(::Il2CppClass::GetStaticFieldFromIndex(CPNDGBNKKKM_TypeDefinitionIndex, 0x1A1B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::MCMAHDJBBGN*>** StaticGet_LABLHLDFIGH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::MCMAHDJBBGN*>**>(::Il2CppClass::GetStaticFieldFromIndex(CPNDGBNKKKM_TypeDefinitionIndex, 0x1A1B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LGNPEGOKKPO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CPNDGBNKKKM_TypeDefinitionIndex, 0x6740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF30E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OGNGLOJNHGI = ::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*);
    struct Hook_OGNGLOJNHGI { static constexpr ::std::uintptr_t rva = 0xF30E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNGLOJNHGI"; using Fn = Fn_OGNGLOJNHGI; };
    static ::System::Void OGNGLOJNHGI(::RPG::Client::BundleUpdateProfileId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_OGNGLOJNHGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_OGNGLOJNHGI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GNCGLMBGBDH = ::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*);
    struct Hook_GNCGLMBGBDH { static constexpr ::std::uintptr_t rva = 0xF30E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCGLMBGBDH"; using Fn = Fn_GNCGLMBGBDH; };
    static ::System::Void GNCGLMBGBDH(::RPG::Client::BundleUpdateProfileId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_GNCGLMBGBDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_GNCGLMBGBDH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NCKIFFDLFAE = ::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*);
    struct Hook_NCKIFFDLFAE { static constexpr ::std::uintptr_t rva = 0xF30E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKIFFDLFAE"; using Fn = Fn_NCKIFFDLFAE; };
    static ::System::Void NCKIFFDLFAE(::RPG::Client::BundleUpdateProfileId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_NCKIFFDLFAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_NCKIFFDLFAE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPDACCJMBGL = ::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*);
    struct Hook_OPDACCJMBGL { static constexpr ::std::uintptr_t rva = 0xF30E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDACCJMBGL"; using Fn = Fn_OPDACCJMBGL; };
    static ::System::Void OPDACCJMBGL(::RPG::Client::BundleUpdateProfileId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_OPDACCJMBGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BundleUpdateProfileId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_OPDACCJMBGL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGBGKEMKADL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KGBGKEMKADL { static constexpr ::std::uintptr_t rva = 0xF30E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBGKEMKADL"; using Fn = Fn_KGBGKEMKADL; };
    static ::System::Void KGBGKEMKADL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNDGBNKKKM_KGBGKEMKADL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNDGBNKKKM_KGBGKEMKADL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNDGBNKKKM) == 0x10, "CPNDGBNKKKM size mismatch");
UNITYSDK_DIAG_POP
