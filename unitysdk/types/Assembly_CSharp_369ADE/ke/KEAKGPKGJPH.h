#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEAKGPKGJPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E5400)
#define KEAKGPKGJPH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2E5410)

namespace offsets {
struct KEAKGPKGJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OGINGCIAPGP = 0x1A300u;
    static constexpr ::std::uint32_t kStatic_JAGHHNPBPHG = 0x1A308u;
    static constexpr ::std::uint32_t kStatic_EMGKPIPKJPO = 0x1A310u;
    static constexpr ::std::uint32_t kStatic_MKMHAALLPII = 0x1A318u;
    static constexpr ::std::uint32_t kStatic_OLJHIFPFECJ = 0x1A320u;
    static constexpr ::std::uint32_t kStatic_NNFCONCNJIO = 0x1A328u;
    static constexpr ::std::uint32_t kStatic_GIEADBDDCDM = 0x1A330u;
    static constexpr ::std::uint32_t kStatic_BANHKGOOOLJ = 0x1A338u;
    static constexpr ::std::uint32_t kStatic_FHMKABILAJK = 0x1A340u;
    static constexpr ::std::uint32_t kStatic_MLOPBCANLCF = 0x1A348u;
    static constexpr ::std::uint32_t kStatic_EKHACMADJED = 0x1A350u;
    static constexpr ::std::uint32_t kStatic_GBFFDMIHLLE = 0x1A358u;
    static constexpr ::std::uint32_t kStatic_ELJNLHHDIMB = 0x1A360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E5400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2E5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEAKGPKGJPH_TypeDefinitionIndex = 77937u;
#pragma pack(push, 1)
class KEAKGPKGJPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_OGINGCIAPGP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A300u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JAGHHNPBPHG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A308u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EMGKPIPKJPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A310u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MKMHAALLPII() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A318u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OLJHIFPFECJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A320u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NNFCONCNJIO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A328u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GIEADBDDCDM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_BANHKGOOOLJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A338u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FHMKABILAJK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A340u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MLOPBCANLCF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A348u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EKHACMADJED() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A350u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GBFFDMIHLLE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A358u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ELJNLHHDIMB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KEAKGPKGJPH_TypeDefinitionIndex, 0x1A360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAKGPKGJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAKGPKGJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2E5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAKGPKGJPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAKGPKGJPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEAKGPKGJPH) == 0x10, "KEAKGPKGJPH size mismatch");
UNITYSDK_DIAG_POP
