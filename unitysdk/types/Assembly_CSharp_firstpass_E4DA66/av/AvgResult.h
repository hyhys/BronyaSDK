#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define MIHOYO_SDK_REPORTERUTIL_AVGRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CBEC0)
#define MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_MAINAVG_OFFSET UNITYSDK_OFFSET(0xB9CBE80)
#define MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_MAINAVG_OFFSET UNITYSDK_OFFSET(0xB9CBE90)
#define MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_FRACTIONAVG_OFFSET UNITYSDK_OFFSET(0xB9CBEA0)
#define MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_FRACTIONAVG_OFFSET UNITYSDK_OFFSET(0xB9CBEB0)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct AvgResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainAvg_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FractionAvg_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CBEC0u;
    static constexpr ::std::uintptr_t kRva_get_MainAvg = 0xB9CBE80u;
    static constexpr ::std::uintptr_t kRva_set_MainAvg = 0xB9CBE90u;
    static constexpr ::std::uintptr_t kRva_get_FractionAvg = 0xB9CBEA0u;
    static constexpr ::std::uintptr_t kRva_set_FractionAvg = 0xB9CBEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvgResult_TypeDefinitionIndex = 48511u;
#pragma pack(push, 1)
class AvgResult : public ::Il2CppObject {
public:
    ::System::Decimal m_MainAvg_k_u_BackingField; // 0x10
    ::System::Decimal m_FractionAvg_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_AVGRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_AVGRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainAvg = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAvg { static constexpr ::std::uintptr_t rva = 0xB9CBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAvg"; using Fn = Fn_get_MainAvg; };
    ::System::Decimal get_MainAvg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_MAINAVG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_MAINAVG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAvg = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_set_MainAvg { static constexpr ::std::uintptr_t rva = 0xB9CBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAvg"; using Fn = Fn_set_MainAvg; };
    ::System::Void set_MainAvg(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_MAINAVG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_MAINAVG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FractionAvg = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_FractionAvg { static constexpr ::std::uintptr_t rva = 0xB9CBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FractionAvg"; using Fn = Fn_get_FractionAvg; };
    ::System::Decimal get_FractionAvg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_FRACTIONAVG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_AVGRESULT_GET_FRACTIONAVG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FractionAvg = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_set_FractionAvg { static constexpr ::std::uintptr_t rva = 0xB9CBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FractionAvg"; using Fn = Fn_set_FractionAvg; };
    ::System::Void set_FractionAvg(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_FRACTIONAVG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_AVGRESULT_SET_FRACTIONAVG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvgResult) == 0x30, "AvgResult size mismatch");
static_assert(offsetof(AvgResult, m_MainAvg_k_u_BackingField) == 0x10, "AvgResult.m_MainAvg_k_u_BackingField offset mismatch");
static_assert(offsetof(AvgResult, m_FractionAvg_k_u_BackingField) == 0x20, "AvgResult.m_FractionAvg_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
