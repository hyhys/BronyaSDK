#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBNEEFFBFPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1521E170)
#define EBNEEFFBFPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1521DC60)
#define EBNEEFFBFPJ_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x1521E1C0)
#define EBNEEFFBFPJ_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x1521E1D0)
#define EBNEEFFBFPJ_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x1521E1E0)
#define EBNEEFFBFPJ_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x1521E1F0)
#define EBNEEFFBFPJ_GET_PHASEDATALIST_OFFSET UNITYSDK_OFFSET(0x1521E200)

namespace offsets {
struct EBNEEFFBFPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521E170u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1521DC60u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0x1521E1C0u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccess = 0x1521E1D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0x1521E1E0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0x1521E1F0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseDataList = 0x1521E200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBNEEFFBFPJ_TypeDefinitionIndex = 64025u;
#pragma pack(push, 1)
class EBNEEFFBFPJ : public ::Il2CppObject {
public:
    ::Il2CppList<::AAINKPKFDFF*>* m_PhaseDataList_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EBNEEFFBFPJ* (*)(::DMHADFNOIGP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1521DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EBNEEFFBFPJ* BPLPBPMEODA(::DMHADFNOIGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBNEEFFBFPJ* (*)(::DMHADFNOIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0x1521E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccess { static constexpr ::std::uintptr_t rva = 0x1521E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccess"; using Fn = Fn_set_IsSuccess; };
    ::System::Void set_IsSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_SET_ISSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_SET_ISSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0x1521E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0x1521E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseDataList = ::Il2CppList<::AAINKPKFDFF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseDataList { static constexpr ::std::uintptr_t rva = 0x1521E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseDataList"; using Fn = Fn_get_PhaseDataList; };
    ::Il2CppList<::AAINKPKFDFF*>* get_PhaseDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNEEFFBFPJ_GET_PHASEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AAINKPKFDFF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNEEFFBFPJ_GET_PHASEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBNEEFFBFPJ) == 0x20, "EBNEEFFBFPJ size mismatch");
static_assert(offsetof(EBNEEFFBFPJ, m_PhaseDataList_k_u_BackingField) == 0x10, "EBNEEFFBFPJ.m_PhaseDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(EBNEEFFBFPJ, m_IsSuccess_k_u_BackingField) == 0x18, "EBNEEFFBFPJ.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(EBNEEFFBFPJ, m_TotalScore_k_u_BackingField) == 0x1C, "EBNEEFFBFPJ.m_TotalScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
