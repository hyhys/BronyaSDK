#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JKLKDPKEEPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1354A0)
#define JKLKDPKEEPH_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xC134ED0)
#define JKLKDPKEEPH_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xC134EE0)
#define JKLKDPKEEPH_MANUALLYSTATISTIC_OFFSET UNITYSDK_OFFSET(0xC1351D0)
#define JKLKDPKEEPH_HBIFBEDEAIA_OFFSET UNITYSDK_OFFSET(0xC135410)

namespace offsets {
struct JKLKDPKEEPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58346u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDJCPPJABE = 0x48u;
    static constexpr ::std::size_t kField_LAPLACLGGHB = 0x50u;
    static constexpr ::std::size_t kField_AAKMJDFLJPE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1354A0u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xC134ED0u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xC134EE0u;
    static constexpr int kSlot_GenStatistics = 22;
    static constexpr ::std::uintptr_t kRva_ManuallyStatistic = 0xC1351D0u;
    static constexpr int kSlot_ManuallyStatistic = 23;
    static constexpr ::std::uintptr_t kRva_HBIFBEDEAIA = 0xC135410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLKDPKEEPH_TypeDefinitionIndex = 58346u;
#pragma pack(push, 1)
class JKLKDPKEEPH : public ::LHHEGNEBMLN {
public:
    ::RPG::GameCore::FixPoint GMDJCPPJABE; // 0x48
    ::RPG::GameCore::FixPoint LAPLACLGGHB; // 0x50
    ::RPG::GameCore::FixPoint AAKMJDFLJPE; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1354A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLKDPKEEPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLKDPKEEPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xC134ED0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLKDPKEEPH_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLKDPKEEPH_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xC134EE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLKDPKEEPH_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLKDPKEEPH_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ManuallyStatistic = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ManuallyStatistic { static constexpr ::std::uintptr_t rva = 0xC1351D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ManuallyStatistic"; using Fn = Fn_ManuallyStatistic; };
    ::System::Void ManuallyStatistic(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLKDPKEEPH_MANUALLYSTATISTIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLKDPKEEPH_MANUALLYSTATISTIC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ManuallyStatistic(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_HBIFBEDEAIA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HBIFBEDEAIA { static constexpr ::std::uintptr_t rva = 0xC135410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIFBEDEAIA"; using Fn = Fn_HBIFBEDEAIA; };
    ::System::Void HBIFBEDEAIA(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLKDPKEEPH_HBIFBEDEAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLKDPKEEPH_HBIFBEDEAIA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLKDPKEEPH) == 0x60, "JKLKDPKEEPH size mismatch");
static_assert(offsetof(JKLKDPKEEPH, GMDJCPPJABE) == 0x48, "JKLKDPKEEPH.GMDJCPPJABE offset mismatch");
static_assert(offsetof(JKLKDPKEEPH, LAPLACLGGHB) == 0x50, "JKLKDPKEEPH.LAPLACLGGHB offset mismatch");
static_assert(offsetof(JKLKDPKEEPH, AAKMJDFLJPE) == 0x58, "JKLKDPKEEPH.AAKMJDFLJPE offset mismatch");
UNITYSDK_DIAG_POP
