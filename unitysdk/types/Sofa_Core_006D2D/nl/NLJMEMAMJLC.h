#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/li/LIGHCKCMMAD.h"

#define NLJMEMAMJLC_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2A710)
#define NLJMEMAMJLC_NJNLDDOEGON_OFFSET UNITYSDK_OFFSET(0x20E2A720)
#define NLJMEMAMJLC_LJPOKKKKHLH_OFFSET UNITYSDK_OFFSET(0x20E2A7C0)
#define NLJMEMAMJLC_CENFKCOCJED_OFFSET UNITYSDK_OFFSET(0x20E2A880)

namespace offsets {
struct NLJMEMAMJLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2A710u;
    static constexpr ::std::uintptr_t kRva_NJNLDDOEGON = 0x20E2A720u;
    static constexpr ::std::uintptr_t kRva_LJPOKKKKHLH = 0x20E2A7C0u;
    static constexpr ::std::uintptr_t kRva_CENFKCOCJED = 0x20E2A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLJMEMAMJLC_TypeDefinitionIndex = 46188u;
#pragma pack(push, 1)
class NLJMEMAMJLC : public ::LIGHCKCMMAD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJMEMAMJLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJMEMAMJLC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJNLDDOEGON = ::LIGHCKCMMAD* (*)(void*, const ::MethodInfo*);
    struct Hook_NJNLDDOEGON { static constexpr ::std::uintptr_t rva = 0x20E2A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNLDDOEGON"; using Fn = Fn_NJNLDDOEGON; };
    ::LIGHCKCMMAD* NJNLDDOEGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJMEMAMJLC_NJNLDDOEGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJMEMAMJLC_NJNLDDOEGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJPOKKKKHLH = ::LIGHCKCMMAD* (*)(void*, const ::MethodInfo*);
    struct Hook_LJPOKKKKHLH { static constexpr ::std::uintptr_t rva = 0x20E2A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPOKKKKHLH"; using Fn = Fn_LJPOKKKKHLH; };
    ::LIGHCKCMMAD* LJPOKKKKHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJMEMAMJLC_LJPOKKKKHLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJMEMAMJLC_LJPOKKKKHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CENFKCOCJED = ::LIGHCKCMMAD* (*)(void*, ::KNGDGMPKJIF*, const ::MethodInfo*);
    struct Hook_CENFKCOCJED { static constexpr ::std::uintptr_t rva = 0x20E2A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENFKCOCJED"; using Fn = Fn_CENFKCOCJED; };
    ::LIGHCKCMMAD* CENFKCOCJED(::KNGDGMPKJIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJMEMAMJLC_CENFKCOCJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(void*, ::KNGDGMPKJIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJMEMAMJLC_CENFKCOCJED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLJMEMAMJLC) == 0x18, "NLJMEMAMJLC size mismatch");
UNITYSDK_DIAG_POP
