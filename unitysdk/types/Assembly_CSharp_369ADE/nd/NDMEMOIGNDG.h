#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDMEMOIGNDG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBCCA60)
#define NDMEMOIGNDG_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCBCBFE0)
#define NDMEMOIGNDG_OMNGJIFEIFH_OFFSET UNITYSDK_OFFSET(0xCBCC3A0)
#define NDMEMOIGNDG_BBEGCJHDGHL_OFFSET UNITYSDK_OFFSET(0xCBCC8F0)

namespace offsets {
struct NDMEMOIGNDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JIGBCKKNLOA = 0x28770u;
    static constexpr ::std::uint32_t kStatic_EAMPGPHCHHL = 0x28778u;
    static constexpr ::std::uint32_t kStatic_JCMHNBPCBBO = 0x28780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBCCA60u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCBCBFE0u;
    static constexpr ::std::uintptr_t kRva_OMNGJIFEIFH = 0xCBCC3A0u;
    static constexpr ::std::uintptr_t kRva_BBEGCJHDGHL = 0xCBCC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMEMOIGNDG_TypeDefinitionIndex = 72426u;
#pragma pack(push, 1)
class NDMEMOIGNDG : public ::Il2CppObject {
public:
    using JFPGJFMBMFG = ::NDMEMOIGNDG__JFPGJFMBMFG;
    using AEHDMKEGOLF = ::NDMEMOIGNDG__AEHDMKEGOLF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::CBOICBCAHBE*>** StaticGet_JIGBCKKNLOA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::CBOICBCAHBE*>**>(::Il2CppClass::GetStaticFieldFromIndex(NDMEMOIGNDG_TypeDefinitionIndex, 0x28770u));
    }
    [[nodiscard]] static ::Il2CppList<::CBOICBCAHBE*>** StaticGet_EAMPGPHCHHL() noexcept {
        return reinterpret_cast<::Il2CppList<::CBOICBCAHBE*>**>(::Il2CppClass::GetStaticFieldFromIndex(NDMEMOIGNDG_TypeDefinitionIndex, 0x28778u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::NDMEMOIGNDG__AEHDMKEGOLF*>** StaticGet_JCMHNBPCBBO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::NDMEMOIGNDG__AEHDMKEGOLF*>**>(::Il2CppClass::GetStaticFieldFromIndex(NDMEMOIGNDG_TypeDefinitionIndex, 0x28780u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBCCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCBCBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    static ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_BJMNKLGEMPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OMNGJIFEIFH = ::System::Void (*)(::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*);
    struct Hook_OMNGJIFEIFH { static constexpr ::std::uintptr_t rva = 0xCBCC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNGJIFEIFH"; using Fn = Fn_OMNGJIFEIFH; };
    static ::System::Void OMNGJIFEIFH(::System::String* a1, ::NDMEMOIGNDG__JFPGJFMBMFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_OMNGJIFEIFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_OMNGJIFEIFH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BBEGCJHDGHL = ::System::Void (*)(::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*);
    struct Hook_BBEGCJHDGHL { static constexpr ::std::uintptr_t rva = 0xCBCC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEGCJHDGHL"; using Fn = Fn_BBEGCJHDGHL; };
    static ::System::Void BBEGCJHDGHL(::System::String* a1, ::NDMEMOIGNDG__JFPGJFMBMFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_BBEGCJHDGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_BBEGCJHDGHL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMEMOIGNDG) == 0x10, "NDMEMOIGNDG size mismatch");
UNITYSDK_DIAG_POP
