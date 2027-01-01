#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELJGGOHHBML_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32520)
#define ELJGGOHHBML_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F32530)
#define ELJGGOHHBML_OOAKPDFAKAC_OFFSET UNITYSDK_OFFSET(0x16F321A0)
#define ELJGGOHHBML_DFIJDDDDDBC_OFFSET UNITYSDK_OFFSET(0x16F322D0)

namespace offsets {
struct ELJGGOHHBML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BGPAHCAKLHB = 0x5EC0u;
    static constexpr ::std::uint32_t kStatic_IAKNMACGKNP = 0x5EC8u;
    static constexpr ::std::uint32_t kStatic_FGAMNKMFEAL = 0x5ED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F32520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F32530u;
    static constexpr ::std::uintptr_t kRva_OOAKPDFAKAC = 0x16F321A0u;
    static constexpr ::std::uintptr_t kRva_DFIJDDDDDBC = 0x16F322D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELJGGOHHBML_TypeDefinitionIndex = 73006u;
#pragma pack(push, 1)
class ELJGGOHHBML : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppArray<::UnityEngine::Material*>*>*>** StaticGet_BGPAHCAKLHB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppArray<::UnityEngine::Material*>*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ELJGGOHHBML_TypeDefinitionIndex, 0x5EC0u));
    }
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_IAKNMACGKNP() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(ELJGGOHHBML_TypeDefinitionIndex, 0x5EC8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_FGAMNKMFEAL() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(ELJGGOHHBML_TypeDefinitionIndex, 0x5ED0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F32520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJGGOHHBML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJGGOHHBML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F32530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJGGOHHBML_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJGGOHHBML_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OOAKPDFAKAC = ::Il2CppArray<::UnityEngine::Material*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OOAKPDFAKAC { static constexpr ::std::uintptr_t rva = 0x16F321A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAKPDFAKAC"; using Fn = Fn_OOAKPDFAKAC; };
    static ::Il2CppArray<::UnityEngine::Material*>* OOAKPDFAKAC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJGGOHHBML_OOAKPDFAKAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJGGOHHBML_OOAKPDFAKAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFIJDDDDDBC = ::System::Void (*)(::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_DFIJDDDDDBC { static constexpr ::std::uintptr_t rva = 0x16F322D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIJDDDDDBC"; using Fn = Fn_DFIJDDDDDBC; };
    static ::System::Void DFIJDDDDDBC(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJGGOHHBML_DFIJDDDDDBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJGGOHHBML_DFIJDDDDDBC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELJGGOHHBML) == 0x10, "ELJGGOHHBML size mismatch");
UNITYSDK_DIAG_POP
