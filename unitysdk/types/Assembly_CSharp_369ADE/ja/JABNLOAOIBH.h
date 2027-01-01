#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JABNLOAOIBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF4A510)
#define JABNLOAOIBH_AFJIIFDOJMJ_OFFSET UNITYSDK_OFFSET(0xBF46E80)
#define JABNLOAOIBH_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0xBF46FC0)
#define JABNLOAOIBH_MMKEHEJPCDC_OFFSET UNITYSDK_OFFSET(0xBF471D0)
#define JABNLOAOIBH_INHBHGCOPOO_OFFSET UNITYSDK_OFFSET(0xBF4A1D0)
#define JABNLOAOIBH_HIPGBJJFJCF_OFFSET UNITYSDK_OFFSET(0xBF48C90)
#define JABNLOAOIBH_NMGEGNECDLA_OFFSET UNITYSDK_OFFSET(0xBF4A140)

namespace offsets {
struct JABNLOAOIBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50379u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ILPOECBBOMG = 0x77D60u;
    static constexpr ::std::uint32_t kStatic_BDHAOINGJLC = 0x77D68u;
    static constexpr ::std::uint32_t kStatic_BDLABNOJLAH = 0x77D70u;
    static constexpr ::std::uint32_t kStatic_MLNEFFDMNMM = 0x77D78u;
    static constexpr ::std::uint32_t kStatic_IKFPMGIAJHI = 0x77D80u;
    static constexpr ::std::uint32_t kStatic_NBHFAKPKFAB = 0x77D88u;
    static constexpr ::std::uint32_t kStatic_JGFHAJBFHJC = 0x77D90u;
    static constexpr ::std::uint32_t kStatic_EBNCHKLGCLC = 0x16400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF4A510u;
    static constexpr ::std::uintptr_t kRva_AFJIIFDOJMJ = 0xBF46E80u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0xBF46FC0u;
    static constexpr ::std::uintptr_t kRva_MMKEHEJPCDC = 0xBF471D0u;
    static constexpr ::std::uintptr_t kRva_INHBHGCOPOO = 0xBF4A1D0u;
    static constexpr ::std::uintptr_t kRva_HIPGBJJFJCF = 0xBF48C90u;
    static constexpr ::std::uintptr_t kRva_NMGEGNECDLA = 0xBF4A140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABNLOAOIBH_TypeDefinitionIndex = 50379u;
#pragma pack(push, 1)
class JABNLOAOIBH : public ::Il2CppObject {
public:
    using u_u_c = ::JABNLOAOIBH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Timeline::TimelineClip*, ::Il2CppList<::UnityEngine::GameObject*>*>** StaticGet_ILPOECBBOMG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Timeline::TimelineClip*, ::Il2CppList<::UnityEngine::GameObject*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BDHAOINGJLC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D68u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::Il2CppObject*>*>** StaticGet_BDLABNOJLAH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::Il2CppObject*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D70u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>** StaticGet_MLNEFFDMNMM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D78u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>** StaticGet_IKFPMGIAJHI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D80u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_NBHFAKPKFAB() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JGFHAJBFHJC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x77D90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EBNCHKLGCLC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH_TypeDefinitionIndex, 0x16400u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF4A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AFJIIFDOJMJ = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_AFJIIFDOJMJ { static constexpr ::std::uintptr_t rva = 0xBF46E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJIIFDOJMJ"; using Fn = Fn_AFJIIFDOJMJ; };
    static ::System::Void AFJIIFDOJMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_AFJIIFDOJMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_AFJIIFDOJMJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>* (*)(::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0xBF46FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    static ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>* MJEODHKPKEB(::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>* (*)(::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_MJEODHKPKEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMKEHEJPCDC = ::System::Void (*)(::Il2CppList<::UnityEngine::Timeline::TimelineAsset*>*, ::UnityEngine::Transform*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_MMKEHEJPCDC { static constexpr ::std::uintptr_t rva = 0xBF471D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKEHEJPCDC"; using Fn = Fn_MMKEHEJPCDC; };
    static ::System::Void MMKEHEJPCDC(::Il2CppList<::UnityEngine::Timeline::TimelineAsset*>* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Playables::PlayableDirector* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_MMKEHEJPCDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Timeline::TimelineAsset*>*, ::UnityEngine::Transform*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_MMKEHEJPCDC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_INHBHGCOPOO = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_INHBHGCOPOO { static constexpr ::std::uintptr_t rva = 0xBF4A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHBHGCOPOO"; using Fn = Fn_INHBHGCOPOO; };
    static ::System::Void INHBHGCOPOO(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_INHBHGCOPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_INHBHGCOPOO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HIPGBJJFJCF = ::Il2CppObject* (*)(::UnityEngine::Timeline::TimelineClip*, ::System::String*, const ::MethodInfo*);
    struct Hook_HIPGBJJFJCF { static constexpr ::std::uintptr_t rva = 0xBF48C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPGBJJFJCF"; using Fn = Fn_HIPGBJJFJCF; };
    static ::Il2CppObject* HIPGBJJFJCF(::UnityEngine::Timeline::TimelineClip* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_HIPGBJJFJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Timeline::TimelineClip*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_HIPGBJJFJCF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMGEGNECDLA = ::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NMGEGNECDLA { static constexpr ::std::uintptr_t rva = 0xBF4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGEGNECDLA"; using Fn = Fn_NMGEGNECDLA; };
    static ::UnityEngine::GameObject* NMGEGNECDLA(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_NMGEGNECDLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_NMGEGNECDLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABNLOAOIBH) == 0x10, "JABNLOAOIBH size mismatch");
UNITYSDK_DIAG_POP
