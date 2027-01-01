#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPKHMDFGKFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1BB080)
#define LPKHMDFGKFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1BAEC0)

namespace offsets {
struct LPKHMDFGKFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14490u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLCMIFIDGNF = 0x10u;
    static constexpr ::std::size_t kField_OCOBPNMHGIO = 0x18u;
    static constexpr ::std::size_t kField_PHKHAFCBGMH = 0x20u;
    static constexpr ::std::size_t kField_CNHMEJDOMAK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1BB080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1BAEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPKHMDFGKFM_TypeDefinitionIndex = 14490u;
#pragma pack(push, 1)
class LPKHMDFGKFM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JLCMIFIDGNF; // 0x10
    ::System::String* OCOBPNMHGIO; // 0x18
    ::System::UInt32 PHKHAFCBGMH; // 0x20
    ::System::UInt32 CNHMEJDOMAK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1BB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKHMDFGKFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKHMDFGKFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LPKHMDFGKFM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1BAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LPKHMDFGKFM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKHMDFGKFM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LPKHMDFGKFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKHMDFGKFM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPKHMDFGKFM) == 0x28, "LPKHMDFGKFM size mismatch");
static_assert(offsetof(LPKHMDFGKFM, JLCMIFIDGNF) == 0x10, "LPKHMDFGKFM.JLCMIFIDGNF offset mismatch");
static_assert(offsetof(LPKHMDFGKFM, OCOBPNMHGIO) == 0x18, "LPKHMDFGKFM.OCOBPNMHGIO offset mismatch");
static_assert(offsetof(LPKHMDFGKFM, PHKHAFCBGMH) == 0x20, "LPKHMDFGKFM.PHKHAFCBGMH offset mismatch");
static_assert(offsetof(LPKHMDFGKFM, CNHMEJDOMAK) == 0x24, "LPKHMDFGKFM.CNHMEJDOMAK offset mismatch");
UNITYSDK_DIAG_POP
