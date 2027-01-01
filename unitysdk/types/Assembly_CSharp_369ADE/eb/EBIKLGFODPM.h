#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBIKLGFODPM_CTOR_OFFSET UNITYSDK_OFFSET(0x14B346B0)
#define EBIKLGFODPM_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0x15214DB0)

namespace offsets {
struct EBIKLGFODPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66785u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGJAMAKFLJ = 0x10u;
    static constexpr ::std::size_t kField_NIIPLIOLIBG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B346B0u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0x15214DB0u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIKLGFODPM_TypeDefinitionIndex = 66785u;
#pragma pack(push, 1)
class EBIKLGFODPM : public ::Il2CppObject {
public:
    ::HCMJGNAPIBD* IJGJAMAKFLJ; // 0x10
    ::DJMFLECOALG* NIIPLIOLIBG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCMJGNAPIBD*, ::DJMFLECOALG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B346B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCMJGNAPIBD* a1, ::DJMFLECOALG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKLGFODPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCMJGNAPIBD*, ::DJMFLECOALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKLGFODPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0x15214DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::FNJPHLBBNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKLGFODPM_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKLGFODPM_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::FNJPHLBBNBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIKLGFODPM) == 0x20, "EBIKLGFODPM size mismatch");
static_assert(offsetof(EBIKLGFODPM, IJGJAMAKFLJ) == 0x10, "EBIKLGFODPM.IJGJAMAKFLJ offset mismatch");
static_assert(offsetof(EBIKLGFODPM, NIIPLIOLIBG) == 0x18, "EBIKLGFODPM.NIIPLIOLIBG offset mismatch");
UNITYSDK_DIAG_POP
