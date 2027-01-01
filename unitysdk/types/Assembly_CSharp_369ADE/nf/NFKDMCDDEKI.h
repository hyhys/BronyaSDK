#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define NFKDMCDDEKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC194E0)
#define NFKDMCDDEKI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCC195C0)
#define NFKDMCDDEKI_GET_CMDID_OFFSET UNITYSDK_OFFSET(0xCC194D0)

namespace offsets {
struct NFKDMCDDEKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72563u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CmdID_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC194E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCC195C0u;
    static constexpr ::std::uintptr_t kRva_get_CmdID = 0xCC194D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFKDMCDDEKI_TypeDefinitionIndex = 72563u;
#pragma pack(push, 1)
class NFKDMCDDEKI : public ::System::Exception {
public:
    ::System::UInt16 m_CmdID_k_u_BackingField; // 0x88
    ::std::uint8_t _tail_pad_0x8A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKDMCDDEKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKDMCDDEKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt16, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCC195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt16 a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKDMCDDEKI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKDMCDDEKI_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CmdID = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmdID { static constexpr ::std::uintptr_t rva = 0xCC194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CmdID"; using Fn = Fn_get_CmdID; };
    ::System::UInt16 get_CmdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKDMCDDEKI_GET_CMDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKDMCDDEKI_GET_CMDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFKDMCDDEKI) == 0x90, "NFKDMCDDEKI size mismatch");
static_assert(offsetof(NFKDMCDDEKI, m_CmdID_k_u_BackingField) == 0x88, "NFKDMCDDEKI.m_CmdID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
