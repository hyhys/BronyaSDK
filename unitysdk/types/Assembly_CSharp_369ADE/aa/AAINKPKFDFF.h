#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAINKPKFDFF_CTOR_OFFSET UNITYSDK_OFFSET(0xBA72AE0)
#define AAINKPKFDFF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBA72A50)
#define AAINKPKFDFF_GET_PHASEINDEX_OFFSET UNITYSDK_OFFSET(0xBA72AF0)
#define AAINKPKFDFF_SET_PHASEINDEX_OFFSET UNITYSDK_OFFSET(0xBA72B00)
#define AAINKPKFDFF_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xBA72B10)
#define AAINKPKFDFF_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xBA72B20)
#define AAINKPKFDFF_GET_STARNUM_OFFSET UNITYSDK_OFFSET(0xBA72B30)
#define AAINKPKFDFF_SET_STARNUM_OFFSET UNITYSDK_OFFSET(0xBA72B40)

namespace offsets {
struct AAINKPKFDFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseIndex_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_StarNum_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA72AE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBA72A50u;
    static constexpr ::std::uintptr_t kRva_get_PhaseIndex = 0xBA72AF0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseIndex = 0xBA72B00u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xBA72B10u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xBA72B20u;
    static constexpr ::std::uintptr_t kRva_get_StarNum = 0xBA72B30u;
    static constexpr ::std::uintptr_t kRva_set_StarNum = 0xBA72B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAINKPKFDFF_TypeDefinitionIndex = 64024u;
#pragma pack(push, 1)
class AAINKPKFDFF : public ::Il2CppObject {
public:
    ::System::UInt32 m_Score_k_u_BackingField; // 0x10
    ::System::UInt32 m_PhaseIndex_k_u_BackingField; // 0x14
    ::System::UInt32 m_StarNum_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA72AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AAINKPKFDFF* (*)(::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBA72A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AAINKPKFDFF* BPLPBPMEODA(::MOJFFDOILBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAINKPKFDFF* (*)(::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PhaseIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseIndex { static constexpr ::std::uintptr_t rva = 0xBA72AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseIndex"; using Fn = Fn_get_PhaseIndex; };
    ::System::UInt32 get_PhaseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_GET_PHASEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_GET_PHASEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PhaseIndex { static constexpr ::std::uintptr_t rva = 0xBA72B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseIndex"; using Fn = Fn_set_PhaseIndex; };
    ::System::Void set_PhaseIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_SET_PHASEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_SET_PHASEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xBA72B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xBA72B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarNum { static constexpr ::std::uintptr_t rva = 0xBA72B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarNum"; using Fn = Fn_get_StarNum; };
    ::System::UInt32 get_StarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_GET_STARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_GET_STARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarNum { static constexpr ::std::uintptr_t rva = 0xBA72B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarNum"; using Fn = Fn_set_StarNum; };
    ::System::Void set_StarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAINKPKFDFF_SET_STARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAINKPKFDFF_SET_STARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAINKPKFDFF) == 0x20, "AAINKPKFDFF size mismatch");
static_assert(offsetof(AAINKPKFDFF, m_Score_k_u_BackingField) == 0x10, "AAINKPKFDFF.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(AAINKPKFDFF, m_PhaseIndex_k_u_BackingField) == 0x14, "AAINKPKFDFF.m_PhaseIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AAINKPKFDFF, m_StarNum_k_u_BackingField) == 0x18, "AAINKPKFDFF.m_StarNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
