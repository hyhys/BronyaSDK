#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCCGEALKBBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC89E750)
#define MCCGEALKBBD_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xC89E760)

namespace offsets {
struct MCCGEALKBBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62327u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNFAODGPMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89E750u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xC89E760u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCCGEALKBBD_TypeDefinitionIndex = 62327u;
#pragma pack(push, 1)
class MCCGEALKBBD : public ::Il2CppObject {
public:
    ::RPG::Client::ConditionChecker* OLNFAODGPMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ConditionChecker*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ConditionChecker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCGEALKBBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConditionChecker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCGEALKBBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xC89E760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::FNJPHLBBNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCGEALKBBD_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCGEALKBBD_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::FNJPHLBBNBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCCGEALKBBD) == 0x18, "MCCGEALKBBD size mismatch");
static_assert(offsetof(MCCGEALKBBD, OLNFAODGPMD) == 0x10, "MCCGEALKBBD.OLNFAODGPMD offset mismatch");
UNITYSDK_DIAG_POP
