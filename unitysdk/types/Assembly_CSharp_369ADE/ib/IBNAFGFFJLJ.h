#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackAnchorDirType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackAnchorState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyPackAnchorType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IBNAFGFFJLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17931E30)
#define IBNAFGFFJLJ_IMOKLLCPEJO_OFFSET UNITYSDK_OFFSET(0x17931C00)
#define IBNAFGFFJLJ_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0x17931C30)
#define IBNAFGFFJLJ_ONSELECT_OFFSET UNITYSDK_OFFSET(0x17931D30)
#define IBNAFGFFJLJ_MJNMFMEDJJM_OFFSET UNITYSDK_OFFSET(0x17931D70)
#define IBNAFGFFJLJ_EJNEFDIIINJ_OFFSET UNITYSDK_OFFSET(0x17931DB0)
#define IBNAFGFFJLJ_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0x17931DF0)

namespace offsets {
struct IBNAFGFFJLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77491u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKDJPNMPIAF = 0x10u;
    static constexpr ::std::size_t kField_GLCHNMCMIMI = 0x18u;
    static constexpr ::std::size_t kField_HPLKADFDFAI = 0x20u;
    static constexpr ::std::size_t kField_DLIJNFFLHHI = 0x24u;
    static constexpr ::std::size_t kField_MLDNAFBHNKO = 0x30u;
    static constexpr ::std::size_t kField_HMPNOGFAFEM = 0x34u;
    static constexpr ::std::size_t kField_NHHOBBKMIGF = 0x40u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17931E30u;
    static constexpr ::std::uintptr_t kRva_IMOKLLCPEJO = 0x17931C00u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0x17931C30u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x17931D30u;
    static constexpr int kSlot_OnSelect = 4;
    static constexpr ::std::uintptr_t kRva_MJNMFMEDJJM = 0x17931D70u;
    static constexpr int kSlot_MJNMFMEDJJM = 5;
    static constexpr ::std::uintptr_t kRva_EJNEFDIIINJ = 0x17931DB0u;
    static constexpr int kSlot_EJNEFDIIINJ = 6;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0x17931DF0u;
    static constexpr int kSlot_CFINKMFANFE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBNAFGFFJLJ_TypeDefinitionIndex = 77491u;
#pragma pack(push, 1)
class IBNAFGFFJLJ : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityAlley::AlleyPackGoodData* OKDJPNMPIAF; // 0x10
    ::RPG::Client::ActivityAlley::AlleyPackAnchor* GLCHNMCMIMI; // 0x18
    ::RPG::GameCore::AlleyPackAnchorType HPLKADFDFAI; // 0x20
    ::std::uint8_t DLIJNFFLHHI[0xC]; // 0x24 (opaque: System.ValueTuple<System.Int32, System.Int32, System.Int32>)
    ::RPG::Client::ActivityAlley::AlleyPackAnchorDirType MLDNAFBHNKO; // 0x30
    ::UnityEngine::Vector3 HMPNOGFAFEM; // 0x34
    ::System::UInt32 NHHOBBKMIGF; // 0x40
    ::RPG::Client::ActivityAlley::AlleyPackAnchorState MEPFOEEGBEA; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17931E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMOKLLCPEJO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IMOKLLCPEJO { static constexpr ::std::uintptr_t rva = 0x17931C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOKLLCPEJO"; using Fn = Fn_IMOKLLCPEJO; };
    ::UnityEngine::Vector3 IMOKLLCPEJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_IMOKLLCPEJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_IMOKLLCPEJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0x17931C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x17931D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MJNMFMEDJJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJNMFMEDJJM { static constexpr ::std::uintptr_t rva = 0x17931D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJNMFMEDJJM"; using Fn = Fn_MJNMFMEDJJM; };
    ::System::Void MJNMFMEDJJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_MJNMFMEDJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_MJNMFMEDJJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJNMFMEDJJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJNEFDIIINJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJNEFDIIINJ { static constexpr ::std::uintptr_t rva = 0x17931DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNEFDIIINJ"; using Fn = Fn_EJNEFDIIINJ; };
    ::System::Void EJNEFDIIINJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_EJNEFDIIINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_EJNEFDIIINJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNEFDIIINJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0x17931DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNAFGFFJLJ_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNAFGFFJLJ_CFINKMFANFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBNAFGFFJLJ) == 0x48, "IBNAFGFFJLJ size mismatch");
static_assert(offsetof(IBNAFGFFJLJ, OKDJPNMPIAF) == 0x10, "IBNAFGFFJLJ.OKDJPNMPIAF offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, GLCHNMCMIMI) == 0x18, "IBNAFGFFJLJ.GLCHNMCMIMI offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, HPLKADFDFAI) == 0x20, "IBNAFGFFJLJ.HPLKADFDFAI offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, DLIJNFFLHHI) == 0x24, "IBNAFGFFJLJ.DLIJNFFLHHI offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, MLDNAFBHNKO) == 0x30, "IBNAFGFFJLJ.MLDNAFBHNKO offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, HMPNOGFAFEM) == 0x34, "IBNAFGFFJLJ.HMPNOGFAFEM offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, NHHOBBKMIGF) == 0x40, "IBNAFGFFJLJ.NHHOBBKMIGF offset mismatch");
static_assert(offsetof(IBNAFGFFJLJ, MEPFOEEGBEA) == 0x44, "IBNAFGFFJLJ.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
