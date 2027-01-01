#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define KNBCAIMABMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CDD50)
#define KNBCAIMABMM_PKCMEGLLGKK_OFFSET UNITYSDK_OFFSET(0xC4CDB40)
#define KNBCAIMABMM_AEDEKDJNLLL_OFFSET UNITYSDK_OFFSET(0xC4CDBD0)
#define KNBCAIMABMM_ABPJAACLNPL_OFFSET UNITYSDK_OFFSET(0xC4CDC80)

namespace offsets {
struct KNBCAIMABMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CDD50u;
    static constexpr ::std::uintptr_t kRva_PKCMEGLLGKK = 0xC4CDB40u;
    static constexpr int kSlot_PKCMEGLLGKK = 4;
    static constexpr ::std::uintptr_t kRva_AEDEKDJNLLL = 0xC4CDBD0u;
    static constexpr int kSlot_AEDEKDJNLLL = 5;
    static constexpr ::std::uintptr_t kRva_ABPJAACLNPL = 0xC4CDC80u;
    static constexpr int kSlot_ABPJAACLNPL = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNBCAIMABMM_TypeDefinitionIndex = 78410u;
#pragma pack(push, 1)
class KNBCAIMABMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBCAIMABMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBCAIMABMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKCMEGLLGKK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKCMEGLLGKK { static constexpr ::std::uintptr_t rva = 0xC4CDB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKCMEGLLGKK"; using Fn = Fn_PKCMEGLLGKK; };
    ::System::Void PKCMEGLLGKK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBCAIMABMM_PKCMEGLLGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBCAIMABMM_PKCMEGLLGKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKCMEGLLGKK(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AEDEKDJNLLL = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Guid, const ::MethodInfo*);
    struct Hook_AEDEKDJNLLL { static constexpr ::std::uintptr_t rva = 0xC4CDBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AEDEKDJNLLL"; using Fn = Fn_AEDEKDJNLLL; };
    ::System::Void AEDEKDJNLLL(::System::String* a1, ::System::String* a2, ::System::Guid a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBCAIMABMM_AEDEKDJNLLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBCAIMABMM_AEDEKDJNLLL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AEDEKDJNLLL(::System::String* a1, ::System::String* a2, ::System::Guid a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ABPJAACLNPL = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Guid, const ::MethodInfo*);
    struct Hook_ABPJAACLNPL { static constexpr ::std::uintptr_t rva = 0xC4CDC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABPJAACLNPL"; using Fn = Fn_ABPJAACLNPL; };
    ::System::Void ABPJAACLNPL(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Guid a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBCAIMABMM_ABPJAACLNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBCAIMABMM_ABPJAACLNPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ABPJAACLNPL(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Guid a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNBCAIMABMM) == 0x10, "KNBCAIMABMM size mismatch");
UNITYSDK_DIAG_POP
