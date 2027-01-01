#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNBGLHMGPIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNCBHOFEOCO_CTOR_OFFSET UNITYSDK_OFFSET(0x137E3ED0)
#define DNCBHOFEOCO_JHJBFPEGLFG_OFFSET UNITYSDK_OFFSET(0x137E4110)
#define DNCBHOFEOCO_GEAANIJKBOC_OFFSET UNITYSDK_OFFSET(0x137E4610)
#define DNCBHOFEOCO_CBNCMDMPEIH_OFFSET UNITYSDK_OFFSET(0x137E47C0)
#define DNCBHOFEOCO_JNFOEMMIDGC_OFFSET UNITYSDK_OFFSET(0x137E4950)
#define DNCBHOFEOCO_FNHLFFNAMLA_OFFSET UNITYSDK_OFFSET(0x137E4C20)
#define DNCBHOFEOCO_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x137E4C80)
#define DNCBHOFEOCO_OODLFOODKCO_OFFSET UNITYSDK_OFFSET(0x137E4ED0)
#define DNCBHOFEOCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137E4EE0)

namespace offsets {
struct DNCBHOFEOCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKOPNAOCEPK = 0x10u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::size_t kField_DCEFEJNMMFO = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137E3ED0u;
    static constexpr ::std::uintptr_t kRva_JHJBFPEGLFG = 0x137E4110u;
    static constexpr ::std::uintptr_t kRva_GEAANIJKBOC = 0x137E4610u;
    static constexpr ::std::uintptr_t kRva_CBNCMDMPEIH = 0x137E47C0u;
    static constexpr ::std::uintptr_t kRva_JNFOEMMIDGC = 0x137E4950u;
    static constexpr ::std::uintptr_t kRva_FNHLFFNAMLA = 0x137E4C20u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x137E4C80u;
    static constexpr ::std::uintptr_t kRva_OODLFOODKCO = 0x137E4ED0u;
    static constexpr int kSlot_OODLFOODKCO = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137E4EE0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNCBHOFEOCO_TypeDefinitionIndex = 88062u;
#pragma pack(push, 1)
class DNCBHOFEOCO : public ::Il2CppObject {
public:
    ::R3::CompositeDisposable* GKOPNAOCEPK; // 0x10
    ::Il2CppObject* GCIKKMGIPIO; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::System::Boolean DCEFEJNMMFO; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCIIACPKFGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137E3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCIIACPKFGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCIIACPKFGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHJBFPEGLFG = ::System::Void (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*);
    struct Hook_JHJBFPEGLFG { static constexpr ::std::uintptr_t rva = 0x137E4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJBFPEGLFG"; using Fn = Fn_JHJBFPEGLFG; };
    ::System::Void JHJBFPEGLFG(::NNBGLHMGPIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_JHJBFPEGLFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_JHJBFPEGLFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEAANIJKBOC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEAANIJKBOC { static constexpr ::std::uintptr_t rva = 0x137E4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEAANIJKBOC"; using Fn = Fn_GEAANIJKBOC; };
    ::System::Int32 GEAANIJKBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_GEAANIJKBOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_GEAANIJKBOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBNCMDMPEIH = ::UnityEngine::Vector3 (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*);
    struct Hook_CBNCMDMPEIH { static constexpr ::std::uintptr_t rva = 0x137E47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBNCMDMPEIH"; using Fn = Fn_CBNCMDMPEIH; };
    ::UnityEngine::Vector3 CBNCMDMPEIH(::NNBGLHMGPIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_CBNCMDMPEIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_CBNCMDMPEIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNFOEMMIDGC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JNFOEMMIDGC { static constexpr ::std::uintptr_t rva = 0x137E4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFOEMMIDGC"; using Fn = Fn_JNFOEMMIDGC; };
    ::System::Boolean JNFOEMMIDGC(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_JNFOEMMIDGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_JNFOEMMIDGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHLFFNAMLA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNHLFFNAMLA { static constexpr ::std::uintptr_t rva = 0x137E4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHLFFNAMLA"; using Fn = Fn_FNHLFFNAMLA; };
    ::System::Void FNHLFFNAMLA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_FNHLFFNAMLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_FNHLFFNAMLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x137E4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OODLFOODKCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OODLFOODKCO { static constexpr ::std::uintptr_t rva = 0x137E4ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OODLFOODKCO"; using Fn = Fn_OODLFOODKCO; };
    ::Il2CppObject* OODLFOODKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_OODLFOODKCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_OODLFOODKCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OODLFOODKCO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137E4EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCBHOFEOCO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCBHOFEOCO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNCBHOFEOCO) == 0x28, "DNCBHOFEOCO size mismatch");
static_assert(offsetof(DNCBHOFEOCO, GKOPNAOCEPK) == 0x10, "DNCBHOFEOCO.GKOPNAOCEPK offset mismatch");
static_assert(offsetof(DNCBHOFEOCO, GCIKKMGIPIO) == 0x18, "DNCBHOFEOCO.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(DNCBHOFEOCO, GFAMGLFOMGI) == 0x20, "DNCBHOFEOCO.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(DNCBHOFEOCO, DCEFEJNMMFO) == 0x21, "DNCBHOFEOCO.DCEFEJNMMFO offset mismatch");
UNITYSDK_DIAG_POP
