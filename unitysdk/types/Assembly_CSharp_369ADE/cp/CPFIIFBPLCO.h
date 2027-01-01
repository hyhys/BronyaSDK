#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPFIIFBPLCO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3022D0)
#define CPFIIFBPLCO_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xF302330)
#define CPFIIFBPLCO_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xF302460)
#define CPFIIFBPLCO_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xF302860)
#define CPFIIFBPLCO_NGJMGGPIOIJ_OFFSET UNITYSDK_OFFSET(0xF302E20)
#define CPFIIFBPLCO_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xF302F40)

namespace offsets {
struct CPFIIFBPLCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57029u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBHMBJKBCMN = 0x48u;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x50u;
    static constexpr ::std::size_t kField_MMMJAGICBDK = 0x58u;
    static constexpr ::std::size_t kField_NKOAMJFKKLH = 0x64u;
    static constexpr ::std::size_t kField_HOAGFGHBLJD = 0x68u;
    static constexpr ::std::size_t kField_CLIOGBBJILH = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3022D0u;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0xF302330u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xF302460u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xF302860u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_NGJMGGPIOIJ = 0xF302E20u;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xF302F40u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPFIIFBPLCO_TypeDefinitionIndex = 57029u;
#pragma pack(push, 1)
class CPFIIFBPLCO : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::MonoProjectileBGCurve* HBHMBJKBCMN; // 0x48
    ::RPG::GameCore::BGCurveProjectileData* FPGPHIEOMFL; // 0x50
    ::UnityEngine::Vector3 MMMJAGICBDK; // 0x58
    ::System::Single NKOAMJFKKLH; // 0x64
    ::System::Boolean HOAGFGHBLJD; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Vector3 CLIOGBBJILH; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3022D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0xF302330u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xF302460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xF302860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_NGJMGGPIOIJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NGJMGGPIOIJ { static constexpr ::std::uintptr_t rva = 0xF302E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJMGGPIOIJ"; using Fn = Fn_NGJMGGPIOIJ; };
    ::System::Single NGJMGGPIOIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_NGJMGGPIOIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_NGJMGGPIOIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xF302F40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFIIFBPLCO_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFIIFBPLCO_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPFIIFBPLCO) == 0x78, "CPFIIFBPLCO size mismatch");
static_assert(offsetof(CPFIIFBPLCO, HBHMBJKBCMN) == 0x48, "CPFIIFBPLCO.HBHMBJKBCMN offset mismatch");
static_assert(offsetof(CPFIIFBPLCO, FPGPHIEOMFL) == 0x50, "CPFIIFBPLCO.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(CPFIIFBPLCO, MMMJAGICBDK) == 0x58, "CPFIIFBPLCO.MMMJAGICBDK offset mismatch");
static_assert(offsetof(CPFIIFBPLCO, NKOAMJFKKLH) == 0x64, "CPFIIFBPLCO.NKOAMJFKKLH offset mismatch");
static_assert(offsetof(CPFIIFBPLCO, HOAGFGHBLJD) == 0x68, "CPFIIFBPLCO.HOAGFGHBLJD offset mismatch");
static_assert(offsetof(CPFIIFBPLCO, CLIOGBBJILH) == 0x6C, "CPFIIFBPLCO.CLIOGBBJILH offset mismatch");
UNITYSDK_DIAG_POP
