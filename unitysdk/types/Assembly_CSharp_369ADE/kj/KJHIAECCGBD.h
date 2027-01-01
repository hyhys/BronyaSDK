#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHIAECCGBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E7F90)
#define KJHIAECCGBD_MPGEGIHLLLE_OFFSET UNITYSDK_OFFSET(0xC3E79A0)

namespace offsets {
struct KJHIAECCGBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIFBHELMEAI = 0x10u;
    static constexpr ::std::size_t kField_EBCFEAHLKPM = 0x18u;
    static constexpr ::std::size_t kField_MEDJCOLIFLG = 0x20u;
    static constexpr ::std::size_t kField_BCGCDNLHLCL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E7F90u;
    static constexpr ::std::uintptr_t kRva_MPGEGIHLLLE = 0xC3E79A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHIAECCGBD_TypeDefinitionIndex = 69879u;
#pragma pack(push, 1)
class KJHIAECCGBD : public ::Il2CppObject {
public:
    ::System::String* LIFBHELMEAI; // 0x10
    ::System::String* EBCFEAHLKPM; // 0x18
    ::System::Int32 MEDJCOLIFLG; // 0x20
    ::System::Int32 BCGCDNLHLCL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHIAECCGBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHIAECCGBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPGEGIHLLLE = ::KJHIAECCGBD* (*)(::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_MPGEGIHLLLE { static constexpr ::std::uintptr_t rva = 0xC3E79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPGEGIHLLLE"; using Fn = Fn_MPGEGIHLLLE; };
    static ::KJHIAECCGBD* MPGEGIHLLLE(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHIAECCGBD_MPGEGIHLLLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJHIAECCGBD* (*)(::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHIAECCGBD_MPGEGIHLLLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHIAECCGBD) == 0x28, "KJHIAECCGBD size mismatch");
static_assert(offsetof(KJHIAECCGBD, LIFBHELMEAI) == 0x10, "KJHIAECCGBD.LIFBHELMEAI offset mismatch");
static_assert(offsetof(KJHIAECCGBD, EBCFEAHLKPM) == 0x18, "KJHIAECCGBD.EBCFEAHLKPM offset mismatch");
static_assert(offsetof(KJHIAECCGBD, MEDJCOLIFLG) == 0x20, "KJHIAECCGBD.MEDJCOLIFLG offset mismatch");
static_assert(offsetof(KJHIAECCGBD, BCGCDNLHLCL) == 0x24, "KJHIAECCGBD.BCGCDNLHLCL offset mismatch");
UNITYSDK_DIAG_POP
