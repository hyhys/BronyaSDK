#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFHAFLFFMKP_GKKBJJJFBHP_OFFSET UNITYSDK_OFFSET(0x20DB0E80)
#define JFHAFLFFMKP_HNHPLIKFGFB_OFFSET UNITYSDK_OFFSET(0x20DB0ED0)
#define JFHAFLFFMKP_FHFOJIKGJKO_OFFSET UNITYSDK_OFFSET(0x20DB0F20)
#define JFHAFLFFMKP_AMOHJEFHMPA_OFFSET UNITYSDK_OFFSET(0x20DB0F80)

namespace offsets {
struct JFHAFLFFMKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CFKKJMNCPLP = 0xCB00u;
    static constexpr ::std::uint32_t kStatic_FNDEDLLABNP = 0xCB04u;
    static constexpr ::std::uintptr_t kRva_GKKBJJJFBHP = 0x20DB0E80u;
    static constexpr ::std::uintptr_t kRva_HNHPLIKFGFB = 0x20DB0ED0u;
    static constexpr ::std::uintptr_t kRva_FHFOJIKGJKO = 0x20DB0F20u;
    static constexpr ::std::uintptr_t kRva_AMOHJEFHMPA = 0x20DB0F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFHAFLFFMKP_TypeDefinitionIndex = 36997u;
#pragma pack(push, 1)
class JFHAFLFFMKP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CFKKJMNCPLP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JFHAFLFFMKP_TypeDefinitionIndex, 0xCB00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FNDEDLLABNP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JFHAFLFFMKP_TypeDefinitionIndex, 0xCB04u));
    }
    using Fn_GKKBJJJFBHP = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GKKBJJJFBHP { static constexpr ::std::uintptr_t rva = 0x20DB0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKBJJJFBHP"; using Fn = Fn_GKKBJJJFBHP; };
    static ::System::Int32 GKKBJJJFBHP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHAFLFFMKP_GKKBJJJFBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHAFLFFMKP_GKKBJJJFBHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNHPLIKFGFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HNHPLIKFGFB { static constexpr ::std::uintptr_t rva = 0x20DB0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHPLIKFGFB"; using Fn = Fn_HNHPLIKFGFB; };
    static ::System::Void HNHPLIKFGFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHAFLFFMKP_HNHPLIKFGFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHAFLFFMKP_HNHPLIKFGFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FHFOJIKGJKO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FHFOJIKGJKO { static constexpr ::std::uintptr_t rva = 0x20DB0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFOJIKGJKO"; using Fn = Fn_FHFOJIKGJKO; };
    static ::System::Void FHFOJIKGJKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHAFLFFMKP_FHFOJIKGJKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHAFLFFMKP_FHFOJIKGJKO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AMOHJEFHMPA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AMOHJEFHMPA { static constexpr ::std::uintptr_t rva = 0x20DB0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMOHJEFHMPA"; using Fn = Fn_AMOHJEFHMPA; };
    static ::System::Void AMOHJEFHMPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHAFLFFMKP_AMOHJEFHMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHAFLFFMKP_AMOHJEFHMPA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFHAFLFFMKP) == 0x10, "JFHAFLFFMKP size mismatch");
UNITYSDK_DIAG_POP
