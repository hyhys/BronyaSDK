#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LHJIFCEDHAP_NAHBCJGHOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6AD530)
#define LHJIFCEDHAP_NAHBCJGHOBJ_KCAOCLBDAMN_OFFSET UNITYSDK_OFFSET(0xC6AC610)
#define LHJIFCEDHAP_NAHBCJGHOBJ_NLDKNODEPOG_OFFSET UNITYSDK_OFFSET(0xC6AC620)
#define LHJIFCEDHAP_NAHBCJGHOBJ_MKOKGDHCGBD_OFFSET UNITYSDK_OFFSET(0xC6AC630)
#define LHJIFCEDHAP_NAHBCJGHOBJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6AC690)
#define LHJIFCEDHAP_NAHBCJGHOBJ_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC6AC700)
#define LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC6AC2E0)
#define LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET_2 UNITYSDK_OFFSET(0xC6AD0C0)
#define LHJIFCEDHAP_NAHBCJGHOBJ_AGPNFLLLDIN_OFFSET UNITYSDK_OFFSET(0xC6ACC10)
#define LHJIFCEDHAP_NAHBCJGHOBJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC6ABCD0)
#define LHJIFCEDHAP_NAHBCJGHOBJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC6AD460)
#define LHJIFCEDHAP_NAHBCJGHOBJ_IBHOAEDDDMH_OFFSET UNITYSDK_OFFSET(0xC6AD4A0)
#define LHJIFCEDHAP_NAHBCJGHOBJ_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC6ABCC0)
#define LHJIFCEDHAP_NAHBCJGHOBJ_GET_CURVEROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC6AD510)
#define LHJIFCEDHAP_NAHBCJGHOBJ_SET_CURVEROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC6AD520)

