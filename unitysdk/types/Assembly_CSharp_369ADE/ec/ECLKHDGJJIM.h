#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define ECLKHDGJJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x15230540)
#define ECLKHDGJJIM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x152301A0)
#define ECLKHDGJJIM_AFDNKFFAJCP_OFFSET UNITYSDK_OFFSET(0x15230220)
#define ECLKHDGJJIM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x15230260)
#define ECLKHDGJJIM_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0x15230460)
#define ECLKHDGJJIM_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x15230400)
#define ECLKHDGJJIM_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0x152304A0)
#define ECLKHDGJJIM_PHGNLEBBCCP_OFFSET UNITYSDK_OFFSET(0x15230500)

namespace offsets {
struct ECLKHDGJJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75951u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJEMNOJHMBI = 0x10u;
    static constexpr ::std::size_t kField_EJMHCCCLHHM = 0x11u;
    static constexpr ::std::size_t kField_BLEKFOJDDHK = 0x14u;
    static constexpr ::std::size_t kField_JPGMABHFGCC = 0x1Cu;
    static constexpr ::std::size_t kField_KDBGMBINNAP = 0x60u;
    static constexpr ::std::size_t kField_LCEGDDMJPCM = 0x64u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15230540u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x152301A0u;
    static constexpr ::std::uintptr_t kRva_AFDNKFFAJCP = 0x15230220u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x15230260u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0x15230460u;
    static constexpr int kSlot_AGHABIKPPNO = 5;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x15230400u;
    static constexpr ::std::uintptr_t kRva_JGACMHLOJCM = 0x152304A0u;
    static constexpr ::std::uintptr_t kRva_PHGNLEBBCCP = 0x15230500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECLKHDGJJIM_TypeDefinitionIndex = 75951u;
#pragma pack(push, 1)
class ECLKHDGJJIM : public ::Il2CppObject {
public:
    ::System::Boolean DJEMNOJHMBI; // 0x10
    ::System::Boolean EJMHCCCLHHM; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::UnityEngine::Vector2 BLEKFOJDDHK; // 0x14
    ::UnityEngine::Touch JPGMABHFGCC; // 0x1C
    ::System::Single KDBGMBINNAP; // 0x60
    ::UnityEngine::Vector2 LCEGDDMJPCM; // 0x64
    ::System::Single KIPAGNCANAJ; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15230540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x152301A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::System::Single a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFDNKFFAJCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AFDNKFFAJCP { static constexpr ::std::uintptr_t rva = 0x15230220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDNKFFAJCP"; using Fn = Fn_AFDNKFFAJCP; };
    ::System::Boolean AFDNKFFAJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_AFDNKFFAJCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_AFDNKFFAJCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x15230260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0x15230460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_AGHABIKPPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x15230400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGACMHLOJCM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JGACMHLOJCM { static constexpr ::std::uintptr_t rva = 0x152304A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGACMHLOJCM"; using Fn = Fn_JGACMHLOJCM; };
    ::System::Single JGACMHLOJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_JGACMHLOJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_JGACMHLOJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHGNLEBBCCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHGNLEBBCCP { static constexpr ::std::uintptr_t rva = 0x15230500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGNLEBBCCP"; using Fn = Fn_PHGNLEBBCCP; };
    ::System::Boolean PHGNLEBBCCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKHDGJJIM_PHGNLEBBCCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKHDGJJIM_PHGNLEBBCCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECLKHDGJJIM) == 0x70, "ECLKHDGJJIM size mismatch");
static_assert(offsetof(ECLKHDGJJIM, DJEMNOJHMBI) == 0x10, "ECLKHDGJJIM.DJEMNOJHMBI offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, EJMHCCCLHHM) == 0x11, "ECLKHDGJJIM.EJMHCCCLHHM offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, BLEKFOJDDHK) == 0x14, "ECLKHDGJJIM.BLEKFOJDDHK offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, JPGMABHFGCC) == 0x1C, "ECLKHDGJJIM.JPGMABHFGCC offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, KDBGMBINNAP) == 0x60, "ECLKHDGJJIM.KDBGMBINNAP offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, LCEGDDMJPCM) == 0x64, "ECLKHDGJJIM.LCEGDDMJPCM offset mismatch");
static_assert(offsetof(ECLKHDGJJIM, KIPAGNCANAJ) == 0x6C, "ECLKHDGJJIM.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
