#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define BLCMFPJDHCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD2A90)
#define BLCMFPJDHCC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAD2B20)
#define BLCMFPJDHCC_NCGGMGPKBPP_OFFSET UNITYSDK_OFFSET(0xCAD2E00)
#define BLCMFPJDHCC_CGGCLAMBPNL_OFFSET UNITYSDK_OFFSET(0xCAD2E90)
#define BLCMFPJDHCC_POFAKHBJJFM_OFFSET UNITYSDK_OFFSET(0xCAD3870)
#define BLCMFPJDHCC_FOFCMMIKBKO_OFFSET UNITYSDK_OFFSET(0xCAD3B60)
#define BLCMFPJDHCC_LOIIKPIBGBM_OFFSET UNITYSDK_OFFSET(0xCAD3DA0)
#define BLCMFPJDHCC_AKEOFMFNNNI_OFFSET UNITYSDK_OFFSET(0xCAD40A0)
#define BLCMFPJDHCC_OGGCBJKOJIK_OFFSET UNITYSDK_OFFSET(0xCAD4160)

namespace offsets {
struct BLCMFPJDHCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50802u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOFHPGIJANO = 0x10u;
    static constexpr ::std::size_t kField_LBJIMPPBNPA = 0x18u;
    static constexpr ::std::size_t kField_EEJNBFCNJAO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD2A90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAD2B20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NCGGMGPKBPP = 0xCAD2E00u;
    static constexpr ::std::uintptr_t kRva_CGGCLAMBPNL = 0xCAD2E90u;
    static constexpr ::std::uintptr_t kRva_POFAKHBJJFM = 0xCAD3870u;
    static constexpr ::std::uintptr_t kRva_FOFCMMIKBKO = 0xCAD3B60u;
    static constexpr ::std::uintptr_t kRva_LOIIKPIBGBM = 0xCAD3DA0u;
    static constexpr ::std::uintptr_t kRva_AKEOFMFNNNI = 0xCAD40A0u;
    static constexpr ::std::uintptr_t kRva_OGGCBJKOJIK = 0xCAD4160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLCMFPJDHCC_TypeDefinitionIndex = 50802u;
#pragma pack(push, 1)
class BLCMFPJDHCC : public ::Il2CppObject {
public:
    using m_ForEachLinkedNode_d_u_7 = ::BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7;
    ::Il2CppList<::NGLFOJKOKBH*>* IOFHPGIJANO; // 0x10
    ::Il2CppObject* LBJIMPPBNPA; // 0x18
    ::Il2CppList<::IJLOJGICLOM*>* EEJNBFCNJAO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAD2B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NCGGMGPKBPP = ::System::Void (*)(void*, ::Il2CppArray<::NGLFOJKOKBH*>*, const ::MethodInfo*);
    struct Hook_NCGGMGPKBPP { static constexpr ::std::uintptr_t rva = 0xCAD2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGGMGPKBPP"; using Fn = Fn_NCGGMGPKBPP; };
    ::System::Void NCGGMGPKBPP(::Il2CppArray<::NGLFOJKOKBH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_NCGGMGPKBPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::NGLFOJKOKBH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_NCGGMGPKBPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGGCLAMBPNL = ::System::Void (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*);
    struct Hook_CGGCLAMBPNL { static constexpr ::std::uintptr_t rva = 0xCAD2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGGCLAMBPNL"; using Fn = Fn_CGGCLAMBPNL; };
    ::System::Void CGGCLAMBPNL(::NGLFOJKOKBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_CGGCLAMBPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_CGGCLAMBPNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POFAKHBJJFM = ::System::Void (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*);
    struct Hook_POFAKHBJJFM { static constexpr ::std::uintptr_t rva = 0xCAD3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFAKHBJJFM"; using Fn = Fn_POFAKHBJJFM; };
    ::System::Void POFAKHBJJFM(::NGLFOJKOKBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_POFAKHBJJFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_POFAKHBJJFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOFCMMIKBKO = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*);
    struct Hook_FOFCMMIKBKO { static constexpr ::std::uintptr_t rva = 0xCAD3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFCMMIKBKO"; using Fn = Fn_FOFCMMIKBKO; };
    ::System::Boolean FOFCMMIKBKO(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_FOFCMMIKBKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_FOFCMMIKBKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOIIKPIBGBM = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LOIIKPIBGBM { static constexpr ::std::uintptr_t rva = 0xCAD3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOIIKPIBGBM"; using Fn = Fn_LOIIKPIBGBM; };
    ::System::Boolean LOIIKPIBGBM(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_LOIIKPIBGBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_LOIIKPIBGBM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AKEOFMFNNNI = ::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_AKEOFMFNNNI { static constexpr ::std::uintptr_t rva = 0xCAD40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEOFMFNNNI"; using Fn = Fn_AKEOFMFNNNI; };
    ::Il2CppObject* AKEOFMFNNNI(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_AKEOFMFNNNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_AKEOFMFNNNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGGCBJKOJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGGCBJKOJIK { static constexpr ::std::uintptr_t rva = 0xCAD4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGCBJKOJIK"; using Fn = Fn_OGGCBJKOJIK; };
    ::System::Void OGGCBJKOJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_OGGCBJKOJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_OGGCBJKOJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLCMFPJDHCC) == 0x28, "BLCMFPJDHCC size mismatch");
static_assert(offsetof(BLCMFPJDHCC, IOFHPGIJANO) == 0x10, "BLCMFPJDHCC.IOFHPGIJANO offset mismatch");
static_assert(offsetof(BLCMFPJDHCC, LBJIMPPBNPA) == 0x18, "BLCMFPJDHCC.LBJIMPPBNPA offset mismatch");
static_assert(offsetof(BLCMFPJDHCC, EEJNBFCNJAO) == 0x20, "BLCMFPJDHCC.EEJNBFCNJAO offset mismatch");
UNITYSDK_DIAG_POP
