#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAOCEDEDIDK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D9D790)
#define IAOCEDEDIDK_BMJLKKNAPBP_OFFSET UNITYSDK_OFFSET(0x20D9D340)
#define IAOCEDEDIDK_LCOHAPIIFMC_OFFSET UNITYSDK_OFFSET(0x20D9D3A0)
#define IAOCEDEDIDK_HPNAIEIMMPN_OFFSET UNITYSDK_OFFSET(0x20D9D400)

namespace offsets {
struct IAOCEDEDIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HANKAANFAFF = 0x33220u;
    static constexpr ::std::uint32_t kStatic_GKKHJLLNIOJ = 0x33228u;
    static constexpr ::std::uint32_t kStatic_KIONDMCELHN = 0x33230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D9D790u;
    static constexpr ::std::uintptr_t kRva_BMJLKKNAPBP = 0x20D9D340u;
    static constexpr ::std::uintptr_t kRva_LCOHAPIIFMC = 0x20D9D3A0u;
    static constexpr ::std::uintptr_t kRva_HPNAIEIMMPN = 0x20D9D400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAOCEDEDIDK_TypeDefinitionIndex = 36859u;
#pragma pack(push, 1)
class IAOCEDEDIDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Single, ::UnityEngine::WaitForSeconds*>** StaticGet_HANKAANFAFF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Single, ::UnityEngine::WaitForSeconds*>**>(::Il2CppClass::GetStaticFieldFromIndex(IAOCEDEDIDK_TypeDefinitionIndex, 0x33220u));
    }
    [[nodiscard]] static ::UnityEngine::WaitForEndOfFrame** StaticGet_GKKHJLLNIOJ() noexcept {
        return reinterpret_cast<::UnityEngine::WaitForEndOfFrame**>(::Il2CppClass::GetStaticFieldFromIndex(IAOCEDEDIDK_TypeDefinitionIndex, 0x33228u));
    }
    [[nodiscard]] static ::UnityEngine::WaitForFixedUpdate** StaticGet_KIONDMCELHN() noexcept {
        return reinterpret_cast<::UnityEngine::WaitForFixedUpdate**>(::Il2CppClass::GetStaticFieldFromIndex(IAOCEDEDIDK_TypeDefinitionIndex, 0x33230u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D9D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCEDEDIDK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCEDEDIDK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BMJLKKNAPBP = ::UnityEngine::WaitForEndOfFrame* (*)(const ::MethodInfo*);
    struct Hook_BMJLKKNAPBP { static constexpr ::std::uintptr_t rva = 0x20D9D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJLKKNAPBP"; using Fn = Fn_BMJLKKNAPBP; };
    static ::UnityEngine::WaitForEndOfFrame* BMJLKKNAPBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCEDEDIDK_BMJLKKNAPBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WaitForEndOfFrame* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCEDEDIDK_BMJLKKNAPBP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LCOHAPIIFMC = ::UnityEngine::WaitForFixedUpdate* (*)(const ::MethodInfo*);
    struct Hook_LCOHAPIIFMC { static constexpr ::std::uintptr_t rva = 0x20D9D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOHAPIIFMC"; using Fn = Fn_LCOHAPIIFMC; };
    static ::UnityEngine::WaitForFixedUpdate* LCOHAPIIFMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCEDEDIDK_LCOHAPIIFMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WaitForFixedUpdate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCEDEDIDK_LCOHAPIIFMC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HPNAIEIMMPN = ::UnityEngine::WaitForSeconds* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_HPNAIEIMMPN { static constexpr ::std::uintptr_t rva = 0x20D9D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNAIEIMMPN"; using Fn = Fn_HPNAIEIMMPN; };
    static ::UnityEngine::WaitForSeconds* HPNAIEIMMPN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCEDEDIDK_HPNAIEIMMPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WaitForSeconds* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCEDEDIDK_HPNAIEIMMPN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAOCEDEDIDK) == 0x10, "IAOCEDEDIDK size mismatch");
UNITYSDK_DIAG_POP
