#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFJIADFIJKO.h"

#define FCEAMALPJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x170ED350)
#define FCEAMALPJPH_CFNFCMJKHJI_OFFSET UNITYSDK_OFFSET(0x170ED260)
#define FCEAMALPJPH_KEPHOAACFNB_OFFSET UNITYSDK_OFFSET(0x170ED2B0)
#define FCEAMALPJPH_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0x170ED2F0)

namespace offsets {
struct FCEAMALPJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62336u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALLALLGEHA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170ED350u;
    static constexpr ::std::uintptr_t kRva_CFNFCMJKHJI = 0x170ED260u;
    static constexpr ::std::uintptr_t kRva_KEPHOAACFNB = 0x170ED2B0u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0x170ED2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCEAMALPJPH_TypeDefinitionIndex = 62336u;
#pragma pack(push, 1)
class FCEAMALPJPH : public ::NFJIADFIJKO {
public:
    ::System::Boolean GALLALLGEHA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170ED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEAMALPJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEAMALPJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFNFCMJKHJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFNFCMJKHJI { static constexpr ::std::uintptr_t rva = 0x170ED260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNFCMJKHJI"; using Fn = Fn_CFNFCMJKHJI; };
    ::System::Void CFNFCMJKHJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEAMALPJPH_CFNFCMJKHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEAMALPJPH_CFNFCMJKHJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEPHOAACFNB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEPHOAACFNB { static constexpr ::std::uintptr_t rva = 0x170ED2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPHOAACFNB"; using Fn = Fn_KEPHOAACFNB; };
    ::System::Boolean KEPHOAACFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEAMALPJPH_KEPHOAACFNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEAMALPJPH_KEPHOAACFNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0x170ED2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEAMALPJPH_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEAMALPJPH_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCEAMALPJPH) == 0x50, "FCEAMALPJPH size mismatch");
static_assert(offsetof(FCEAMALPJPH, GALLALLGEHA) == 0x48, "FCEAMALPJPH.GALLALLGEHA offset mismatch");
UNITYSDK_DIAG_POP
