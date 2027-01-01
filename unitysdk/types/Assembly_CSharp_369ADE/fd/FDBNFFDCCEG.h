#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FDBNFFDCCEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1710E5D0)
#define FDBNFFDCCEG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1710E610)
#define FDBNFFDCCEG_KBDOLEINMAH_OFFSET UNITYSDK_OFFSET(0x1710E680)
#define FDBNFFDCCEG_PFMHPIOFACL_OFFSET UNITYSDK_OFFSET(0x1710E830)
#define FDBNFFDCCEG_EHAPCBDAHDF_OFFSET UNITYSDK_OFFSET(0x1710E950)
#define FDBNFFDCCEG_ELPAHJECBBJ_OFFSET UNITYSDK_OFFSET(0x1710EA90)
#define FDBNFFDCCEG_EMIICPEBLIB_OFFSET UNITYSDK_OFFSET(0x1710EB70)
#define FDBNFFDCCEG_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x1710ECB0)
#define FDBNFFDCCEG_OIICNLMILJN_OFFSET UNITYSDK_OFFSET(0x1710ED20)
#define FDBNFFDCCEG_AGOIIJIINJD_OFFSET UNITYSDK_OFFSET(0x1710ED70)

namespace offsets {
struct FDBNFFDCCEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63471u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHLHKCOIOHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710E5D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1710E610u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KBDOLEINMAH = 0x1710E680u;
    static constexpr ::std::uintptr_t kRva_PFMHPIOFACL = 0x1710E830u;
    static constexpr ::std::uintptr_t kRva_EHAPCBDAHDF = 0x1710E950u;
    static constexpr ::std::uintptr_t kRva_ELPAHJECBBJ = 0x1710EA90u;
    static constexpr ::std::uintptr_t kRva_EMIICPEBLIB = 0x1710EB70u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x1710ECB0u;
    static constexpr ::std::uintptr_t kRva_OIICNLMILJN = 0x1710ED20u;
    static constexpr ::std::uintptr_t kRva_AGOIIJIINJD = 0x1710ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDBNFFDCCEG_TypeDefinitionIndex = 63471u;
#pragma pack(push, 1)
class FDBNFFDCCEG : public ::Il2CppObject {
public:
    ::Il2CppList<::OBALPFEHAAK*>* AHLHKCOIOHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1710E610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KBDOLEINMAH = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::PhotoGraphAimIdentifyType>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_KBDOLEINMAH { static constexpr ::std::uintptr_t rva = 0x1710E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDOLEINMAH"; using Fn = Fn_KBDOLEINMAH; };
    ::System::Void KBDOLEINMAH(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::PhotoGraphAimIdentifyType>* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_KBDOLEINMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::PhotoGraphAimIdentifyType>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_KBDOLEINMAH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PFMHPIOFACL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFMHPIOFACL { static constexpr ::std::uintptr_t rva = 0x1710E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMHPIOFACL"; using Fn = Fn_PFMHPIOFACL; };
    ::System::Void PFMHPIOFACL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_PFMHPIOFACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_PFMHPIOFACL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EHAPCBDAHDF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EHAPCBDAHDF { static constexpr ::std::uintptr_t rva = 0x1710E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAPCBDAHDF"; using Fn = Fn_EHAPCBDAHDF; };
    ::System::Void EHAPCBDAHDF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_EHAPCBDAHDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_EHAPCBDAHDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELPAHJECBBJ = ::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*);
    struct Hook_ELPAHJECBBJ { static constexpr ::std::uintptr_t rva = 0x1710EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPAHJECBBJ"; using Fn = Fn_ELPAHJECBBJ; };
    ::System::Void ELPAHJECBBJ(::CIEHGAHJDFN* a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_ELPAHJECBBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_ELPAHJECBBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMIICPEBLIB = ::System::Void (*)(void*, ::CIEHGAHJDFN*, const ::MethodInfo*);
    struct Hook_EMIICPEBLIB { static constexpr ::std::uintptr_t rva = 0x1710EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIICPEBLIB"; using Fn = Fn_EMIICPEBLIB; };
    ::System::Void EMIICPEBLIB(::CIEHGAHJDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_EMIICPEBLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEHGAHJDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_EMIICPEBLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x1710ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIICNLMILJN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OIICNLMILJN { static constexpr ::std::uintptr_t rva = 0x1710ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIICNLMILJN"; using Fn = Fn_OIICNLMILJN; };
    ::System::Int32 OIICNLMILJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_OIICNLMILJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_OIICNLMILJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGOIIJIINJD = ::Il2CppList<::OBALPFEHAAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AGOIIJIINJD { static constexpr ::std::uintptr_t rva = 0x1710ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOIIJIINJD"; using Fn = Fn_AGOIIJIINJD; };
    ::Il2CppList<::OBALPFEHAAK*>* AGOIIJIINJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBNFFDCCEG_AGOIIJIINJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OBALPFEHAAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBNFFDCCEG_AGOIIJIINJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDBNFFDCCEG) == 0x18, "FDBNFFDCCEG size mismatch");
static_assert(offsetof(FDBNFFDCCEG, AHLHKCOIOHD) == 0x10, "FDBNFFDCCEG.AHLHKCOIOHD offset mismatch");
UNITYSDK_DIAG_POP
