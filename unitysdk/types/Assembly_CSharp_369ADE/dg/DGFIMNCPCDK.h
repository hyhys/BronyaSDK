#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGFIMNCPCDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E0C0)
#define DGFIMNCPCDK_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x1035E000)
#define DGFIMNCPCDK_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x1035E010)
#define DGFIMNCPCDK_GET_HISTORICALMAXWAVE_OFFSET UNITYSDK_OFFSET(0x1035E020)
#define DGFIMNCPCDK_SET_HISTORICALMAXWAVE_OFFSET UNITYSDK_OFFSET(0x1035E030)
#define DGFIMNCPCDK_BCFJGOKKHOL_OFFSET UNITYSDK_OFFSET(0x1035E040)
#define DGFIMNCPCDK_GET_HASVALIDSCORE_OFFSET UNITYSDK_OFFSET(0x1035E0A0)
#define DGFIMNCPCDK_SET_HASVALIDSCORE_OFFSET UNITYSDK_OFFSET(0x1035E0B0)

namespace offsets {
struct DGFIMNCPCDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasValidScore_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HistoricalMaxWave_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035E0C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0x1035E000u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWave = 0x1035E010u;
    static constexpr ::std::uintptr_t kRva_get_HistoricalMaxWave = 0x1035E020u;
    static constexpr ::std::uintptr_t kRva_set_HistoricalMaxWave = 0x1035E030u;
    static constexpr ::std::uintptr_t kRva_BCFJGOKKHOL = 0x1035E040u;
    static constexpr ::std::uintptr_t kRva_get_HasValidScore = 0x1035E0A0u;
    static constexpr ::std::uintptr_t kRva_set_HasValidScore = 0x1035E0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGFIMNCPCDK_TypeDefinitionIndex = 87846u;
#pragma pack(push, 1)
class DGFIMNCPCDK : public ::Il2CppObject {
public:
    ::System::Boolean m_HasValidScore_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_HistoricalMaxWave_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurrentWave_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0x1035E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::System::UInt32 get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_GET_CURRENTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentWave { static constexpr ::std::uintptr_t rva = 0x1035E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWave"; using Fn = Fn_set_CurrentWave; };
    ::System::Void set_CurrentWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_SET_CURRENTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_SET_CURRENTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistoricalMaxWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoricalMaxWave { static constexpr ::std::uintptr_t rva = 0x1035E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoricalMaxWave"; using Fn = Fn_get_HistoricalMaxWave; };
    ::System::UInt32 get_HistoricalMaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_GET_HISTORICALMAXWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_GET_HISTORICALMAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoricalMaxWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HistoricalMaxWave { static constexpr ::std::uintptr_t rva = 0x1035E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoricalMaxWave"; using Fn = Fn_set_HistoricalMaxWave; };
    ::System::Void set_HistoricalMaxWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_SET_HISTORICALMAXWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_SET_HISTORICALMAXWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCFJGOKKHOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BCFJGOKKHOL { static constexpr ::std::uintptr_t rva = 0x1035E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFJGOKKHOL"; using Fn = Fn_BCFJGOKKHOL; };
    ::System::Boolean BCFJGOKKHOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_BCFJGOKKHOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_BCFJGOKKHOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasValidScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasValidScore { static constexpr ::std::uintptr_t rva = 0x1035E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasValidScore"; using Fn = Fn_get_HasValidScore; };
    ::System::Boolean get_HasValidScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_GET_HASVALIDSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_GET_HASVALIDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasValidScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasValidScore { static constexpr ::std::uintptr_t rva = 0x1035E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasValidScore"; using Fn = Fn_set_HasValidScore; };
    ::System::Void set_HasValidScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFIMNCPCDK_SET_HASVALIDSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFIMNCPCDK_SET_HASVALIDSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGFIMNCPCDK) == 0x20, "DGFIMNCPCDK size mismatch");
static_assert(offsetof(DGFIMNCPCDK, m_HasValidScore_k_u_BackingField) == 0x10, "DGFIMNCPCDK.m_HasValidScore_k_u_BackingField offset mismatch");
static_assert(offsetof(DGFIMNCPCDK, m_HistoricalMaxWave_k_u_BackingField) == 0x14, "DGFIMNCPCDK.m_HistoricalMaxWave_k_u_BackingField offset mismatch");
static_assert(offsetof(DGFIMNCPCDK, m_CurrentWave_k_u_BackingField) == 0x18, "DGFIMNCPCDK.m_CurrentWave_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
