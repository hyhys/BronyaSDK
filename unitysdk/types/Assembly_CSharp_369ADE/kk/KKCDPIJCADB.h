#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KKCDPIJCADB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3FA930)
#define KKCDPIJCADB_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xC3F9B70)
#define KKCDPIJCADB_KLFBMJEDIBJ_OFFSET UNITYSDK_OFFSET(0xC3F9B80)
#define KKCDPIJCADB_GJAMEKJEODP_OFFSET UNITYSDK_OFFSET(0xC3F9CD0)
#define KKCDPIJCADB_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xC3F9E20)
#define KKCDPIJCADB_MANUALLYSTATISTIC_OFFSET UNITYSDK_OFFSET(0xC3FA250)
#define KKCDPIJCADB_HBIFBEDEAIA_OFFSET UNITYSDK_OFFSET(0xC3FA560)
#define KKCDPIJCADB_KEDJBIJAPKI_OFFSET UNITYSDK_OFFSET(0xC3FA5F0)
#define KKCDPIJCADB_GBHIMOKPIJG_OFFSET UNITYSDK_OFFSET(0xC3FA790)

namespace offsets {
struct KKCDPIJCADB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58348u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JINHBGPEDBI = 0x48u;
    static constexpr ::std::size_t kField_DJMFFNFNKLF = 0x50u;
    static constexpr ::std::size_t kField_EHPABAGCNEN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3FA930u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xC3F9B70u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_KLFBMJEDIBJ = 0xC3F9B80u;
    static constexpr ::std::uintptr_t kRva_GJAMEKJEODP = 0xC3F9CD0u;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xC3F9E20u;
    static constexpr int kSlot_GenStatistics = 22;
    static constexpr ::std::uintptr_t kRva_ManuallyStatistic = 0xC3FA250u;
    static constexpr int kSlot_ManuallyStatistic = 23;
    static constexpr ::std::uintptr_t kRva_HBIFBEDEAIA = 0xC3FA560u;
    static constexpr ::std::uintptr_t kRva_KEDJBIJAPKI = 0xC3FA5F0u;
    static constexpr ::std::uintptr_t kRva_GBHIMOKPIJG = 0xC3FA790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKCDPIJCADB_TypeDefinitionIndex = 58348u;
#pragma pack(push, 1)
class KKCDPIJCADB : public ::LHHEGNEBMLN {
public:
    ::RPG::GameCore::FixPoint JINHBGPEDBI; // 0x48
    ::RPG::GameCore::FixPoint DJMFFNFNKLF; // 0x50
    ::RPG::GameCore::FixPoint EHPABAGCNEN; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3FA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xC3F9B70u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_KLFBMJEDIBJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLFBMJEDIBJ { static constexpr ::std::uintptr_t rva = 0xC3F9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFBMJEDIBJ"; using Fn = Fn_KLFBMJEDIBJ; };
    ::System::UInt32 KLFBMJEDIBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_KLFBMJEDIBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_KLFBMJEDIBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJAMEKJEODP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GJAMEKJEODP { static constexpr ::std::uintptr_t rva = 0xC3F9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAMEKJEODP"; using Fn = Fn_GJAMEKJEODP; };
    ::System::UInt32 GJAMEKJEODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_GJAMEKJEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_GJAMEKJEODP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xC3F9E20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ManuallyStatistic = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ManuallyStatistic { static constexpr ::std::uintptr_t rva = 0xC3FA250u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ManuallyStatistic"; using Fn = Fn_ManuallyStatistic; };
    ::System::Void ManuallyStatistic(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_MANUALLYSTATISTIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_MANUALLYSTATISTIC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ManuallyStatistic(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_HBIFBEDEAIA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HBIFBEDEAIA { static constexpr ::std::uintptr_t rva = 0xC3FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIFBEDEAIA"; using Fn = Fn_HBIFBEDEAIA; };
    ::System::Void HBIFBEDEAIA(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_HBIFBEDEAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_HBIFBEDEAIA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEDJBIJAPKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEDJBIJAPKI { static constexpr ::std::uintptr_t rva = 0xC3FA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDJBIJAPKI"; using Fn = Fn_KEDJBIJAPKI; };
    ::System::Void KEDJBIJAPKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_KEDJBIJAPKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_KEDJBIJAPKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBHIMOKPIJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBHIMOKPIJG { static constexpr ::std::uintptr_t rva = 0xC3FA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHIMOKPIJG"; using Fn = Fn_GBHIMOKPIJG; };
    ::System::Void GBHIMOKPIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCDPIJCADB_GBHIMOKPIJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCDPIJCADB_GBHIMOKPIJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKCDPIJCADB) == 0x60, "KKCDPIJCADB size mismatch");
static_assert(offsetof(KKCDPIJCADB, JINHBGPEDBI) == 0x48, "KKCDPIJCADB.JINHBGPEDBI offset mismatch");
static_assert(offsetof(KKCDPIJCADB, DJMFFNFNKLF) == 0x50, "KKCDPIJCADB.DJMFFNFNKLF offset mismatch");
static_assert(offsetof(KKCDPIJCADB, EHPABAGCNEN) == 0x58, "KKCDPIJCADB.EHPABAGCNEN offset mismatch");
UNITYSDK_DIAG_POP
