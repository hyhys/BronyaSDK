#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define LLPOPILLNNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC783A10)
#define LLPOPILLNNC_GET_CMDID_OFFSET UNITYSDK_OFFSET(0xC783A00)

namespace offsets {
struct LLPOPILLNNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72562u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CmdID_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC783A10u;
    static constexpr ::std::uintptr_t kRva_get_CmdID = 0xC783A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPOPILLNNC_TypeDefinitionIndex = 72562u;
#pragma pack(push, 1)
class LLPOPILLNNC : public ::System::Exception {
public:
    ::System::UInt16 m_CmdID_k_u_BackingField; // 0x88
    ::std::uint8_t _tail_pad_0x8A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC783A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOPILLNNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOPILLNNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CmdID = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmdID { static constexpr ::std::uintptr_t rva = 0xC783A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CmdID"; using Fn = Fn_get_CmdID; };
    ::System::UInt16 get_CmdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOPILLNNC_GET_CMDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOPILLNNC_GET_CMDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPOPILLNNC) == 0x90, "LLPOPILLNNC size mismatch");
static_assert(offsetof(LLPOPILLNNC, m_CmdID_k_u_BackingField) == 0x88, "LLPOPILLNNC.m_CmdID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
