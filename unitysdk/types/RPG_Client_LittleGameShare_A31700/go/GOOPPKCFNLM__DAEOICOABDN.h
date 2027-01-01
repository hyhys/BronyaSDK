#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOPPKCFNLM_DAEOICOABDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60E200)
#define GOOPPKCFNLM_DAEOICOABDN_FGBIFEGJPOP_OFFSET UNITYSDK_OFFSET(0x1E610930)
#define GOOPPKCFNLM_DAEOICOABDN_ACDDHAFNNMF_OFFSET UNITYSDK_OFFSET(0x1E610A30)

namespace offsets {
struct GOOPPKCFNLM__DAEOICOABDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKJIBFINFNL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60E200u;
    static constexpr ::std::uintptr_t kRva_FGBIFEGJPOP = 0x1E610930u;
    static constexpr ::std::uintptr_t kRva_ACDDHAFNNMF = 0x1E610A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOPPKCFNLM__DAEOICOABDN_TypeDefinitionIndex = 38920u;
#pragma pack(push, 1)
class GOOPPKCFNLM__DAEOICOABDN : public ::Il2CppObject {
public:
    using u_u_c = ::GOOPPKCFNLM__DAEOICOABDN__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GKJIBFINFNL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_DAEOICOABDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_DAEOICOABDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGBIFEGJPOP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGBIFEGJPOP { static constexpr ::std::uintptr_t rva = 0x1E610930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBIFEGJPOP"; using Fn = Fn_FGBIFEGJPOP; };
    ::System::UInt32 FGBIFEGJPOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_DAEOICOABDN_FGBIFEGJPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_DAEOICOABDN_FGBIFEGJPOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDDHAFNNMF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDDHAFNNMF { static constexpr ::std::uintptr_t rva = 0x1E610A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDDHAFNNMF"; using Fn = Fn_ACDDHAFNNMF; };
    ::System::String* ACDDHAFNNMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_DAEOICOABDN_ACDDHAFNNMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_DAEOICOABDN_ACDDHAFNNMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOPPKCFNLM__DAEOICOABDN) == 0x18, "GOOPPKCFNLM__DAEOICOABDN size mismatch");
static_assert(offsetof(GOOPPKCFNLM__DAEOICOABDN, GKJIBFINFNL) == 0x10, "GOOPPKCFNLM__DAEOICOABDN.GKJIBFINFNL offset mismatch");
UNITYSDK_DIAG_POP
