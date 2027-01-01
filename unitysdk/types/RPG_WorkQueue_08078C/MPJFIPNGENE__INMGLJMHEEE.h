#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_WorkQueue_08078C/MPJFIPNGENE__MADOEENMGBD.h"

#define MPJFIPNGENE_INMGLJMHEEE_CTOR_OFFSET UNITYSDK_OFFSET(0x30B2120)
#define MPJFIPNGENE_INMGLJMHEEE_GET_WORK_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MPJFIPNGENE_INMGLJMHEEE_SET_WORK_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MPJFIPNGENE_INMGLJMHEEE_GET_WORKSTEPRESULTINFO_OFFSET UNITYSDK_OFFSET(0x2A160)
#define MPJFIPNGENE_INMGLJMHEEE_SET_WORKSTEPRESULTINFO_OFFSET UNITYSDK_OFFSET(0x2B400)

namespace offsets {
struct MPJFIPNGENE__INMGLJMHEEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45822u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Work_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_WorkStepResultInfo_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30B2120u;
    static constexpr ::std::uintptr_t kRva_get_Work = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Work = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_WorkStepResultInfo = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_WorkStepResultInfo = 0x2B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__INMGLJMHEEE_TypeDefinitionIndex = 45822u;
#pragma pack(push, 1)
struct MPJFIPNGENE__INMGLJMHEEE {
    ::MPJFIPNGENE__KBEHFCJODJK* m_Work_k_u_BackingField; // 0x0
    ::MPJFIPNGENE__MADOEENMGBD m_WorkStepResultInfo_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, ::MPJFIPNGENE__MADOEENMGBD, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30B2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPJFIPNGENE__KBEHFCJODJK* a1, ::MPJFIPNGENE__MADOEENMGBD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_INMGLJMHEEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, ::MPJFIPNGENE__MADOEENMGBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_INMGLJMHEEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Work = ::MPJFIPNGENE__KBEHFCJODJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Work { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Work"; using Fn = Fn_get_Work; };
    ::MPJFIPNGENE__KBEHFCJODJK* get_Work(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_INMGLJMHEEE_GET_WORK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPJFIPNGENE__KBEHFCJODJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_INMGLJMHEEE_GET_WORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Work = ::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*);
    struct Hook_set_Work { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Work"; using Fn = Fn_set_Work; };
    ::System::Void set_Work(::MPJFIPNGENE__KBEHFCJODJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_INMGLJMHEEE_SET_WORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_INMGLJMHEEE_SET_WORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkStepResultInfo = ::MPJFIPNGENE__MADOEENMGBD (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkStepResultInfo { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkStepResultInfo"; using Fn = Fn_get_WorkStepResultInfo; };
    ::MPJFIPNGENE__MADOEENMGBD get_WorkStepResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_INMGLJMHEEE_GET_WORKSTEPRESULTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MPJFIPNGENE__MADOEENMGBD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_INMGLJMHEEE_GET_WORKSTEPRESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkStepResultInfo = ::System::Void (*)(void*, ::MPJFIPNGENE__MADOEENMGBD, const ::MethodInfo*);
    struct Hook_set_WorkStepResultInfo { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkStepResultInfo"; using Fn = Fn_set_WorkStepResultInfo; };
    ::System::Void set_WorkStepResultInfo(::MPJFIPNGENE__MADOEENMGBD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_INMGLJMHEEE_SET_WORKSTEPRESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__MADOEENMGBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_INMGLJMHEEE_SET_WORKSTEPRESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__INMGLJMHEEE) == 0x18, "MPJFIPNGENE__INMGLJMHEEE size mismatch");
static_assert(offsetof(MPJFIPNGENE__INMGLJMHEEE, m_Work_k_u_BackingField) == 0x0, "MPJFIPNGENE__INMGLJMHEEE.m_Work_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__INMGLJMHEEE, m_WorkStepResultInfo_k_u_BackingField) == 0x8, "MPJFIPNGENE__INMGLJMHEEE.m_WorkStepResultInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
