#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CACCOJPBLFP_PNLGDDFHCNC_OFFSET UNITYSDK_OFFSET(0xD520200)
#define CACCOJPBLFP_EGLMGIIHDKA_OFFSET UNITYSDK_OFFSET(0xD520300)

namespace offsets {
struct CACCOJPBLFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PNLGDDFHCNC = 0xD520200u;
    static constexpr ::std::uintptr_t kRva_EGLMGIIHDKA = 0xD520300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACCOJPBLFP_TypeDefinitionIndex = 63359u;
#pragma pack(push, 1)
class CACCOJPBLFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PNLGDDFHCNC = ::System::Void (*)(::DHAEANMEFLE*, const ::MethodInfo*);
    struct Hook_PNLGDDFHCNC { static constexpr ::std::uintptr_t rva = 0xD520200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLGDDFHCNC"; using Fn = Fn_PNLGDDFHCNC; };
    static ::System::Void PNLGDDFHCNC(::DHAEANMEFLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACCOJPBLFP_PNLGDDFHCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DHAEANMEFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACCOJPBLFP_PNLGDDFHCNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGLMGIIHDKA = ::System::Void (*)(::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EGLMGIIHDKA { static constexpr ::std::uintptr_t rva = 0xD520300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLMGIIHDKA"; using Fn = Fn_EGLMGIIHDKA; };
    static ::System::Void EGLMGIIHDKA(::DHAEANMEFLE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACCOJPBLFP_EGLMGIIHDKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DHAEANMEFLE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACCOJPBLFP_EGLMGIIHDKA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACCOJPBLFP) == 0x10, "CACCOJPBLFP size mismatch");
UNITYSDK_DIAG_POP
