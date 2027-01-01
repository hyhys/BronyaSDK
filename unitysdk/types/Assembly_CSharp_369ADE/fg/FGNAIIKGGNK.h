#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FGNAIIKGGNK_CCTOR_OFFSET UNITYSDK_OFFSET(0x171BB8C0)
#define FGNAIIKGGNK_JDDHNBGKMGA_OFFSET UNITYSDK_OFFSET(0x171BA190)
#define FGNAIIKGGNK_MEHBHHHNENB_OFFSET UNITYSDK_OFFSET(0x171BA4E0)
#define FGNAIIKGGNK_OGBIIDGLGNG_OFFSET UNITYSDK_OFFSET(0x171BA610)
#define FGNAIIKGGNK_EHKJANNLPNC_OFFSET UNITYSDK_OFFSET(0x171BA9E0)
#define FGNAIIKGGNK_CDOGGNBAIMO_OFFSET UNITYSDK_OFFSET(0x171BAEF0)
#define FGNAIIKGGNK_KJPPKJMLOGJ_OFFSET UNITYSDK_OFFSET(0x171BB350)

namespace offsets {
struct FGNAIIKGGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LOBGBIGJEEM = 0x2E870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171BB8C0u;
    static constexpr ::std::uintptr_t kRva_JDDHNBGKMGA = 0x171BA190u;
    static constexpr ::std::uintptr_t kRva_MEHBHHHNENB = 0x171BA4E0u;
    static constexpr ::std::uintptr_t kRva_OGBIIDGLGNG = 0x171BA610u;
    static constexpr ::std::uintptr_t kRva_EHKJANNLPNC = 0x171BA9E0u;
    static constexpr ::std::uintptr_t kRva_CDOGGNBAIMO = 0x171BAEF0u;
    static constexpr ::std::uintptr_t kRva_KJPPKJMLOGJ = 0x171BB350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGNAIIKGGNK_TypeDefinitionIndex = 57054u;
#pragma pack(push, 1)
class FGNAIIKGGNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_LOBGBIGJEEM() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(FGNAIIKGGNK_TypeDefinitionIndex, 0x2E870u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171BB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JDDHNBGKMGA = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_JDDHNBGKMGA { static constexpr ::std::uintptr_t rva = 0x171BA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDHNBGKMGA"; using Fn = Fn_JDDHNBGKMGA; };
    static ::System::Boolean JDDHNBGKMGA(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::RaycastHit* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_JDDHNBGKMGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_JDDHNBGKMGA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MEHBHHHNENB = ::System::Int32 (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_MEHBHHHNENB { static constexpr ::std::uintptr_t rva = 0x171BA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHBHHHNENB"; using Fn = Fn_MEHBHHHNENB; };
    static ::System::Int32 MEHBHHHNENB(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_MEHBHHHNENB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_MEHBHHHNENB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OGBIIDGLGNG = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGBIIDGLGNG { static constexpr ::std::uintptr_t rva = 0x171BA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBIIDGLGNG"; using Fn = Fn_OGBIIDGLGNG; };
    static ::System::Boolean OGBIIDGLGNG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::RaycastHit* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_OGBIIDGLGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_OGBIIDGLGNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EHKJANNLPNC = ::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHKJANNLPNC { static constexpr ::std::uintptr_t rva = 0x171BA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKJANNLPNC"; using Fn = Fn_EHKJANNLPNC; };
    static ::System::Int32 EHKJANNLPNC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Collider*>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_EHKJANNLPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_EHKJANNLPNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CDOGGNBAIMO = ::System::Int32 (*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDOGGNBAIMO { static constexpr ::std::uintptr_t rva = 0x171BAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOGGNBAIMO"; using Fn = Fn_CDOGGNBAIMO; };
    static ::System::Int32 CDOGGNBAIMO(::UnityEngine::Vector3 a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_CDOGGNBAIMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_CDOGGNBAIMO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJPPKJMLOGJ = ::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJPPKJMLOGJ { static constexpr ::std::uintptr_t rva = 0x171BB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPPKJMLOGJ"; using Fn = Fn_KJPPKJMLOGJ; };
    static ::System::Int32 KJPPKJMLOGJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, ::UnityEngine::Quaternion a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNAIIKGGNK_KJPPKJMLOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNAIIKGGNK_KJPPKJMLOGJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGNAIIKGGNK) == 0x10, "FGNAIIKGGNK size mismatch");
UNITYSDK_DIAG_POP
