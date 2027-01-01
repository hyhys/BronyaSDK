#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLCNECHMMNG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHFJNJBJMBH_CTOR_OFFSET UNITYSDK_OFFSET(0x174A9DC0)
#define GHFJNJBJMBH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174A9B90)
#define GHFJNJBJMBH_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x174A9C70)
#define GHFJNJBJMBH_GMLBJJLBPMF_OFFSET UNITYSDK_OFFSET(0x174A9CE0)
#define GHFJNJBJMBH_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x174A9D70)

namespace offsets {
struct GHFJNJBJMBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83435u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_AHANGHKAIBO = 0x24u;
    static constexpr ::std::size_t kField_CEIBKEBGAGI = 0x34u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A9DC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x174A9B90u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x174A9C70u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_GMLBJJLBPMF = 0x174A9CE0u;
    static constexpr int kSlot_GMLBJJLBPMF = 8;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x174A9D70u;
    static constexpr int kSlot_HDOFEPFEOEB = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFJNJBJMBH_TypeDefinitionIndex = 83435u;
#pragma pack(push, 1)
class GHFJNJBJMBH : public ::JLCNECHMMNG {
public:
    ::System::Single HBDJCFFDGDD; // 0x20
    ::UnityEngine::Quaternion AHANGHKAIBO; // 0x24
    ::System::Single CEIBKEBGAGI; // 0x34
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFJNJBJMBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFJNJBJMBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Action*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x174A9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Action* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFJNJBJMBH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFJNJBJMBH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x174A9C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFJNJBJMBH_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFJNJBJMBH_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GMLBJJLBPMF = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GMLBJJLBPMF { static constexpr ::std::uintptr_t rva = 0x174A9CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMLBJJLBPMF"; using Fn = Fn_GMLBJJLBPMF; };
    ::System::Boolean GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFJNJBJMBH_GMLBJJLBPMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFJNJBJMBH_GMLBJJLBPMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x174A9D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFJNJBJMBH_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFJNJBJMBH_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFJNJBJMBH) == 0x48, "GHFJNJBJMBH size mismatch");
static_assert(offsetof(GHFJNJBJMBH, HBDJCFFDGDD) == 0x20, "GHFJNJBJMBH.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GHFJNJBJMBH, AHANGHKAIBO) == 0x24, "GHFJNJBJMBH.AHANGHKAIBO offset mismatch");
static_assert(offsetof(GHFJNJBJMBH, CEIBKEBGAGI) == 0x34, "GHFJNJBJMBH.CEIBKEBGAGI offset mismatch");
static_assert(offsetof(GHFJNJBJMBH, PDJBFBPEHFE) == 0x38, "GHFJNJBJMBH.PDJBFBPEHFE offset mismatch");
UNITYSDK_DIAG_POP
