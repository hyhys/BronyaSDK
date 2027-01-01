#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IILAKNBLGBD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HNFAPJIKBEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178717E0)
#define HNFAPJIKBEJ_ICLGCHLMJHC_OFFSET UNITYSDK_OFFSET(0x17871390)
#define HNFAPJIKBEJ_PCDLKLNDNKO_OFFSET UNITYSDK_OFFSET(0x17871400)
#define HNFAPJIKBEJ_KODNOFIPEOH_OFFSET UNITYSDK_OFFSET(0x17871470)
#define HNFAPJIKBEJ_ENMMCCNFDGC_OFFSET UNITYSDK_OFFSET(0x178714F0)
#define HNFAPJIKBEJ_NJGKMOFAONL_OFFSET UNITYSDK_OFFSET(0x178715C0)

namespace offsets {
struct HNFAPJIKBEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51428u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBAAJJBPIP = 0x68u;
    static constexpr ::std::uint32_t kStatic_LPOEMAMIKMC = 0x50D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178717E0u;
    static constexpr ::std::uintptr_t kRva_ICLGCHLMJHC = 0x17871390u;
    static constexpr int kSlot_ICLGCHLMJHC = 7;
    static constexpr ::std::uintptr_t kRva_PCDLKLNDNKO = 0x17871400u;
    static constexpr int kSlot_PCDLKLNDNKO = 12;
    static constexpr ::std::uintptr_t kRva_KODNOFIPEOH = 0x17871470u;
    static constexpr int kSlot_KODNOFIPEOH = 10;
    static constexpr ::std::uintptr_t kRva_ENMMCCNFDGC = 0x178714F0u;
    static constexpr int kSlot_ENMMCCNFDGC = 11;
    static constexpr ::std::uintptr_t kRva_NJGKMOFAONL = 0x178715C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFAPJIKBEJ_TypeDefinitionIndex = 51428u;
#pragma pack(push, 1)
class HNFAPJIKBEJ : public ::IILAKNBLGBD {
public:
    ::System::Int32 OCBAAJJBPIP; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Texture** StaticGet_LPOEMAMIKMC() noexcept {
        return reinterpret_cast<::UnityEngine::Texture**>(::Il2CppClass::GetStaticFieldFromIndex(HNFAPJIKBEJ_TypeDefinitionIndex, 0x50D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178717E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLGCHLMJHC = ::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICLGCHLMJHC { static constexpr ::std::uintptr_t rva = 0x17871390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ICLGCHLMJHC"; using Fn = Fn_ICLGCHLMJHC; };
    ::UnityEngine::Texture* ICLGCHLMJHC(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_ICLGCHLMJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_ICLGCHLMJHC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_ICLGCHLMJHC(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_PCDLKLNDNKO = ::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*);
    struct Hook_PCDLKLNDNKO { static constexpr ::std::uintptr_t rva = 0x17871400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PCDLKLNDNKO"; using Fn = Fn_PCDLKLNDNKO; };
    ::UnityEngine::Texture* PCDLKLNDNKO(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_PCDLKLNDNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_PCDLKLNDNKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_PCDLKLNDNKO(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_KODNOFIPEOH = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_KODNOFIPEOH { static constexpr ::std::uintptr_t rva = 0x17871470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KODNOFIPEOH"; using Fn = Fn_KODNOFIPEOH; };
    ::UnityEngine::Texture* KODNOFIPEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_KODNOFIPEOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_KODNOFIPEOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_KODNOFIPEOH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENMMCCNFDGC = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_ENMMCCNFDGC { static constexpr ::std::uintptr_t rva = 0x178714F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ENMMCCNFDGC"; using Fn = Fn_ENMMCCNFDGC; };
    ::UnityEngine::Texture* ENMMCCNFDGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_ENMMCCNFDGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_ENMMCCNFDGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_ENMMCCNFDGC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NJGKMOFAONL = ::System::Void (*)(void*, ::UnityEngine::Cubemap*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_NJGKMOFAONL { static constexpr ::std::uintptr_t rva = 0x178715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGKMOFAONL"; using Fn = Fn_NJGKMOFAONL; };
    ::System::Void NJGKMOFAONL(::UnityEngine::Cubemap* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFAPJIKBEJ_NJGKMOFAONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Cubemap*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFAPJIKBEJ_NJGKMOFAONL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFAPJIKBEJ) == 0x70, "HNFAPJIKBEJ size mismatch");
static_assert(offsetof(HNFAPJIKBEJ, OCBAAJJBPIP) == 0x68, "HNFAPJIKBEJ.OCBAAJJBPIP offset mismatch");
UNITYSDK_DIAG_POP
