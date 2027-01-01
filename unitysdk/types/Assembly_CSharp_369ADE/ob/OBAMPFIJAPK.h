#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OBAMPFIJAPK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDFBE10)
#define OBAMPFIJAPK_LHDIJEEEKEJ_OFFSET UNITYSDK_OFFSET(0xCDFC000)
#define OBAMPFIJAPK_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xCDFC1E0)
#define OBAMPFIJAPK_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xCDFC320)
#define OBAMPFIJAPK_IDLJDKPJEBG_OFFSET UNITYSDK_OFFSET(0xCDFC950)

namespace offsets {
struct OBAMPFIJAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57032u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x48u;
    static constexpr ::std::size_t kField_OFBOHEOLCCE = 0x50u;
    static constexpr ::std::size_t kField_HKNNPAFJAAO = 0x54u;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDFBE10u;
    static constexpr ::std::uintptr_t kRva_LHDIJEEEKEJ = 0xCDFC000u;
    static constexpr int kSlot_LHDIJEEEKEJ = 18;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xCDFC1E0u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xCDFC320u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_IDLJDKPJEBG = 0xCDFC950u;
    static constexpr int kSlot_IDLJDKPJEBG = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBAMPFIJAPK_TypeDefinitionIndex = 57032u;
#pragma pack(push, 1)
class OBAMPFIJAPK : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::BoomerangProjectileData* FPGPHIEOMFL; // 0x48
    ::System::Single OFBOHEOLCCE; // 0x50
    ::System::Single HKNNPAFJAAO; // 0x54
    ::UnityEngine::Vector3 OOECFAKCPIL; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDFBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAMPFIJAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAMPFIJAPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHDIJEEEKEJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LHDIJEEEKEJ { static constexpr ::std::uintptr_t rva = 0xCDFC000u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LHDIJEEEKEJ"; using Fn = Fn_LHDIJEEEKEJ; };
    ::UnityEngine::Vector3 LHDIJEEEKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAMPFIJAPK_LHDIJEEEKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAMPFIJAPK_LHDIJEEEKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LHDIJEEEKEJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xCDFC1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAMPFIJAPK_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAMPFIJAPK_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xCDFC320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAMPFIJAPK_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAMPFIJAPK_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_IDLJDKPJEBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDLJDKPJEBG { static constexpr ::std::uintptr_t rva = 0xCDFC950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDLJDKPJEBG"; using Fn = Fn_IDLJDKPJEBG; };
    ::System::Void IDLJDKPJEBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAMPFIJAPK_IDLJDKPJEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAMPFIJAPK_IDLJDKPJEBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDLJDKPJEBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBAMPFIJAPK) == 0x68, "OBAMPFIJAPK size mismatch");
static_assert(offsetof(OBAMPFIJAPK, FPGPHIEOMFL) == 0x48, "OBAMPFIJAPK.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(OBAMPFIJAPK, OFBOHEOLCCE) == 0x50, "OBAMPFIJAPK.OFBOHEOLCCE offset mismatch");
static_assert(offsetof(OBAMPFIJAPK, HKNNPAFJAAO) == 0x54, "OBAMPFIJAPK.HKNNPAFJAAO offset mismatch");
static_assert(offsetof(OBAMPFIJAPK, OOECFAKCPIL) == 0x58, "OBAMPFIJAPK.OOECFAKCPIL offset mismatch");
UNITYSDK_DIAG_POP
