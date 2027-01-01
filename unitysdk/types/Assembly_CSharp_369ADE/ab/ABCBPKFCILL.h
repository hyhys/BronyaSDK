#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABCBPKFCILL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA98DD0)
#define ABCBPKFCILL_KDKCABHPPGK_OFFSET UNITYSDK_OFFSET(0xBA98C70)
#define ABCBPKFCILL_GAFHBCDPFOM_OFFSET UNITYSDK_OFFSET(0xBA98D20)

namespace offsets {
struct ABCBPKFCILL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA98DD0u;
    static constexpr ::std::uintptr_t kRva_KDKCABHPPGK = 0xBA98C70u;
    static constexpr ::std::uintptr_t kRva_GAFHBCDPFOM = 0xBA98D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABCBPKFCILL_TypeDefinitionIndex = 85527u;
#pragma pack(push, 1)
class ABCBPKFCILL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA98DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCBPKFCILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCBPKFCILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDKCABHPPGK = ::System::Void (*)(void*, ::PNIFMEAJAEB*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDKCABHPPGK { static constexpr ::std::uintptr_t rva = 0xBA98C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKCABHPPGK"; using Fn = Fn_KDKCABHPPGK; };
    ::System::Void KDKCABHPPGK(::PNIFMEAJAEB* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCBPKFCILL_KDKCABHPPGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNIFMEAJAEB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCBPKFCILL_KDKCABHPPGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAFHBCDPFOM = ::System::Void (*)(void*, ::PNIFMEAJAEB*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAFHBCDPFOM { static constexpr ::std::uintptr_t rva = 0xBA98D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFHBCDPFOM"; using Fn = Fn_GAFHBCDPFOM; };
    ::System::Void GAFHBCDPFOM(::PNIFMEAJAEB* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCBPKFCILL_GAFHBCDPFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNIFMEAJAEB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCBPKFCILL_GAFHBCDPFOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABCBPKFCILL) == 0x10, "ABCBPKFCILL size mismatch");
UNITYSDK_DIAG_POP
