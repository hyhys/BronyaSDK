#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NGAONJJLNME_HFPJMFFFAFH_OFFSET UNITYSDK_OFFSET(0x29840)
#define NGAONJJLNME_DISPOSE_OFFSET UNITYSDK_OFFSET(0x29850)
#define NGAONJJLNME_EXECUTE_OFFSET UNITYSDK_OFFSET(0x29860)
#define NGAONJJLNME_PBPMJBMJPPL_OFFSET UNITYSDK_OFFSET(0xCC233A0)

namespace offsets {
struct NGAONJJLNME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74268u;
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
    static constexpr ::std::uintptr_t kRva_HFPJMFFFAFH = 0x29840u;
    static constexpr int kSlot_HFPJMFFFAFH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x29850u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x29860u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PBPMJBMJPPL = 0xCC233A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGAONJJLNME_TypeDefinitionIndex = 74268u;
#pragma pack(push, 1)
struct NGAONJJLNME {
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
    using Fn_HFPJMFFFAFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPJMFFFAFH { static constexpr ::std::uintptr_t rva = 0x29840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFPJMFFFAFH"; using Fn = Fn_HFPJMFFFAFH; };
    ::System::Void HFPJMFFFAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAONJJLNME_HFPJMFFFAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAONJJLNME_HFPJMFFFAFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPJMFFFAFH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x29850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAONJJLNME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAONJJLNME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x29860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAONJJLNME_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAONJJLNME_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PBPMJBMJPPL = ::System::Single (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBPMJBMJPPL { static constexpr ::std::uintptr_t rva = 0xCC233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBPMJBMJPPL"; using Fn = Fn_PBPMJBMJPPL; };
    static ::System::Single PBPMJBMJPPL(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAONJJLNME_PBPMJBMJPPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAONJJLNME_PBPMJBMJPPL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGAONJJLNME) == 0xEC, "NGAONJJLNME size mismatch");
static_assert(offsetof(NGAONJJLNME, MBBBHFDGJPN) == 0x0, "NGAONJJLNME.MBBBHFDGJPN offset mismatch");
static_assert(offsetof(NGAONJJLNME, CMBDPCJBEJF) == 0x10, "NGAONJJLNME.CMBDPCJBEJF offset mismatch");
static_assert(offsetof(NGAONJJLNME, LPDFHNHCKLH) == 0x20, "NGAONJJLNME.LPDFHNHCKLH offset mismatch");
static_assert(offsetof(NGAONJJLNME, GAFENHHEBPG) == 0x30, "NGAONJJLNME.GAFENHHEBPG offset mismatch");
static_assert(offsetof(NGAONJJLNME, DMIBMNOINJL) == 0x34, "NGAONJJLNME.DMIBMNOINJL offset mismatch");
static_assert(offsetof(NGAONJJLNME, HBAMPJPOOLM) == 0x74, "NGAONJJLNME.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(NGAONJJLNME, CPBLKCKCLLE) == 0x78, "NGAONJJLNME.CPBLKCKCLLE offset mismatch");
static_assert(offsetof(NGAONJJLNME, ACKEIJLGADO) == 0x7C, "NGAONJJLNME.ACKEIJLGADO offset mismatch");
static_assert(offsetof(NGAONJJLNME, OHNIKINAHMJ) == 0x88, "NGAONJJLNME.OHNIKINAHMJ offset mismatch");
static_assert(offsetof(NGAONJJLNME, IDJGGKOIEMH) == 0x8C, "NGAONJJLNME.IDJGGKOIEMH offset mismatch");
static_assert(offsetof(NGAONJJLNME, CDHOOPAGGHA) == 0x90, "NGAONJJLNME.CDHOOPAGGHA offset mismatch");
static_assert(offsetof(NGAONJJLNME, FGHNGICIFII) == 0x94, "NGAONJJLNME.FGHNGICIFII offset mismatch");
static_assert(offsetof(NGAONJJLNME, ACJMCMJMLDO) == 0x98, "NGAONJJLNME.ACJMCMJMLDO offset mismatch");
static_assert(offsetof(NGAONJJLNME, KEGAFKMLEPA) == 0xA8, "NGAONJJLNME.KEGAFKMLEPA offset mismatch");
static_assert(offsetof(NGAONJJLNME, FLMBGIDHIGE) == 0xE8, "NGAONJJLNME.FLMBGIDHIGE offset mismatch");
UNITYSDK_DIAG_POP
