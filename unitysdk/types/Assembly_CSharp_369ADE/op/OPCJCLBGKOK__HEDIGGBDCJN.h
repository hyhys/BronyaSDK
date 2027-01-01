#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPCJCLBGKOK_HEDIGGBDCJN_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF510)

namespace offsets {
struct OPCJCLBGKOK__HEDIGGBDCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCCKPCDKGOI = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x14u;
    static constexpr ::std::size_t kField_PGHKIPAOOKC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0AF510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPCJCLBGKOK__HEDIGGBDCJN_TypeDefinitionIndex = 75146u;
#pragma pack(push, 1)
class OPCJCLBGKOK__HEDIGGBDCJN : public ::Il2CppObject {
public:
    ::System::Int32 BCCKPCDKGOI; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 PGHKIPAOOKC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0AF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCJCLBGKOK_HEDIGGBDCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCJCLBGKOK_HEDIGGBDCJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPCJCLBGKOK__HEDIGGBDCJN) == 0x20, "OPCJCLBGKOK__HEDIGGBDCJN size mismatch");
static_assert(offsetof(OPCJCLBGKOK__HEDIGGBDCJN, BCCKPCDKGOI) == 0x10, "OPCJCLBGKOK__HEDIGGBDCJN.BCCKPCDKGOI offset mismatch");
static_assert(offsetof(OPCJCLBGKOK__HEDIGGBDCJN, GNDCCBNILML) == 0x14, "OPCJCLBGKOK__HEDIGGBDCJN.GNDCCBNILML offset mismatch");
static_assert(offsetof(OPCJCLBGKOK__HEDIGGBDCJN, PGHKIPAOOKC) == 0x18, "OPCJCLBGKOK__HEDIGGBDCJN.PGHKIPAOOKC offset mismatch");
UNITYSDK_DIAG_POP
