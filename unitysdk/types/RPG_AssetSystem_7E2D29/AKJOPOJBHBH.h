#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKJOPOJBHBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FC9E0)
#define AKJOPOJBHBH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3FC9F0)

namespace offsets {
struct AKJOPOJBHBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BIGMHPPPEOG = 0xF70u;
    static constexpr ::std::uint32_t kStatic_OJEDGJBJFEC = 0xF78u;
    static constexpr ::std::uint32_t kStatic_FKGGINBEPOA = 0xF80u;
    static constexpr ::std::uint32_t kStatic_EKIALHINAAD = 0xF88u;
    static constexpr ::std::uint32_t kStatic_GBKLLIPLNLM = 0xF90u;
    static constexpr ::std::uint32_t kStatic_JBOPMGIKINB = 0xF98u;
    static constexpr ::std::uint32_t kStatic_BDFAFPKNNIN = 0xFA0u;
    static constexpr ::std::uint32_t kStatic_CIENEEBKPBN = 0xFA8u;
    static constexpr ::std::uint32_t kStatic_ADHGPGDGDPD = 0xFB0u;
    static constexpr ::std::uint32_t kStatic_LIKMDKFMHME = 0xFB8u;
    static constexpr ::std::uint32_t kStatic_IEHFEKGPGDA = 0xFC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FC9E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3FC9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJOPOJBHBH_TypeDefinitionIndex = 43166u;
#pragma pack(push, 1)
class AKJOPOJBHBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_BIGMHPPPEOG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OJEDGJBJFEC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FKGGINBEPOA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EKIALHINAAD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GBKLLIPLNLM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JBOPMGIKINB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xF98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BDFAFPKNNIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xFA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CIENEEBKPBN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xFA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ADHGPGDGDPD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xFB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LIKMDKFMHME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xFB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IEHFEKGPGDA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKJOPOJBHBH_TypeDefinitionIndex, 0xFC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJOPOJBHBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJOPOJBHBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3FC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJOPOJBHBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJOPOJBHBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJOPOJBHBH) == 0x10, "AKJOPOJBHBH size mismatch");
UNITYSDK_DIAG_POP
