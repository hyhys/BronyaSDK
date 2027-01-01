#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBDFBAFGGJD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1737FCF0)
#define GBDFBAFGGJD_AGNHJBPONJM_OFFSET UNITYSDK_OFFSET(0x1737FB50)

namespace offsets {
struct GBDFBAFGGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PDHNPBBMKGD = 0x4F650u;
    static constexpr ::std::uint32_t kStatic_HGLFLENHMBB = 0x4F658u;
    static constexpr ::std::uint32_t kStatic_JLALCNPLAPK = 0x4F660u;
    static constexpr ::std::uint32_t kStatic_NLJKLODIOJF = 0x4F668u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1737FCF0u;
    static constexpr ::std::uintptr_t kRva_AGNHJBPONJM = 0x1737FB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBDFBAFGGJD_TypeDefinitionIndex = 72144u;
#pragma pack(push, 1)
class GBDFBAFGGJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JHBKDMFDFHF** StaticGet_PDHNPBBMKGD() noexcept {
        return reinterpret_cast<::JHBKDMFDFHF**>(::Il2CppClass::GetStaticFieldFromIndex(GBDFBAFGGJD_TypeDefinitionIndex, 0x4F650u));
    }
    [[nodiscard]] static ::JAABBDCGHFF** StaticGet_HGLFLENHMBB() noexcept {
        return reinterpret_cast<::JAABBDCGHFF**>(::Il2CppClass::GetStaticFieldFromIndex(GBDFBAFGGJD_TypeDefinitionIndex, 0x4F658u));
    }
    [[nodiscard]] static ::MLNIAHKIEJH** StaticGet_JLALCNPLAPK() noexcept {
        return reinterpret_cast<::MLNIAHKIEJH**>(::Il2CppClass::GetStaticFieldFromIndex(GBDFBAFGGJD_TypeDefinitionIndex, 0x4F660u));
    }
    [[nodiscard]] static ::MKMLDELEKJC** StaticGet_NLJKLODIOJF() noexcept {
        return reinterpret_cast<::MKMLDELEKJC**>(::Il2CppClass::GetStaticFieldFromIndex(GBDFBAFGGJD_TypeDefinitionIndex, 0x4F668u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1737FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDFBAFGGJD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDFBAFGGJD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AGNHJBPONJM = ::ADDNEJFFFJB* (*)(::RPG::Client::NewsTicker__MoveDirectionType, const ::MethodInfo*);
    struct Hook_AGNHJBPONJM { static constexpr ::std::uintptr_t rva = 0x1737FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGNHJBPONJM"; using Fn = Fn_AGNHJBPONJM; };
    static ::ADDNEJFFFJB* AGNHJBPONJM(::RPG::Client::NewsTicker__MoveDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDFBAFGGJD_AGNHJBPONJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADDNEJFFFJB* (*)(::RPG::Client::NewsTicker__MoveDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDFBAFGGJD_AGNHJBPONJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBDFBAFGGJD) == 0x10, "GBDFBAFGGJD size mismatch");
UNITYSDK_DIAG_POP
