#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HAGAFPDHLCK_CTOR_OFFSET UNITYSDK_OFFSET(0x17626040)
#define HAGAFPDHLCK_CFFLKCIPJKM_OFFSET UNITYSDK_OFFSET(0x176234E0)
#define HAGAFPDHLCK_LHOPKOFGELM_OFFSET UNITYSDK_OFFSET(0x17623F10)
#define HAGAFPDHLCK_GFHPMLDBFGB_OFFSET UNITYSDK_OFFSET(0x17624B40)
#define HAGAFPDHLCK_GFCAAHMGFDL_OFFSET UNITYSDK_OFFSET(0x17625510)

namespace offsets {
struct HAGAFPDHLCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17626040u;
    static constexpr ::std::uintptr_t kRva_CFFLKCIPJKM = 0x176234E0u;
    static constexpr ::std::uintptr_t kRva_LHOPKOFGELM = 0x17623F10u;
    static constexpr ::std::uintptr_t kRva_GFHPMLDBFGB = 0x17624B40u;
    static constexpr ::std::uintptr_t kRva_GFCAAHMGFDL = 0x17625510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGAFPDHLCK_TypeDefinitionIndex = 76985u;
#pragma pack(push, 1)
class HAGAFPDHLCK : public ::Il2CppObject {
public:
    using Section = ::HAGAFPDHLCK__Section;
    using SectionPoint = ::HAGAFPDHLCK__SectionPoint;
    using OLFNOOEBKIF = ::HAGAFPDHLCK__OLFNOOEBKIF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17626040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFFLKCIPJKM = ::UnityEngine::Mesh* (*)(::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFFLKCIPJKM { static constexpr ::std::uintptr_t rva = 0x176234E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFLKCIPJKM"; using Fn = Fn_CFFLKCIPJKM; };
    static ::UnityEngine::Mesh* CFFLKCIPJKM(::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_CFFLKCIPJKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_CFFLKCIPJKM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHOPKOFGELM = ::UnityEngine::Mesh* (*)(::HAGAFPDHLCK__Section*, ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHOPKOFGELM { static constexpr ::std::uintptr_t rva = 0x17623F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOPKOFGELM"; using Fn = Fn_LHOPKOFGELM; };
    static ::UnityEngine::Mesh* LHOPKOFGELM(::HAGAFPDHLCK__Section* a1, ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_LHOPKOFGELM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::HAGAFPDHLCK__Section*, ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_LHOPKOFGELM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFHPMLDBFGB = ::UnityEngine::Mesh* (*)(::HAGAFPDHLCK__Section*, ::HAGAFPDHLCK__OLFNOOEBKIF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFHPMLDBFGB { static constexpr ::std::uintptr_t rva = 0x17624B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHPMLDBFGB"; using Fn = Fn_GFHPMLDBFGB; };
    static ::UnityEngine::Mesh* GFHPMLDBFGB(::HAGAFPDHLCK__Section* a1, ::HAGAFPDHLCK__OLFNOOEBKIF* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_GFHPMLDBFGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::HAGAFPDHLCK__Section*, ::HAGAFPDHLCK__OLFNOOEBKIF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_GFHPMLDBFGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFCAAHMGFDL = ::UnityEngine::Mesh* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GFCAAHMGFDL { static constexpr ::std::uintptr_t rva = 0x17625510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCAAHMGFDL"; using Fn = Fn_GFCAAHMGFDL; };
    static ::UnityEngine::Mesh* GFCAAHMGFDL(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_GFCAAHMGFDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_GFCAAHMGFDL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGAFPDHLCK) == 0x10, "HAGAFPDHLCK size mismatch");
UNITYSDK_DIAG_POP
