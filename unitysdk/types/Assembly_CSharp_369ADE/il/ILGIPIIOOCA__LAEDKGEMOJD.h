#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILGIPIIOOCA__LKAPAFFHKPH.h"

#define ILGIPIIOOCA_LAEDKGEMOJD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5CF60)
#define ILGIPIIOOCA_LAEDKGEMOJD_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBE5B6B0)
#define ILGIPIIOOCA_LAEDKGEMOJD_MKOKGDHCGBD_OFFSET UNITYSDK_OFFSET(0xBE5CC80)
#define ILGIPIIOOCA_LAEDKGEMOJD_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xBE5CCD0)
#define ILGIPIIOOCA_LAEDKGEMOJD_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE5CD20)

namespace offsets {
struct ILGIPIIOOCA__LAEDKGEMOJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60702u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x68u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x70u;
    static constexpr ::std::size_t kField_DCPHLKFNJFN = 0x74u;
    static constexpr ::std::size_t kField_KLJCDDBJHNE = 0x78u;
    static constexpr ::std::size_t kField_IEHDPCLAJPD = 0x7Cu;
    static constexpr ::std::size_t kField_BIOKIICEFDC = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5CF60u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xBE5B6B0u;
    static constexpr ::std::uintptr_t kRva_MKOKGDHCGBD = 0xBE5CC80u;
    static constexpr int kSlot_MKOKGDHCGBD = 11;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xBE5CCD0u;
    static constexpr int kSlot_MHFNJCLKNMG = 13;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xBE5CD20u;
    static constexpr int kSlot_LJOLGCNKIEH = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGIPIIOOCA__LAEDKGEMOJD_TypeDefinitionIndex = 60702u;
#pragma pack(push, 1)
class ILGIPIIOOCA__LAEDKGEMOJD : public ::ILGIPIIOOCA__LKAPAFFHKPH {
public:
    ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint* IGHAHBNLIJA; // 0x68
    ::System::Single HPCHCEFOKJB; // 0x70
    ::System::Single DCPHLKFNJFN; // 0x74
    ::System::Single KLJCDDBJHNE; // 0x78
    ::System::Single IEHDPCLAJPD; // 0x7C
    ::System::Boolean BIOKIICEFDC; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_LAEDKGEMOJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_LAEDKGEMOJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xBE5B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_LAEDKGEMOJD_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_LAEDKGEMOJD_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKOKGDHCGBD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MKOKGDHCGBD { static constexpr ::std::uintptr_t rva = 0xBE5CC80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MKOKGDHCGBD"; using Fn = Fn_MKOKGDHCGBD; };
    ::System::Single MKOKGDHCGBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_LAEDKGEMOJD_MKOKGDHCGBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_LAEDKGEMOJD_MKOKGDHCGBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MKOKGDHCGBD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xBE5CCD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_LAEDKGEMOJD_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_LAEDKGEMOJD_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LJOLGCNKIEH = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xBE5CD20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Boolean LJOLGCNKIEH(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_LAEDKGEMOJD_LJOLGCNKIEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_LAEDKGEMOJD_LJOLGCNKIEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LJOLGCNKIEH(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, ::System::Single* a4, ::System::Single* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGIPIIOOCA__LAEDKGEMOJD) == 0x88, "ILGIPIIOOCA__LAEDKGEMOJD size mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, IGHAHBNLIJA) == 0x68, "ILGIPIIOOCA__LAEDKGEMOJD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, HPCHCEFOKJB) == 0x70, "ILGIPIIOOCA__LAEDKGEMOJD.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, DCPHLKFNJFN) == 0x74, "ILGIPIIOOCA__LAEDKGEMOJD.DCPHLKFNJFN offset mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, KLJCDDBJHNE) == 0x78, "ILGIPIIOOCA__LAEDKGEMOJD.KLJCDDBJHNE offset mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, IEHDPCLAJPD) == 0x7C, "ILGIPIIOOCA__LAEDKGEMOJD.IEHDPCLAJPD offset mismatch");
static_assert(offsetof(ILGIPIIOOCA__LAEDKGEMOJD, BIOKIICEFDC) == 0x80, "ILGIPIIOOCA__LAEDKGEMOJD.BIOKIICEFDC offset mismatch");
UNITYSDK_DIAG_POP
