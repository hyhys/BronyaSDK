#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__PABCECDPEFM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/BoundsInt.h"

#define KFIKLIHGCCO_CPMLEGBGMKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC327880)
#define KFIKLIHGCCO_CPMLEGBGMKP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3278E0)
#define KFIKLIHGCCO_CPMLEGBGMKP_MDKBHAOAGMH_OFFSET UNITYSDK_OFFSET(0xC3279B0)
#define KFIKLIHGCCO_CPMLEGBGMKP_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC329E10)
#define KFIKLIHGCCO_CPMLEGBGMKP_DPEDNIOFHAJ_OFFSET UNITYSDK_OFFSET(0xC330A00)

namespace offsets {
struct KFIKLIHGCCO__CPMLEGBGMKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53945u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJCEPNKEDJO = 0x10u;
    static constexpr ::std::size_t kField_MFDEGPMABFJ = 0x18u;
    static constexpr ::std::size_t kField_JKFKEJHIPFM = 0x1Cu;
    static constexpr ::std::size_t kField_IKNEGODHDGO = 0x20u;
    static constexpr ::std::size_t kField_DHHNPMOMLIF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC327880u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC3278E0u;
    static constexpr ::std::uintptr_t kRva_MDKBHAOAGMH = 0xC3279B0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xC329E10u;
    static constexpr ::std::uintptr_t kRva_DPEDNIOFHAJ = 0xC330A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__CPMLEGBGMKP_TypeDefinitionIndex = 53945u;
#pragma pack(push, 1)
class KFIKLIHGCCO__CPMLEGBGMKP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* PJCEPNKEDJO; // 0x10
    ::System::Single MFDEGPMABFJ; // 0x18
    ::System::Single JKFKEJHIPFM; // 0x1C
    ::UnityEngine::BoundsInt IKNEGODHDGO; // 0x20
    ::System::Int32 DHHNPMOMLIF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC327880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_CPMLEGBGMKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_CPMLEGBGMKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC3278E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_CPMLEGBGMKP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_CPMLEGBGMKP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDKBHAOAGMH = ::System::Void (*)(void*, ::KFIKLIHGCCO__PABCECDPEFM, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDKBHAOAGMH { static constexpr ::std::uintptr_t rva = 0xC3279B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKBHAOAGMH"; using Fn = Fn_MDKBHAOAGMH; };
    ::System::Void MDKBHAOAGMH(::KFIKLIHGCCO__PABCECDPEFM a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_CPMLEGBGMKP_MDKBHAOAGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFIKLIHGCCO__PABCECDPEFM, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_CPMLEGBGMKP_MDKBHAOAGMH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xC329E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_CPMLEGBGMKP_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_CPMLEGBGMKP_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DPEDNIOFHAJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPEDNIOFHAJ { static constexpr ::std::uintptr_t rva = 0xC330A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEDNIOFHAJ"; using Fn = Fn_DPEDNIOFHAJ; };
    ::System::Single DPEDNIOFHAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_CPMLEGBGMKP_DPEDNIOFHAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_CPMLEGBGMKP_DPEDNIOFHAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__CPMLEGBGMKP) == 0x40, "KFIKLIHGCCO__CPMLEGBGMKP size mismatch");
static_assert(offsetof(KFIKLIHGCCO__CPMLEGBGMKP, PJCEPNKEDJO) == 0x10, "KFIKLIHGCCO__CPMLEGBGMKP.PJCEPNKEDJO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__CPMLEGBGMKP, MFDEGPMABFJ) == 0x18, "KFIKLIHGCCO__CPMLEGBGMKP.MFDEGPMABFJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__CPMLEGBGMKP, JKFKEJHIPFM) == 0x1C, "KFIKLIHGCCO__CPMLEGBGMKP.JKFKEJHIPFM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__CPMLEGBGMKP, IKNEGODHDGO) == 0x20, "KFIKLIHGCCO__CPMLEGBGMKP.IKNEGODHDGO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__CPMLEGBGMKP, DHHNPMOMLIF) == 0x38, "KFIKLIHGCCO__CPMLEGBGMKP.DHHNPMOMLIF offset mismatch");
UNITYSDK_DIAG_POP
