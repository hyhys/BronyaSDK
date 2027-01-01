#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_CTOR_OFFSET UNITYSDK_OFFSET(0xD515980)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_NBIEBGEOAMC_OFFSET UNITYSDK_OFFSET(0xD515B00)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_HPGFOADIMHB_OFFSET UNITYSDK_OFFSET(0xD516220)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_MGFEMJDBLLD_OFFSET UNITYSDK_OFFSET(0xD5166B0)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADDCBHAPPGG_OFFSET UNITYSDK_OFFSET(0xD516E00)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_DDJGDHPNIMP_OFFSET UNITYSDK_OFFSET(0xD516F90)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADEOGBKEHCE_OFFSET UNITYSDK_OFFSET(0xD516C00)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_EPGCEINGMCM_OFFSET UNITYSDK_OFFSET(0xD516CD0)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xD515D00)
#define BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xD516980)

namespace offsets {
struct BatchAnimationInstPropManager__JMOFOKBNGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49166u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDOCDCHFKCA = 0x10u;
    static constexpr ::std::size_t kField_BFJNMKAOLDG = 0x18u;
    static constexpr ::std::size_t kField_LNCOKKIPAEP = 0x20u;
    static constexpr ::std::size_t kField_JCLBOPFALAN = 0x28u;
    static constexpr ::std::size_t kField_JAHJLFPNFGJ = 0x30u;
    static constexpr ::std::size_t kField_OJILJLBIMIC = 0x40u;
    static constexpr ::std::size_t kField_OBPKAPNLJEK = 0x44u;
    static constexpr ::std::size_t kField_JIKGOAPHOKF = 0x48u;
    static constexpr ::std::size_t kField_LECPAKBIAHA = 0x4Cu;
    static constexpr ::std::size_t kField_CJPKHBAMFML = 0x50u;
    static constexpr ::std::size_t kField_GFJPFAOKHCG = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD515980u;
    static constexpr ::std::uintptr_t kRva_NBIEBGEOAMC = 0xD515B00u;
    static constexpr ::std::uintptr_t kRva_HPGFOADIMHB = 0xD516220u;
    static constexpr ::std::uintptr_t kRva_MGFEMJDBLLD = 0xD5166B0u;
    static constexpr ::std::uintptr_t kRva_ADDCBHAPPGG = 0xD516E00u;
    static constexpr ::std::uintptr_t kRva_DDJGDHPNIMP = 0xD516F90u;
    static constexpr ::std::uintptr_t kRva_ADEOGBKEHCE = 0xD516C00u;
    static constexpr ::std::uintptr_t kRva_EPGCEINGMCM = 0xD516CD0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xD515D00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xD516980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationInstPropManager__JMOFOKBNGED_TypeDefinitionIndex = 49166u;
#pragma pack(push, 1)
class BatchAnimationInstPropManager__JMOFOKBNGED : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::BatchAnimationInstPropManager__FNIJIFGBGCM>* HDOCDCHFKCA; // 0x10
    ::Il2CppObject* BFJNMKAOLDG; // 0x18
    ::System::String* LNCOKKIPAEP; // 0x20
    ::Il2CppDictionary<::UnityEngine::Rendering::BatchAnimationInstance*, ::System::UInt32>* JCLBOPFALAN; // 0x28
    ::std::uint8_t JAHJLFPNFGJ[0x10]; // 0x30 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::System::Int32 OJILJLBIMIC; // 0x40
    ::System::Int32 OBPKAPNLJEK; // 0x44
    ::System::Int32 JIKGOAPHOKF; // 0x48
    ::System::Int32 LECPAKBIAHA; // 0x4C
    ::System::Int32 CJPKHBAMFML; // 0x50
    ::System::Boolean GFJPFAOKHCG; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD515980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NBIEBGEOAMC = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_NBIEBGEOAMC { static constexpr ::std::uintptr_t rva = 0xD515B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIEBGEOAMC"; using Fn = Fn_NBIEBGEOAMC; };
    ::System::Void NBIEBGEOAMC(::Il2CppList<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_NBIEBGEOAMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_NBIEBGEOAMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPGFOADIMHB = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_HPGFOADIMHB { static constexpr ::std::uintptr_t rva = 0xD516220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGFOADIMHB"; using Fn = Fn_HPGFOADIMHB; };
    ::System::Void HPGFOADIMHB(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_HPGFOADIMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_HPGFOADIMHB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGFEMJDBLLD = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGFEMJDBLLD { static constexpr ::std::uintptr_t rva = 0xD5166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFEMJDBLLD"; using Fn = Fn_MGFEMJDBLLD; };
    ::System::Boolean MGFEMJDBLLD(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_MGFEMJDBLLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_MGFEMJDBLLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADDCBHAPPGG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADDCBHAPPGG { static constexpr ::std::uintptr_t rva = 0xD516E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDCBHAPPGG"; using Fn = Fn_ADDCBHAPPGG; };
    ::System::Void ADDCBHAPPGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADDCBHAPPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADDCBHAPPGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDJGDHPNIMP = ::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_DDJGDHPNIMP { static constexpr ::std::uintptr_t rva = 0xD516F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJGDHPNIMP"; using Fn = Fn_DDJGDHPNIMP; };
    ::System::UInt32 DDJGDHPNIMP(::System::UInt32 a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_DDJGDHPNIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_DDJGDHPNIMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADEOGBKEHCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADEOGBKEHCE { static constexpr ::std::uintptr_t rva = 0xD516C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADEOGBKEHCE"; using Fn = Fn_ADEOGBKEHCE; };
    ::System::Void ADEOGBKEHCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADEOGBKEHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ADEOGBKEHCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGCEINGMCM = ::System::UInt32 (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_EPGCEINGMCM { static constexpr ::std::uintptr_t rva = 0xD516CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGCEINGMCM"; using Fn = Fn_EPGCEINGMCM; };
    ::System::UInt32 EPGCEINGMCM(::Il2CppList<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_EPGCEINGMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_EPGCEINGMCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xD515D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xD516980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_JMOFOKBNGED_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationInstPropManager__JMOFOKBNGED) == 0x58, "BatchAnimationInstPropManager__JMOFOKBNGED size mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, HDOCDCHFKCA) == 0x10, "BatchAnimationInstPropManager__JMOFOKBNGED.HDOCDCHFKCA offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, BFJNMKAOLDG) == 0x18, "BatchAnimationInstPropManager__JMOFOKBNGED.BFJNMKAOLDG offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, LNCOKKIPAEP) == 0x20, "BatchAnimationInstPropManager__JMOFOKBNGED.LNCOKKIPAEP offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, JCLBOPFALAN) == 0x28, "BatchAnimationInstPropManager__JMOFOKBNGED.JCLBOPFALAN offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, JAHJLFPNFGJ) == 0x30, "BatchAnimationInstPropManager__JMOFOKBNGED.JAHJLFPNFGJ offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, OJILJLBIMIC) == 0x40, "BatchAnimationInstPropManager__JMOFOKBNGED.OJILJLBIMIC offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, OBPKAPNLJEK) == 0x44, "BatchAnimationInstPropManager__JMOFOKBNGED.OBPKAPNLJEK offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, JIKGOAPHOKF) == 0x48, "BatchAnimationInstPropManager__JMOFOKBNGED.JIKGOAPHOKF offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, LECPAKBIAHA) == 0x4C, "BatchAnimationInstPropManager__JMOFOKBNGED.LECPAKBIAHA offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, CJPKHBAMFML) == 0x50, "BatchAnimationInstPropManager__JMOFOKBNGED.CJPKHBAMFML offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__JMOFOKBNGED, GFJPFAOKHCG) == 0x54, "BatchAnimationInstPropManager__JMOFOKBNGED.GFJPFAOKHCG offset mismatch");
UNITYSDK_DIAG_POP
