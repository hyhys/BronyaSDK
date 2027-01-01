#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DPMANCGHIEO_CTOR_OFFSET UNITYSDK_OFFSET(0x144EC4A0)
#define DPMANCGHIEO_JNMKCFMJPHN_OFFSET UNITYSDK_OFFSET(0x144EC550)
#define DPMANCGHIEO_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x144ED0E0)
#define DPMANCGHIEO_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0x144ED360)
#define DPMANCGHIEO_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0x144ED450)
#define DPMANCGHIEO_IDLJDKPJEBG_OFFSET UNITYSDK_OFFSET(0x144ED4F0)
#define DPMANCGHIEO_GAMDCANIFGC_OFFSET UNITYSDK_OFFSET(0x144EC940)

namespace offsets {
struct DPMANCGHIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57031u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x48u;
    static constexpr ::std::size_t kField_KNJMEJLIEFF = 0x50u;
    static constexpr ::std::size_t kField_EANKILEFHEA = 0x58u;
    static constexpr ::std::size_t kField_AKEGBNBJKKM = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EC4A0u;
    static constexpr ::std::uintptr_t kRva_JNMKCFMJPHN = 0x144EC550u;
    static constexpr int kSlot_JNMKCFMJPHN = 17;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x144ED0E0u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0x144ED360u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0x144ED450u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_IDLJDKPJEBG = 0x144ED4F0u;
    static constexpr int kSlot_IDLJDKPJEBG = 8;
    static constexpr ::std::uintptr_t kRva_GAMDCANIFGC = 0x144EC940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPMANCGHIEO_TypeDefinitionIndex = 57031u;
#pragma pack(push, 1)
class DPMANCGHIEO : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::BezierProjectileData* FPGPHIEOMFL; // 0x48
    ::Il2CppList<::UnityEngine::Vector3>* KNJMEJLIEFF; // 0x50
    ::UnityEngine::Vector3 EANKILEFHEA; // 0x58
    ::UnityEngine::Vector3 AKEGBNBJKKM; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNMKCFMJPHN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNMKCFMJPHN { static constexpr ::std::uintptr_t rva = 0x144EC550u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JNMKCFMJPHN"; using Fn = Fn_JNMKCFMJPHN; };
    ::UnityEngine::Vector3 JNMKCFMJPHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_JNMKCFMJPHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_JNMKCFMJPHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JNMKCFMJPHN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x144ED0E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0x144ED360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0x144ED450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_IDLJDKPJEBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDLJDKPJEBG { static constexpr ::std::uintptr_t rva = 0x144ED4F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDLJDKPJEBG"; using Fn = Fn_IDLJDKPJEBG; };
    ::System::Void IDLJDKPJEBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_IDLJDKPJEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_IDLJDKPJEBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDLJDKPJEBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GAMDCANIFGC = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GAMDCANIFGC { static constexpr ::std::uintptr_t rva = 0x144EC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMDCANIFGC"; using Fn = Fn_GAMDCANIFGC; };
    ::System::Void GAMDCANIFGC(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMANCGHIEO_GAMDCANIFGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMANCGHIEO_GAMDCANIFGC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPMANCGHIEO) == 0x70, "DPMANCGHIEO size mismatch");
static_assert(offsetof(DPMANCGHIEO, FPGPHIEOMFL) == 0x48, "DPMANCGHIEO.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(DPMANCGHIEO, KNJMEJLIEFF) == 0x50, "DPMANCGHIEO.KNJMEJLIEFF offset mismatch");
static_assert(offsetof(DPMANCGHIEO, EANKILEFHEA) == 0x58, "DPMANCGHIEO.EANKILEFHEA offset mismatch");
static_assert(offsetof(DPMANCGHIEO, AKEGBNBJKKM) == 0x64, "DPMANCGHIEO.AKEGBNBJKKM offset mismatch");
UNITYSDK_DIAG_POP
