#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMBCNNGGBMB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17851B20)
#define HMBCNNGGBMB_HKIDAHLOPBM_OFFSET UNITYSDK_OFFSET(0x17851A40)

namespace offsets {
struct HMBCNNGGBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LFNKPBCGKCI = 0x2850u;
    static constexpr ::std::uint32_t kStatic_ACLPBLGLFNK = 0x2858u;
    static constexpr ::std::uint32_t kStatic_EDOCNFBOPOA = 0x26B0u;
    static constexpr ::std::uint32_t kStatic_HCKLOHHIBFB = 0x26B4u;
    static constexpr ::std::uint32_t kStatic_JBMOMLJPJOC = 0x26B8u;
    static constexpr ::std::uint32_t kStatic_HJHIHAGLAAE = 0x26BCu;
    static constexpr ::std::uint32_t kStatic_DPLIKGABGAM = 0x26C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17851B20u;
    static constexpr ::std::uintptr_t kRva_HKIDAHLOPBM = 0x17851A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBCNNGGBMB_TypeDefinitionIndex = 61467u;
#pragma pack(push, 1)
class HMBCNNGGBMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>** StaticGet_LFNKPBCGKCI() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x2850u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::PEFKPJNGCMI*>** StaticGet_ACLPBLGLFNK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::PEFKPJNGCMI*>**>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x2858u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_EDOCNFBOPOA() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x26B0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_HCKLOHHIBFB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x26B4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_JBMOMLJPJOC() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x26B8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_HJHIHAGLAAE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x26BCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DPLIKGABGAM() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HMBCNNGGBMB_TypeDefinitionIndex, 0x26C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17851B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCNNGGBMB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCNNGGBMB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HKIDAHLOPBM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HKIDAHLOPBM { static constexpr ::std::uintptr_t rva = 0x17851A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIDAHLOPBM"; using Fn = Fn_HKIDAHLOPBM; };
    static ::System::Void HKIDAHLOPBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBCNNGGBMB_HKIDAHLOPBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBCNNGGBMB_HKIDAHLOPBM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBCNNGGBMB) == 0x10, "HMBCNNGGBMB size mismatch");
UNITYSDK_DIAG_POP
