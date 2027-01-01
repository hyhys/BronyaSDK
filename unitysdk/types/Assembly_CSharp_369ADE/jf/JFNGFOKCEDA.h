#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JFNGFOKCEDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC084AF0)
#define JFNGFOKCEDA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0882D0)
#define JFNGFOKCEDA_HJPEGIKKEDD_OFFSET UNITYSDK_OFFSET(0xC0850D0)
#define JFNGFOKCEDA_FGPKFFAGPIH_OFFSET UNITYSDK_OFFSET(0xC0862E0)
#define JFNGFOKCEDA_EFHFJKHKECL_OFFSET UNITYSDK_OFFSET(0xC086820)
#define JFNGFOKCEDA_BOLLONBJHLE_OFFSET UNITYSDK_OFFSET(0xC087000)
#define JFNGFOKCEDA_AIAOLILCOOM_OFFSET UNITYSDK_OFFSET(0xC087440)
#define JFNGFOKCEDA_JBFFMEENCDG_OFFSET UNITYSDK_OFFSET(0xC087900)
#define JFNGFOKCEDA_CNNHJEPALLI_OFFSET UNITYSDK_OFFSET(0xC085160)
#define JFNGFOKCEDA_DNBKGJPGEEC_OFFSET UNITYSDK_OFFSET(0xC087B90)
#define JFNGFOKCEDA_ECFEIIGEIDP_OFFSET UNITYSDK_OFFSET(0xC085760)
#define JFNGFOKCEDA_GCPINDPIIKB_OFFSET UNITYSDK_OFFSET(0xC0880C0)
#define JFNGFOKCEDA_ECHFJMKBEDP_OFFSET UNITYSDK_OFFSET(0xC087CC0)

