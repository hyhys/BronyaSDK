#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropShaderCtrlStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropType.h"

#define MGHKENFHAAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC956050)
#define MGHKENFHAAC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC957AB0)
#define MGHKENFHAAC_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC956060)
#define MGHKENFHAAC_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC9566D0)
#define MGHKENFHAAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC956710)
#define MGHKENFHAAC_TICK_OFFSET UNITYSDK_OFFSET(0xC956770)
#define MGHKENFHAAC_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC956A20)
#define MGHKENFHAAC_PPMCCPDEFEF_OFFSET UNITYSDK_OFFSET(0xC956C80)
#define MGHKENFHAAC_MBCNPJJPLAM_OFFSET UNITYSDK_OFFSET(0xC956EA0)
#define MGHKENFHAAC_FIILNOGLBJC_OFFSET UNITYSDK_OFFSET(0xC9560B0)
#define MGHKENFHAAC_HCDFANMPBHI_OFFSET UNITYSDK_OFFSET(0xC957620)
#define MGHKENFHAAC_IEFDLAEDBJO_OFFSET UNITYSDK_OFFSET(0xC957790)
#define MGHKENFHAAC_MAAJEKHHKDA_OFFSET UNITYSDK_OFFSET(0xC957820)
#define MGHKENFHAAC_JFCLCCNDAJP_OFFSET UNITYSDK_OFFSET(0xC9578E0)
#define MGHKENFHAAC_DPCPFFLAFLJ_OFFSET UNITYSDK_OFFSET(0xC956AD0)
#define MGHKENFHAAC_JBIMPDFLALH_OFFSET UNITYSDK_OFFSET(0xC9579D0)
#define MGHKENFHAAC_KFHCIIPKNPF_OFFSET UNITYSDK_OFFSET(0xC957A50)

