#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JJLHJLBOFON_PBPMJBMJPPL_OFFSET UNITYSDK_OFFSET(0xC113F50)
#define JJLHJLBOFON_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17340)

namespace offsets {
struct JJLHJLBOFON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73660u;
    static constexpr ::std::size_t kSize = 0xECu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBBBHFDGJPN = 0x0u;
    static constexpr ::std::size_t kField_CMBDPCJBEJF = 0x10u;
    static constexpr ::std::size_t kField_LPDFHNHCKLH = 0x20u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x30u;
    static constexpr ::std::size_t kField_DMIBMNOINJL = 0x34u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x74u;
    static constexpr ::std::size_t kField_CPBLKCKCLLE = 0x78u;
    static constexpr ::std::size_t kField_ACKEIJLGADO = 0x7Cu;
    static constexpr ::std::size_t kField_OHNIKINAHMJ = 0x88u;
    static constexpr ::std::size_t kField_IDJGGKOIEMH = 0x8Cu;
    static constexpr ::std::size_t kField_CDHOOPAGGHA = 0x90u;
    static constexpr ::std::size_t kField_FGHNGICIFII = 0x94u;
    static constexpr ::std::size_t kField_ACJMCMJMLDO = 0x98u;
    static constexpr ::std::size_t kField_KEGAFKMLEPA = 0xA8u;
    static constexpr ::std::size_t kField_FLMBGIDHIGE = 0xE8u;
    static constexpr ::std::uintptr_t kRva_PBPMJBMJPPL = 0xC113F50u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17340u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJLHJLBOFON_TypeDefinitionIndex = 73660u;
#pragma pack(push, 1)
struct JJLHJLBOFON {
    ::std::uint8_t MBBBHFDGJPN[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::std::uint8_t CMBDPCJBEJF[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t LPDFHNHCKLH[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
    ::System::Single GAFENHHEBPG; // 0x30
    ::UnityEngine::Matrix4x4 DMIBMNOINJL; // 0x34
    ::System::Single HBAMPJPOOLM; // 0x74
    ::System::Single CPBLKCKCLLE; // 0x78
    ::UnityEngine::Vector3 ACKEIJLGADO; // 0x7C
    ::System::Single OHNIKINAHMJ; // 0x88
    ::System::Single IDJGGKOIEMH; // 0x8C
    ::System::Single CDHOOPAGGHA; // 0x90
    ::System::Single FGHNGICIFII; // 0x94
    ::std::uint8_t ACJMCMJMLDO[0x10]; // 0x98 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::UnityEngine::Matrix4x4 KEGAFKMLEPA; // 0xA8
    ::System::Boolean FLMBGIDHIGE; // 0xE8
    ::std::uint8_t _tail_pad_0xE9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PBPMJBMJPPL = ::System::Single (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBPMJBMJPPL { static constexpr ::std::uintptr_t rva = 0xC113F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBPMJBMJPPL"; using Fn = Fn_PBPMJBMJPPL; };
    static ::System::Single PBPMJBMJPPL(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLHJLBOFON_PBPMJBMJPPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLHJLBOFON_PBPMJBMJPPL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLHJLBOFON_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLHJLBOFON_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJLHJLBOFON) == 0xEC, "JJLHJLBOFON size mismatch");
static_assert(offsetof(JJLHJLBOFON, MBBBHFDGJPN) == 0x0, "JJLHJLBOFON.MBBBHFDGJPN offset mismatch");
static_assert(offsetof(JJLHJLBOFON, CMBDPCJBEJF) == 0x10, "JJLHJLBOFON.CMBDPCJBEJF offset mismatch");
static_assert(offsetof(JJLHJLBOFON, LPDFHNHCKLH) == 0x20, "JJLHJLBOFON.LPDFHNHCKLH offset mismatch");
static_assert(offsetof(JJLHJLBOFON, GAFENHHEBPG) == 0x30, "JJLHJLBOFON.GAFENHHEBPG offset mismatch");
static_assert(offsetof(JJLHJLBOFON, DMIBMNOINJL) == 0x34, "JJLHJLBOFON.DMIBMNOINJL offset mismatch");
static_assert(offsetof(JJLHJLBOFON, HBAMPJPOOLM) == 0x74, "JJLHJLBOFON.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(JJLHJLBOFON, CPBLKCKCLLE) == 0x78, "JJLHJLBOFON.CPBLKCKCLLE offset mismatch");
static_assert(offsetof(JJLHJLBOFON, ACKEIJLGADO) == 0x7C, "JJLHJLBOFON.ACKEIJLGADO offset mismatch");
static_assert(offsetof(JJLHJLBOFON, OHNIKINAHMJ) == 0x88, "JJLHJLBOFON.OHNIKINAHMJ offset mismatch");
static_assert(offsetof(JJLHJLBOFON, IDJGGKOIEMH) == 0x8C, "JJLHJLBOFON.IDJGGKOIEMH offset mismatch");
static_assert(offsetof(JJLHJLBOFON, CDHOOPAGGHA) == 0x90, "JJLHJLBOFON.CDHOOPAGGHA offset mismatch");
static_assert(offsetof(JJLHJLBOFON, FGHNGICIFII) == 0x94, "JJLHJLBOFON.FGHNGICIFII offset mismatch");
static_assert(offsetof(JJLHJLBOFON, ACJMCMJMLDO) == 0x98, "JJLHJLBOFON.ACJMCMJMLDO offset mismatch");
static_assert(offsetof(JJLHJLBOFON, KEGAFKMLEPA) == 0xA8, "JJLHJLBOFON.KEGAFKMLEPA offset mismatch");
static_assert(offsetof(JJLHJLBOFON, FLMBGIDHIGE) == 0xE8, "JJLHJLBOFON.FLMBGIDHIGE offset mismatch");
UNITYSDK_DIAG_POP