namespace offsets {
struct JFNGFOKCEDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFPBIHEFOBN = 0x10u;
    static constexpr ::std::size_t kField_ALDHNEADDBL = 0x18u;
    static constexpr ::std::uint32_t kStatic_DOGCPKEDCPD = 0x16840u;
    static constexpr ::std::uint32_t kStatic_HBEFIMAAJHD = 0x16844u;
    static constexpr ::std::uint32_t kStatic_AHDCEJGBNNO = 0x16848u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC084AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0882D0u;
    static constexpr ::std::uintptr_t kRva_HJPEGIKKEDD = 0xC0850D0u;
    static constexpr int kSlot_HJPEGIKKEDD = 4;
    static constexpr ::std::uintptr_t kRva_FGPKFFAGPIH = 0xC0862E0u;
    static constexpr int kSlot_FGPKFFAGPIH = 5;
    static constexpr ::std::uintptr_t kRva_EFHFJKHKECL = 0xC086820u;
    static constexpr int kSlot_EFHFJKHKECL = 6;
    static constexpr ::std::uintptr_t kRva_BOLLONBJHLE = 0xC087000u;
    static constexpr int kSlot_BOLLONBJHLE = 7;
    static constexpr ::std::uintptr_t kRva_AIAOLILCOOM = 0xC087440u;
    static constexpr int kSlot_AIAOLILCOOM = 8;
    static constexpr ::std::uintptr_t kRva_JBFFMEENCDG = 0xC087900u;
    static constexpr int kSlot_JBFFMEENCDG = 9;
    static constexpr ::std::uintptr_t kRva_CNNHJEPALLI = 0xC085160u;
    static constexpr ::std::uintptr_t kRva_DNBKGJPGEEC = 0xC087B90u;
    static constexpr ::std::uintptr_t kRva_ECFEIIGEIDP = 0xC085760u;
    static constexpr ::std::uintptr_t kRva_GCPINDPIIKB = 0xC0880C0u;
    static constexpr ::std::uintptr_t kRva_ECHFJMKBEDP = 0xC087CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFNGFOKCEDA_TypeDefinitionIndex = 64963u;
#pragma pack(push, 1)
class JFNGFOKCEDA : public ::Il2CppObject {
public:
    ::FEGCOEBBCCC* IFPBIHEFOBN; // 0x10
    ::System::Single ALDHNEADDBL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DOGCPKEDCPD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JFNGFOKCEDA_TypeDefinitionIndex, 0x16840u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HBEFIMAAJHD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JFNGFOKCEDA_TypeDefinitionIndex, 0x16844u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AHDCEJGBNNO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JFNGFOKCEDA_TypeDefinitionIndex, 0x16848u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FEGCOEBBCCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC084AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FEGCOEBBCCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEGCOEBBCCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0882D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJPEGIKKEDD = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_HJPEGIKKEDD { static constexpr ::std::uintptr_t rva = 0xC0850D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJPEGIKKEDD"; using Fn = Fn_HJPEGIKKEDD; };
    ::System::Void HJPEGIKKEDD(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_HJPEGIKKEDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_HJPEGIKKEDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HJPEGIKKEDD(::Il2CppObject* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FGPKFFAGPIH = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_FGPKFFAGPIH { static constexpr ::std::uintptr_t rva = 0xC0862E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FGPKFFAGPIH"; using Fn = Fn_FGPKFFAGPIH; };
    ::System::Void FGPKFFAGPIH(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_FGPKFFAGPIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_FGPKFFAGPIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FGPKFFAGPIH(::UnityEngine::Color a1, ::UnityEngine::Color a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EFHFJKHKECL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFHFJKHKECL { static constexpr ::std::uintptr_t rva = 0xC086820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EFHFJKHKECL"; using Fn = Fn_EFHFJKHKECL; };
    ::System::Void EFHFJKHKECL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_EFHFJKHKECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_EFHFJKHKECL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHFJKHKECL(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BOLLONBJHLE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOLLONBJHLE { static constexpr ::std::uintptr_t rva = 0xC087000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOLLONBJHLE"; using Fn = Fn_BOLLONBJHLE; };
    ::System::Void BOLLONBJHLE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_BOLLONBJHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_BOLLONBJHLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOLLONBJHLE(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AIAOLILCOOM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AIAOLILCOOM { static constexpr ::std::uintptr_t rva = 0xC087440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AIAOLILCOOM"; using Fn = Fn_AIAOLILCOOM; };
    ::System::Void AIAOLILCOOM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_AIAOLILCOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_AIAOLILCOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIAOLILCOOM(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JBFFMEENCDG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBFFMEENCDG { static constexpr ::std::uintptr_t rva = 0xC087900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JBFFMEENCDG"; using Fn = Fn_JBFFMEENCDG; };
    ::System::Void JBFFMEENCDG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_JBFFMEENCDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_JBFFMEENCDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JBFFMEENCDG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CNNHJEPALLI = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNNHJEPALLI { static constexpr ::std::uintptr_t rva = 0xC085160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNHJEPALLI"; using Fn = Fn_CNNHJEPALLI; };
    ::System::Boolean CNNHJEPALLI(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_CNNHJEPALLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_CNNHJEPALLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNBKGJPGEEC = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_DNBKGJPGEEC { static constexpr ::std::uintptr_t rva = 0xC087B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBKGJPGEEC"; using Fn = Fn_DNBKGJPGEEC; };
    ::System::Void DNBKGJPGEEC(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_DNBKGJPGEEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_DNBKGJPGEEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECFEIIGEIDP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ECFEIIGEIDP { static constexpr ::std::uintptr_t rva = 0xC085760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECFEIIGEIDP"; using Fn = Fn_ECFEIIGEIDP; };
    ::System::Void ECFEIIGEIDP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_ECFEIIGEIDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_ECFEIIGEIDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCPINDPIIKB = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GCPINDPIIKB { static constexpr ::std::uintptr_t rva = 0xC0880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPINDPIIKB"; using Fn = Fn_GCPINDPIIKB; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* GCPINDPIIKB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_GCPINDPIIKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_GCPINDPIIKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECHFJMKBEDP = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_ECHFJMKBEDP { static constexpr ::std::uintptr_t rva = 0xC087CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHFJMKBEDP"; using Fn = Fn_ECHFJMKBEDP; };
    ::System::Void ECHFJMKBEDP(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNGFOKCEDA_ECHFJMKBEDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNGFOKCEDA_ECHFJMKBEDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFNGFOKCEDA) == 0x20, "JFNGFOKCEDA size mismatch");
static_assert(offsetof(JFNGFOKCEDA, IFPBIHEFOBN) == 0x10, "JFNGFOKCEDA.IFPBIHEFOBN offset mismatch");
static_assert(offsetof(JFNGFOKCEDA, ALDHNEADDBL) == 0x18, "JFNGFOKCEDA.ALDHNEADDBL offset mismatch");
UNITYSDK_DIAG_POP