namespace offsets {
struct MGHKENFHAAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59779u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJCHFPEEHDC = 0x18u;
    static constexpr ::std::size_t kField_CPCLONDNJAC = 0x20u;
    static constexpr ::std::size_t kField_CPPNFCBEJLK = 0x28u;
    static constexpr ::std::size_t kField_KAFPJCDFIDD = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_MKINLGAIBHC = 0x78550u;
    static constexpr ::std::uint32_t kStatic_IDGFNFGGDOL = 0x78558u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC956050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC957AB0u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC956060u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xC9566D0u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC956710u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC956770u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC956A20u;
    static constexpr ::std::uintptr_t kRva_PPMCCPDEFEF = 0xC956C80u;
    static constexpr ::std::uintptr_t kRva_MBCNPJJPLAM = 0xC956EA0u;
    static constexpr ::std::uintptr_t kRva_FIILNOGLBJC = 0xC9560B0u;
    static constexpr ::std::uintptr_t kRva_HCDFANMPBHI = 0xC957620u;
    static constexpr ::std::uintptr_t kRva_IEFDLAEDBJO = 0xC957790u;
    static constexpr ::std::uintptr_t kRva_MAAJEKHHKDA = 0xC957820u;
    static constexpr ::std::uintptr_t kRva_JFCLCCNDAJP = 0xC9578E0u;
    static constexpr ::std::uintptr_t kRva_DPCPFFLAFLJ = 0xC956AD0u;
    static constexpr ::std::uintptr_t kRva_JBIMPDFLALH = 0xC9579D0u;
    static constexpr ::std::uintptr_t kRva_KFHCIIPKNPF = 0xC957A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHKENFHAAC_TypeDefinitionIndex = 59779u;
#pragma pack(push, 1)
class MGHKENFHAAC : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass6_0 = ::MGHKENFHAAC__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::MGHKENFHAAC__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass8_1 = ::MGHKENFHAAC__u_u_c_u_DisplayClass8_1;
    ::MKCGPPKDOKG* HJCHFPEEHDC; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*>* CPCLONDNJAC; // 0x20
    ::RPG::GameCore::PropShaderCtrlStatus CPPNFCBEJLK; // 0x28
    ::RPG::GameCore::PropType KAFPJCDFIDD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::TrivisionSpeed*>** StaticGet_MKINLGAIBHC() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::TrivisionSpeed*>**>(::Il2CppClass::GetStaticFieldFromIndex(MGHKENFHAAC_TypeDefinitionIndex, 0x78550u));
    }
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_IDGFNFGGDOL() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(MGHKENFHAAC_TypeDefinitionIndex, 0x78558u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC956050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC957AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC956060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xC9566D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC956710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC956770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC956A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::PropType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPMCCPDEFEF = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PPMCCPDEFEF { static constexpr ::std::uintptr_t rva = 0xC956C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMCCPDEFEF"; using Fn = Fn_PPMCCPDEFEF; };
    ::System::Void PPMCCPDEFEF(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_PPMCCPDEFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_PPMCCPDEFEF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MBCNPJJPLAM = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBCNPJJPLAM { static constexpr ::std::uintptr_t rva = 0xC956EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCNPJJPLAM"; using Fn = Fn_MBCNPJJPLAM; };
    ::System::Void MBCNPJJPLAM(::UnityEngine::Texture2D* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_MBCNPJJPLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_MBCNPJJPLAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FIILNOGLBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIILNOGLBJC { static constexpr ::std::uintptr_t rva = 0xC9560B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIILNOGLBJC"; using Fn = Fn_FIILNOGLBJC; };
    ::System::Void FIILNOGLBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_FIILNOGLBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_FIILNOGLBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCDFANMPBHI = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCDFANMPBHI { static constexpr ::std::uintptr_t rva = 0xC957620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDFANMPBHI"; using Fn = Fn_HCDFANMPBHI; };
    ::System::Void HCDFANMPBHI(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_HCDFANMPBHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_HCDFANMPBHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEFDLAEDBJO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IEFDLAEDBJO { static constexpr ::std::uintptr_t rva = 0xC957790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFDLAEDBJO"; using Fn = Fn_IEFDLAEDBJO; };
    ::System::Void IEFDLAEDBJO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_IEFDLAEDBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_IEFDLAEDBJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAAJEKHHKDA = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_MAAJEKHHKDA { static constexpr ::std::uintptr_t rva = 0xC957820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAJEKHHKDA"; using Fn = Fn_MAAJEKHHKDA; };
    ::System::Void MAAJEKHHKDA(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_MAAJEKHHKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_MAAJEKHHKDA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFCLCCNDAJP = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JFCLCCNDAJP { static constexpr ::std::uintptr_t rva = 0xC9578E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCLCCNDAJP"; using Fn = Fn_JFCLCCNDAJP; };
    ::System::Void JFCLCCNDAJP(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_JFCLCCNDAJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_JFCLCCNDAJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DPCPFFLAFLJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DPCPFFLAFLJ { static constexpr ::std::uintptr_t rva = 0xC956AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCPFFLAFLJ"; using Fn = Fn_DPCPFFLAFLJ; };
    ::System::Void DPCPFFLAFLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_DPCPFFLAFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_DPCPFFLAFLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIMPDFLALH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBIMPDFLALH { static constexpr ::std::uintptr_t rva = 0xC9579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIMPDFLALH"; using Fn = Fn_JBIMPDFLALH; };
    ::System::Void JBIMPDFLALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_JBIMPDFLALH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_JBIMPDFLALH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFHCIIPKNPF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCIIPKNPF { static constexpr ::std::uintptr_t rva = 0xC957A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFHCIIPKNPF"; using Fn = Fn_KFHCIIPKNPF; };
    ::System::UInt32 KFHCIIPKNPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_KFHCIIPKNPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_KFHCIIPKNPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHKENFHAAC) == 0x30, "MGHKENFHAAC size mismatch");
static_assert(offsetof(MGHKENFHAAC, HJCHFPEEHDC) == 0x18, "MGHKENFHAAC.HJCHFPEEHDC offset mismatch");
static_assert(offsetof(MGHKENFHAAC, CPCLONDNJAC) == 0x20, "MGHKENFHAAC.CPCLONDNJAC offset mismatch");
static_assert(offsetof(MGHKENFHAAC, CPPNFCBEJLK) == 0x28, "MGHKENFHAAC.CPPNFCBEJLK offset mismatch");
static_assert(offsetof(MGHKENFHAAC, KAFPJCDFIDD) == 0x2C, "MGHKENFHAAC.KAFPJCDFIDD offset mismatch");
UNITYSDK_DIAG_POP
