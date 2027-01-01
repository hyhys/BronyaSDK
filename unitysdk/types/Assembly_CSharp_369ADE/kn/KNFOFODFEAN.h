#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNFOFODFEAN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4D8D60)
#define KNFOFODFEAN_BNJBNIIDHJN_OFFSET UNITYSDK_OFFSET(0xC4D8C50)
#define KNFOFODFEAN_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC4D8C90)
#define KNFOFODFEAN_NKCCHCKDPFK_OFFSET UNITYSDK_OFFSET(0xC4D8CE0)

namespace offsets {
struct KNFOFODFEAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LJMDIKHBOJH = 0x47CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4D8D60u;
    static constexpr ::std::uintptr_t kRva_BNJBNIIDHJN = 0xC4D8C50u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC4D8C90u;
    static constexpr ::std::uintptr_t kRva_NKCCHCKDPFK = 0xC4D8CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNFOFODFEAN_TypeDefinitionIndex = 58176u;
#pragma pack(push, 1)
class KNFOFODFEAN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LJMDIKHBOJH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KNFOFODFEAN_TypeDefinitionIndex, 0x47CA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4D8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFOFODFEAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFOFODFEAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BNJBNIIDHJN = ::System::Void (*)(::DGKBJOHFPBK*, const ::MethodInfo*);
    struct Hook_BNJBNIIDHJN { static constexpr ::std::uintptr_t rva = 0xC4D8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNJBNIIDHJN"; using Fn = Fn_BNJBNIIDHJN; };
    static ::System::Void BNJBNIIDHJN(::DGKBJOHFPBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFOFODFEAN_BNJBNIIDHJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DGKBJOHFPBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFOFODFEAN_BNJBNIIDHJN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(::RPG::GameCore::EnumStatusType, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC4D8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    static ::System::Boolean GNADABFLEFM(::RPG::GameCore::EnumStatusType a1, ::RPG::GameCore::EnumStatusTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFOFODFEAN_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EnumStatusType, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFOFODFEAN_GNADABFLEFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKCCHCKDPFK = ::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::LPNPMKNMMOK*, const ::MethodInfo*);
    struct Hook_NKCCHCKDPFK { static constexpr ::std::uintptr_t rva = 0xC4D8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCCHCKDPFK"; using Fn = Fn_NKCCHCKDPFK; };
    static ::System::Boolean NKCCHCKDPFK(::RPG::GameCore::TurnBasedModifierInstance* a1, ::LPNPMKNMMOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFOFODFEAN_NKCCHCKDPFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::LPNPMKNMMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFOFODFEAN_NKCCHCKDPFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNFOFODFEAN) == 0x10, "KNFOFODFEAN size mismatch");
UNITYSDK_DIAG_POP
