#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNEDFJMPCCK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ir/IRIClusterVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CEPMLDJKHFL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64E30)
#define CEPMLDJKHFL_LMJCDMPNBKE_OFFSET UNITYSDK_OFFSET(0xDD655E0)
#define CEPMLDJKHFL_ONHNNLDMAII_OFFSET UNITYSDK_OFFSET(0xDD65480)
#define CEPMLDJKHFL_FPFLMADOKJN_OFFSET UNITYSDK_OFFSET(0xDD65710)
#define CEPMLDJKHFL_EINIOPLFCLN_OFFSET UNITYSDK_OFFSET(0xDD65A70)
#define CEPMLDJKHFL_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xDD65D50)
#define CEPMLDJKHFL_DAHANCBCKOH_OFFSET UNITYSDK_OFFSET(0xDD652C0)
#define CEPMLDJKHFL_GPBIACDBPNB_OFFSET UNITYSDK_OFFSET(0xDD65E00)
#define CEPMLDJKHFL_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xDD65FA0)

namespace offsets {
struct CEPMLDJKHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49635u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBLGJGGNDH = 0x30u;
    static constexpr ::std::size_t kField_EEFNDEPABJC = 0x38u;
    static constexpr ::std::size_t kField_CDBMKOJNEHB = 0x40u;
    static constexpr ::std::size_t kField_CMNLKKBBIMO = 0x48u;
    static constexpr ::std::size_t kField_GDFDJKEDLJO = 0x50u;
    static constexpr ::std::size_t kField_OJJHEHBPJBC = 0x60u;
    static constexpr ::std::size_t kField_HAKOPJDCGBA = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64E30u;
    static constexpr ::std::uintptr_t kRva_LMJCDMPNBKE = 0xDD655E0u;
    static constexpr int kSlot_LMJCDMPNBKE = 4;
    static constexpr ::std::uintptr_t kRva_ONHNNLDMAII = 0xDD65480u;
    static constexpr ::std::uintptr_t kRva_FPFLMADOKJN = 0xDD65710u;
    static constexpr ::std::uintptr_t kRva_EINIOPLFCLN = 0xDD65A70u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xDD65D50u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
    static constexpr ::std::uintptr_t kRva_DAHANCBCKOH = 0xDD652C0u;
    static constexpr ::std::uintptr_t kRva_GPBIACDBPNB = 0xDD65E00u;
    static constexpr int kSlot_GPBIACDBPNB = 6;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xDD65FA0u;
    static constexpr int kSlot_KHNCMBEFIKI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPMLDJKHFL_TypeDefinitionIndex = 49635u;
#pragma pack(push, 1)
class CEPMLDJKHFL : public ::NNEDFJMPCCK {
public:
    using LGJJDJKEPFM = ::CEPMLDJKHFL__LGJJDJKEPFM;
    ::UnityEngine::RPGInstancedItemClusterVolumeManager* BDBLGJGGNDH; // 0x30
    ::Il2CppDictionary<::System::Int32, ::CEPMLDJKHFL__LGJJDJKEPFM*>* EEFNDEPABJC; // 0x38
    ::UnityEngine::GameObject* CDBMKOJNEHB; // 0x40
    ::Il2CppList<::UnityEngine::Transform*>* CMNLKKBBIMO; // 0x48
    ::std::uint8_t GDFDJKEDLJO[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::System::Boolean OJJHEHBPJBC; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::System::UInt64 HAKOPJDCGBA; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::IRIClusterVolumeInfo, ::UnityEngine::RPGInstancedItemClusterVolumeManager*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::IRIClusterVolumeInfo a3, ::UnityEngine::RPGInstancedItemClusterVolumeManager* a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::IRIClusterVolumeInfo, ::UnityEngine::RPGInstancedItemClusterVolumeManager*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LMJCDMPNBKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMJCDMPNBKE { static constexpr ::std::uintptr_t rva = 0xDD655E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMJCDMPNBKE"; using Fn = Fn_LMJCDMPNBKE; };
    ::System::Void LMJCDMPNBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_LMJCDMPNBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_LMJCDMPNBKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LMJCDMPNBKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ONHNNLDMAII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONHNNLDMAII { static constexpr ::std::uintptr_t rva = 0xDD65480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHNNLDMAII"; using Fn = Fn_ONHNNLDMAII; };
    ::System::Void ONHNNLDMAII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_ONHNNLDMAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_ONHNNLDMAII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPFLMADOKJN = ::UnityEngine::Vector4 (*)(void*, ::CEPMLDJKHFL__LGJJDJKEPFM*, const ::MethodInfo*);
    struct Hook_FPFLMADOKJN { static constexpr ::std::uintptr_t rva = 0xDD65710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFLMADOKJN"; using Fn = Fn_FPFLMADOKJN; };
    ::UnityEngine::Vector4 FPFLMADOKJN(::CEPMLDJKHFL__LGJJDJKEPFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_FPFLMADOKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::CEPMLDJKHFL__LGJJDJKEPFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_FPFLMADOKJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EINIOPLFCLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EINIOPLFCLN { static constexpr ::std::uintptr_t rva = 0xDD65A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINIOPLFCLN"; using Fn = Fn_EINIOPLFCLN; };
    ::System::Void EINIOPLFCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_EINIOPLFCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_EINIOPLFCLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xDD65D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DAHANCBCKOH = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DAHANCBCKOH { static constexpr ::std::uintptr_t rva = 0xDD652C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHANCBCKOH"; using Fn = Fn_DAHANCBCKOH; };
    ::System::Void DAHANCBCKOH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_DAHANCBCKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_DAHANCBCKOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPBIACDBPNB = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GPBIACDBPNB { static constexpr ::std::uintptr_t rva = 0xDD65E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GPBIACDBPNB"; using Fn = Fn_GPBIACDBPNB; };
    ::System::Void GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_GPBIACDBPNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_GPBIACDBPNB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xDD65FA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPMLDJKHFL) == 0x70, "CEPMLDJKHFL size mismatch");
static_assert(offsetof(CEPMLDJKHFL, BDBLGJGGNDH) == 0x30, "CEPMLDJKHFL.BDBLGJGGNDH offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, EEFNDEPABJC) == 0x38, "CEPMLDJKHFL.EEFNDEPABJC offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, CDBMKOJNEHB) == 0x40, "CEPMLDJKHFL.CDBMKOJNEHB offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, CMNLKKBBIMO) == 0x48, "CEPMLDJKHFL.CMNLKKBBIMO offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, GDFDJKEDLJO) == 0x50, "CEPMLDJKHFL.GDFDJKEDLJO offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, OJJHEHBPJBC) == 0x60, "CEPMLDJKHFL.OJJHEHBPJBC offset mismatch");
static_assert(offsetof(CEPMLDJKHFL, HAKOPJDCGBA) == 0x68, "CEPMLDJKHFL.HAKOPJDCGBA offset mismatch");
UNITYSDK_DIAG_POP
