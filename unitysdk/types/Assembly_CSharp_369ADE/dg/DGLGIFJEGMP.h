#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGLGIFJEGMP_CCTOR_OFFSET UNITYSDK_OFFSET(0x103696E0)
#define DGLGIFJEGMP_HJIDBNJHKFA_OFFSET UNITYSDK_OFFSET(0x103699A0)
#define DGLGIFJEGMP_HGHEOGLMHBC_OFFSET UNITYSDK_OFFSET(0x10369B20)

namespace offsets {
struct DGLGIFJEGMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PNHBBMBGALN = 0x32080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x103696E0u;
    static constexpr ::std::uintptr_t kRva_HJIDBNJHKFA = 0x103699A0u;
    static constexpr ::std::uintptr_t kRva_HGHEOGLMHBC = 0x10369B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGLGIFJEGMP_TypeDefinitionIndex = 51484u;
#pragma pack(push, 1)
class DGLGIFJEGMP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::EnviromentSystemV2Space::PropertyType, ::CBJCBIIMPNM*>** StaticGet_PNHBBMBGALN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::EnviromentSystemV2Space::PropertyType, ::CBJCBIIMPNM*>**>(::Il2CppClass::GetStaticFieldFromIndex(DGLGIFJEGMP_TypeDefinitionIndex, 0x32080u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x103696E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLGIFJEGMP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLGIFJEGMP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJIDBNJHKFA = ::CBJCBIIMPNM* (*)(::EnviromentSystemV2Space::PropertyType, const ::MethodInfo*);
    struct Hook_HJIDBNJHKFA { static constexpr ::std::uintptr_t rva = 0x103699A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIDBNJHKFA"; using Fn = Fn_HJIDBNJHKFA; };
    static ::CBJCBIIMPNM* HJIDBNJHKFA(::EnviromentSystemV2Space::PropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLGIFJEGMP_HJIDBNJHKFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBJCBIIMPNM* (*)(::EnviromentSystemV2Space::PropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLGIFJEGMP_HJIDBNJHKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGHEOGLMHBC = ::System::Void (*)(::EnviromentSystemV2Space::PropertyType, ::CBJCBIIMPNM*, const ::MethodInfo*);
    struct Hook_HGHEOGLMHBC { static constexpr ::std::uintptr_t rva = 0x10369B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHEOGLMHBC"; using Fn = Fn_HGHEOGLMHBC; };
    static ::System::Void HGHEOGLMHBC(::EnviromentSystemV2Space::PropertyType a1, ::CBJCBIIMPNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLGIFJEGMP_HGHEOGLMHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EnviromentSystemV2Space::PropertyType, ::CBJCBIIMPNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLGIFJEGMP_HGHEOGLMHBC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGLGIFJEGMP) == 0x10, "DGLGIFJEGMP size mismatch");
UNITYSDK_DIAG_POP
