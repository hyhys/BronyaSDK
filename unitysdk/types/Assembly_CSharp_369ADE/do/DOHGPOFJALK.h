#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DOHGPOFJALK_CTOR_OFFSET UNITYSDK_OFFSET(0x13E99450)
#define DOHGPOFJALK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E99460)
#define DOHGPOFJALK_CLEAR_OFFSET UNITYSDK_OFFSET(0x13E994D0)
#define DOHGPOFJALK_FHDMIIFONFC_OFFSET UNITYSDK_OFFSET(0x13E99520)
#define DOHGPOFJALK_CNNGDCBEDFL_OFFSET UNITYSDK_OFFSET(0x13E99570)
#define DOHGPOFJALK_EGMELAHBFNE_OFFSET UNITYSDK_OFFSET(0x13E995C0)
#define DOHGPOFJALK_KMMFCCGJNMP_OFFSET UNITYSDK_OFFSET(0x13E99610)
#define DOHGPOFJALK_IGGELNKAMNJ_OFFSET UNITYSDK_OFFSET(0x13E996B0)

namespace offsets {
struct DOHGPOFJALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80538u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLBAAKBKFLC = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_DEIIMEECCKK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E99450u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x13E99460u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x13E994D0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_FHDMIIFONFC = 0x13E99520u;
    static constexpr ::std::uintptr_t kRva_CNNGDCBEDFL = 0x13E99570u;
    static constexpr ::std::uintptr_t kRva_EGMELAHBFNE = 0x13E995C0u;
    static constexpr ::std::uintptr_t kRva_KMMFCCGJNMP = 0x13E99610u;
    static constexpr ::std::uintptr_t kRva_IGGELNKAMNJ = 0x13E996B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOHGPOFJALK_TypeDefinitionIndex = 80538u;
#pragma pack(push, 1)
class DOHGPOFJALK : public ::Il2CppObject {
public:
    ::UnityEngine::Rigidbody* LLBAAKBKFLC; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
    ::HIOEAKHGILF* GGKGFABFGFE; // 0x20
    ::UnityEngine::Vector3 DEIIMEECCKK; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E99450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, ::UnityEngine::Rigidbody*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x13E99460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Rigidbody* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::HIOEAKHGILF*, ::UnityEngine::Rigidbody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x13E994D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHDMIIFONFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHDMIIFONFC { static constexpr ::std::uintptr_t rva = 0x13E99520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDMIIFONFC"; using Fn = Fn_FHDMIIFONFC; };
    ::System::Void FHDMIIFONFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_FHDMIIFONFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_FHDMIIFONFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNNGDCBEDFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNNGDCBEDFL { static constexpr ::std::uintptr_t rva = 0x13E99570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNGDCBEDFL"; using Fn = Fn_CNNGDCBEDFL; };
    ::System::Void CNNGDCBEDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_CNNGDCBEDFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_CNNGDCBEDFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGMELAHBFNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGMELAHBFNE { static constexpr ::std::uintptr_t rva = 0x13E995C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMELAHBFNE"; using Fn = Fn_EGMELAHBFNE; };
    ::System::Boolean EGMELAHBFNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_EGMELAHBFNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_EGMELAHBFNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMMFCCGJNMP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KMMFCCGJNMP { static constexpr ::std::uintptr_t rva = 0x13E99610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMMFCCGJNMP"; using Fn = Fn_KMMFCCGJNMP; };
    ::UnityEngine::Vector3 KMMFCCGJNMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_KMMFCCGJNMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_KMMFCCGJNMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGELNKAMNJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IGGELNKAMNJ { static constexpr ::std::uintptr_t rva = 0x13E996B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGELNKAMNJ"; using Fn = Fn_IGGELNKAMNJ; };
    ::System::Void IGGELNKAMNJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHGPOFJALK_IGGELNKAMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHGPOFJALK_IGGELNKAMNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOHGPOFJALK) == 0x38, "DOHGPOFJALK size mismatch");
static_assert(offsetof(DOHGPOFJALK, LLBAAKBKFLC) == 0x10, "DOHGPOFJALK.LLBAAKBKFLC offset mismatch");
static_assert(offsetof(DOHGPOFJALK, PDENFEFCAGN) == 0x18, "DOHGPOFJALK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DOHGPOFJALK, GGKGFABFGFE) == 0x20, "DOHGPOFJALK.GGKGFABFGFE offset mismatch");
static_assert(offsetof(DOHGPOFJALK, DEIIMEECCKK) == 0x28, "DOHGPOFJALK.DEIIMEECCKK offset mismatch");
UNITYSDK_DIAG_POP
