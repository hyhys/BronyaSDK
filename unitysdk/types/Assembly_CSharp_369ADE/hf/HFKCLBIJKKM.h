#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFKCLBIJKKM_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define HFKCLBIJKKM_GET_INPUTID1_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HFKCLBIJKKM_GET_INPUTID2_OFFSET UNITYSDK_OFFSET(0xEE50)
#define HFKCLBIJKKM_GET_RESULTID_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct HFKCLBIJKKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82547u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InputID1_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_InputID2_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ResultID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_InputID1 = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_InputID2 = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_ResultID = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFKCLBIJKKM_TypeDefinitionIndex = 82547u;
#pragma pack(push, 1)
struct HFKCLBIJKKM {
    ::System::UInt32 m_InputID1_k_u_BackingField; // 0x0
    ::System::UInt32 m_InputID2_k_u_BackingField; // 0x4
    ::System::UInt32 m_ResultID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKCLBIJKKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKCLBIJKKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_InputID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputID1 { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputID1"; using Fn = Fn_get_InputID1; };
    ::System::UInt32 get_InputID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKCLBIJKKM_GET_INPUTID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKCLBIJKKM_GET_INPUTID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputID2 { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputID2"; using Fn = Fn_get_InputID2; };
    ::System::UInt32 get_InputID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKCLBIJKKM_GET_INPUTID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKCLBIJKKM_GET_INPUTID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultID"; using Fn = Fn_get_ResultID; };
    ::System::UInt32 get_ResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKCLBIJKKM_GET_RESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKCLBIJKKM_GET_RESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFKCLBIJKKM) == 0xC, "HFKCLBIJKKM size mismatch");
static_assert(offsetof(HFKCLBIJKKM, m_InputID1_k_u_BackingField) == 0x0, "HFKCLBIJKKM.m_InputID1_k_u_BackingField offset mismatch");
static_assert(offsetof(HFKCLBIJKKM, m_InputID2_k_u_BackingField) == 0x4, "HFKCLBIJKKM.m_InputID2_k_u_BackingField offset mismatch");
static_assert(offsetof(HFKCLBIJKKM, m_ResultID_k_u_BackingField) == 0x8, "HFKCLBIJKKM.m_ResultID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
