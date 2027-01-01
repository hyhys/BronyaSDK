#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAPJDLCCKGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB0DD0)

namespace offsets {
struct JAPJDLCCKGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PNGMEBGFJCE = 0x354D0u;
    static constexpr ::std::uint32_t kStatic_MPDNJBHBLHB = 0x354D8u;
    static constexpr ::std::uint32_t kStatic_EDJHLEOIALL = 0x354E0u;
    static constexpr ::std::uint32_t kStatic_NCHFCPGDGCM = 0xCAF0u;
    static constexpr ::std::uint32_t kStatic_OJJOEOIOOMJ = 0xCAF4u;
    static constexpr ::std::uint32_t kStatic_PJJMMJAGFGL = 0xCAF8u;
    static constexpr ::std::uint32_t kStatic_LPNCEIMDKFL = 0xCAFCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB0DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAPJDLCCKGN_TypeDefinitionIndex = 36981u;
#pragma pack(push, 1)
class JAPJDLCCKGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PNGMEBGFJCE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0x354D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MPDNJBHBLHB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0x354D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EDJHLEOIALL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0x354E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NCHFCPGDGCM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0xCAF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJJOEOIOOMJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0xCAF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PJJMMJAGFGL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0xCAF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LPNCEIMDKFL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JAPJDLCCKGN_TypeDefinitionIndex, 0xCAFCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPJDLCCKGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPJDLCCKGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAPJDLCCKGN) == 0x10, "JAPJDLCCKGN size mismatch");
UNITYSDK_DIAG_POP
