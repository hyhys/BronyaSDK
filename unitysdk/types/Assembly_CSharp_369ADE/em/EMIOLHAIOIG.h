#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMIOLHAIOIG_CTOR_OFFSET UNITYSDK_OFFSET(0x30709B0)
#define EMIOLHAIOIG_GET_BLOCKNAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define EMIOLHAIOIG_GET_REASON_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct EMIOLHAIOIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlockName_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30709B0u;
    static constexpr ::std::uintptr_t kRva_get_BlockName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMIOLHAIOIG_TypeDefinitionIndex = 64757u;
#pragma pack(push, 1)
struct EMIOLHAIOIG {
    ::System::String* m_BlockName_k_u_BackingField; // 0x0
    ::System::String* m_Reason_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30709B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMIOLHAIOIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMIOLHAIOIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BlockName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockName"; using Fn = Fn_get_BlockName; };
    ::System::String* get_BlockName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMIOLHAIOIG_GET_BLOCKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMIOLHAIOIG_GET_BLOCKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::String* get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMIOLHAIOIG_GET_REASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMIOLHAIOIG_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMIOLHAIOIG) == 0x10, "EMIOLHAIOIG size mismatch");
static_assert(offsetof(EMIOLHAIOIG, m_BlockName_k_u_BackingField) == 0x0, "EMIOLHAIOIG.m_BlockName_k_u_BackingField offset mismatch");
static_assert(offsetof(EMIOLHAIOIG, m_Reason_k_u_BackingField) == 0x8, "EMIOLHAIOIG.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
