#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEKBDJCLKFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E474030)
#define LEKBDJCLKFD_LEDCFMLFPNH_OFFSET UNITYSDK_OFFSET(0x1E473E90)
#define LEKBDJCLKFD_IKDKNJFLBJP_OFFSET UNITYSDK_OFFSET(0x1E473F20)
#define LEKBDJCLKFD_LDDELEKINOG_OFFSET UNITYSDK_OFFSET(0x1E473F50)
#define LEKBDJCLKFD_DIANDDDPEGO_OFFSET UNITYSDK_OFFSET(0x1E473FF0)

namespace offsets {
struct LEKBDJCLKFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HKJKMIIGJLM = 0x8520u;
    static constexpr ::std::uint32_t kStatic_HHDEOAPGBIM = 0x8524u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E474030u;
    static constexpr ::std::uintptr_t kRva_LEDCFMLFPNH = 0x1E473E90u;
    static constexpr ::std::uintptr_t kRva_IKDKNJFLBJP = 0x1E473F20u;
    static constexpr ::std::uintptr_t kRva_LDDELEKINOG = 0x1E473F50u;
    static constexpr ::std::uintptr_t kRva_DIANDDDPEGO = 0x1E473FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEKBDJCLKFD_TypeDefinitionIndex = 43001u;
#pragma pack(push, 1)
class LEKBDJCLKFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_HKJKMIIGJLM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LEKBDJCLKFD_TypeDefinitionIndex, 0x8520u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HHDEOAPGBIM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LEKBDJCLKFD_TypeDefinitionIndex, 0x8524u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E474030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKBDJCLKFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKBDJCLKFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LEDCFMLFPNH = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_LEDCFMLFPNH { static constexpr ::std::uintptr_t rva = 0x1E473E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDCFMLFPNH"; using Fn = Fn_LEDCFMLFPNH; };
    static ::System::Int32 LEDCFMLFPNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKBDJCLKFD_LEDCFMLFPNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKBDJCLKFD_LEDCFMLFPNH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IKDKNJFLBJP = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IKDKNJFLBJP { static constexpr ::std::uintptr_t rva = 0x1E473F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDKNJFLBJP"; using Fn = Fn_IKDKNJFLBJP; };
    static ::System::Void IKDKNJFLBJP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKBDJCLKFD_IKDKNJFLBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKBDJCLKFD_IKDKNJFLBJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDDELEKINOG = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_LDDELEKINOG { static constexpr ::std::uintptr_t rva = 0x1E473F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDELEKINOG"; using Fn = Fn_LDDELEKINOG; };
    static ::System::Single LDDELEKINOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKBDJCLKFD_LDDELEKINOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKBDJCLKFD_LDDELEKINOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DIANDDDPEGO = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DIANDDDPEGO { static constexpr ::std::uintptr_t rva = 0x1E473FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIANDDDPEGO"; using Fn = Fn_DIANDDDPEGO; };
    static ::System::Void DIANDDDPEGO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKBDJCLKFD_DIANDDDPEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKBDJCLKFD_DIANDDDPEGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEKBDJCLKFD) == 0x10, "LEKBDJCLKFD size mismatch");
UNITYSDK_DIAG_POP
