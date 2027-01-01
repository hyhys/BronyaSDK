#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGJHLFAIDDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E850D10)
#define AGJHLFAIDDL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1E8509F0)
#define AGJHLFAIDDL_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x1E850B40)
#define AGJHLFAIDDL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E850C70)

namespace offsets {
struct AGJHLFAIDDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEHKIFGGMGI = 0x10u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E850D10u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1E8509F0u;
    static constexpr ::std::uintptr_t kRva_AONEONHEHNA = 0x1E850B40u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E850C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJHLFAIDDL_TypeDefinitionIndex = 44679u;
#pragma pack(push, 1)
class AGJHLFAIDDL : public ::Il2CppObject {
public:
    ::Il2CppList<::MIBEBGCMPOL*>* CEHKIFGGMGI; // 0x10
    ::System::Int32 FFNBLDFFMCN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E850D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHLFAIDDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHLFAIDDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::MIBEBGCMPOL* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1E8509F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::MIBEBGCMPOL* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHLFAIDDL_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIBEBGCMPOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHLFAIDDL_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONEONHEHNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AONEONHEHNA { static constexpr ::std::uintptr_t rva = 0x1E850B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEONHEHNA"; using Fn = Fn_AONEONHEHNA; };
    ::System::Void AONEONHEHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHLFAIDDL_AONEONHEHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHLFAIDDL_AONEONHEHNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E850C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHLFAIDDL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHLFAIDDL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJHLFAIDDL) == 0x20, "AGJHLFAIDDL size mismatch");
static_assert(offsetof(AGJHLFAIDDL, CEHKIFGGMGI) == 0x10, "AGJHLFAIDDL.CEHKIFGGMGI offset mismatch");
static_assert(offsetof(AGJHLFAIDDL, FFNBLDFFMCN) == 0x18, "AGJHLFAIDDL.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