namespace offsets {
struct LHJIFCEDHAP__NAHBCJGHOBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60708u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x28u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x2Cu;
    static constexpr ::std::size_t kField_MIBIDIDMNBH = 0x30u;
    static constexpr ::std::size_t kField_m_CurveRotationOffset_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0x4Cu;
    static constexpr ::std::size_t kField_JFOOIDONIML = 0x58u;
    static constexpr ::std::size_t kField_MGFPKGIOKEN = 0x68u;
    static constexpr ::std::size_t kField_GDCEFHNJLNF = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6AD530u;
    static constexpr ::std::uintptr_t kRva_KCAOCLBDAMN = 0xC6AC610u;
    static constexpr int kSlot_KCAOCLBDAMN = 4;
    static constexpr ::std::uintptr_t kRva_NLDKNODEPOG = 0xC6AC620u;
    static constexpr int kSlot_NLDKNODEPOG = 5;
    static constexpr ::std::uintptr_t kRva_MKOKGDHCGBD = 0xC6AC630u;
    static constexpr int kSlot_MKOKGDHCGBD = 6;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC6AC690u;
    static constexpr int kSlot_System_IDisposable_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC6AC700u;
    static constexpr int kSlot_LJOLGCNKIEH = 7;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC6AC2E0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI_2 = 0xC6AD0C0u;
    static constexpr ::std::uintptr_t kRva_AGPNFLLLDIN = 0xC6ACC10u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC6ABCD0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC6AD460u;
    static constexpr int kSlot_HFKFNFKIEON = 8;
    static constexpr ::std::uintptr_t kRva_IBHOAEDDDMH = 0xC6AD4A0u;
    static constexpr int kSlot_IBHOAEDDDMH = 9;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC6ABCC0u;
    static constexpr ::std::uintptr_t kRva_get_CurveRotationOffset = 0xC6AD510u;
    static constexpr ::std::uintptr_t kRva_set_CurveRotationOffset = 0xC6AD520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHJIFCEDHAP__NAHBCJGHOBJ_TypeDefinitionIndex = 60708u;
#pragma pack(push, 1)
class LHJIFCEDHAP__NAHBCJGHOBJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x10
    ::EBLHIMCKJIJ* FLMODBLFAGD; // 0x18
    ::Il2CppObject* MPKAFEJFNKN; // 0x20
    ::System::Single HBDJCFFDGDD; // 0x28
    ::System::Single NPINECOCALC; // 0x2C
    ::UnityEngine::Vector3 MIBIDIDMNBH; // 0x30
    ::UnityEngine::Quaternion m_CurveRotationOffset_k_u_BackingField; // 0x3C
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0x4C
    ::UnityEngine::Quaternion JFOOIDONIML; // 0x58
    ::UnityEngine::Quaternion MGFPKGIOKEN; // 0x68
    ::System::Boolean GDCEFHNJLNF; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6AD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCAOCLBDAMN = ::EBLHIMCKJIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_KCAOCLBDAMN { static constexpr ::std::uintptr_t rva = 0xC6AC610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KCAOCLBDAMN"; using Fn = Fn_KCAOCLBDAMN; };
    ::EBLHIMCKJIJ* KCAOCLBDAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_KCAOCLBDAMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBLHIMCKJIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_KCAOCLBDAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EBLHIMCKJIJ* CallVirtual_KCAOCLBDAMN() {
        return ::unitysdk::invoke_virtual<::EBLHIMCKJIJ*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLDKNODEPOG = ::System::Void (*)(void*, ::EBLHIMCKJIJ*, const ::MethodInfo*);
    struct Hook_NLDKNODEPOG { static constexpr ::std::uintptr_t rva = 0xC6AC620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NLDKNODEPOG"; using Fn = Fn_NLDKNODEPOG; };
    ::System::Void NLDKNODEPOG(::EBLHIMCKJIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_NLDKNODEPOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBLHIMCKJIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_NLDKNODEPOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLDKNODEPOG(::EBLHIMCKJIJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MKOKGDHCGBD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MKOKGDHCGBD { static constexpr ::std::uintptr_t rva = 0xC6AC630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MKOKGDHCGBD"; using Fn = Fn_MKOKGDHCGBD; };
    ::System::Single MKOKGDHCGBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_MKOKGDHCGBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_MKOKGDHCGBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MKOKGDHCGBD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC6AC690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC6AC700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC6AC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DLAILGNMFGI_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI_2 { static constexpr ::std::uintptr_t rva = 0xC6AD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI_2; };
    ::System::Void DLAILGNMFGI_2(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_DLAILGNMFGI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_AGPNFLLLDIN = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGPNFLLLDIN { static constexpr ::std::uintptr_t rva = 0xC6ACC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPNFLLLDIN"; using Fn = Fn_AGPNFLLLDIN; };
    ::System::Void AGPNFLLLDIN(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_AGPNFLLLDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_AGPNFLLLDIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC6ABCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC6AD460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IBHOAEDDDMH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IBHOAEDDDMH { static constexpr ::std::uintptr_t rva = 0xC6AD4A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IBHOAEDDDMH"; using Fn = Fn_IBHOAEDDDMH; };
    ::System::Void IBHOAEDDDMH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_IBHOAEDDDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_IBHOAEDDDMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IBHOAEDDDMH(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC6ABCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurveRotationOffset = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveRotationOffset { static constexpr ::std::uintptr_t rva = 0xC6AD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveRotationOffset"; using Fn = Fn_get_CurveRotationOffset; };
    ::UnityEngine::Quaternion get_CurveRotationOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_GET_CURVEROTATIONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_GET_CURVEROTATIONOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurveRotationOffset = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_CurveRotationOffset { static constexpr ::std::uintptr_t rva = 0xC6AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurveRotationOffset"; using Fn = Fn_set_CurveRotationOffset; };
    ::System::Void set_CurveRotationOffset(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_NAHBCJGHOBJ_SET_CURVEROTATIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_NAHBCJGHOBJ_SET_CURVEROTATIONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHJIFCEDHAP__NAHBCJGHOBJ) == 0x80, "LHJIFCEDHAP__NAHBCJGHOBJ size mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, NIDHDAOGNKO) == 0x10, "LHJIFCEDHAP__NAHBCJGHOBJ.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, FLMODBLFAGD) == 0x18, "LHJIFCEDHAP__NAHBCJGHOBJ.FLMODBLFAGD offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, MPKAFEJFNKN) == 0x20, "LHJIFCEDHAP__NAHBCJGHOBJ.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, HBDJCFFDGDD) == 0x28, "LHJIFCEDHAP__NAHBCJGHOBJ.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, NPINECOCALC) == 0x2C, "LHJIFCEDHAP__NAHBCJGHOBJ.NPINECOCALC offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, MIBIDIDMNBH) == 0x30, "LHJIFCEDHAP__NAHBCJGHOBJ.MIBIDIDMNBH offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, m_CurveRotationOffset_k_u_BackingField) == 0x3C, "LHJIFCEDHAP__NAHBCJGHOBJ.m_CurveRotationOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, BEDPGAOCOHG) == 0x4C, "LHJIFCEDHAP__NAHBCJGHOBJ.BEDPGAOCOHG offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, JFOOIDONIML) == 0x58, "LHJIFCEDHAP__NAHBCJGHOBJ.JFOOIDONIML offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, MGFPKGIOKEN) == 0x68, "LHJIFCEDHAP__NAHBCJGHOBJ.MGFPKGIOKEN offset mismatch");
static_assert(offsetof(LHJIFCEDHAP__NAHBCJGHOBJ, GDCEFHNJLNF) == 0x78, "LHJIFCEDHAP__NAHBCJGHOBJ.GDCEFHNJLNF offset mismatch");
UNITYSDK_DIAG_POP
