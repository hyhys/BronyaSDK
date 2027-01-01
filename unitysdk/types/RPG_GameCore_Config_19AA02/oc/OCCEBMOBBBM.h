#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OCCEBMOBBBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EE1C0)
#define OCCEBMOBBBM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EDF40)

namespace offsets {
struct OCCEBMOBBBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14932u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKOCMKFLEBF = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_OPBOFEBHDCM = 0x20u;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x28u;
    static constexpr ::std::size_t kField_HDDIKPLHHPP = 0x2Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2EE1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2EDF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCCEBMOBBBM_TypeDefinitionIndex = 14932u;
#pragma pack(push, 1)
class OCCEBMOBBBM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AKOCMKFLEBF; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::String* OPBOFEBHDCM; // 0x20
    ::System::UInt32 BEOFPCAACEP; // 0x28
    ::System::UInt32 HDDIKPLHHPP; // 0x2C
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2EE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCEBMOBBBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCEBMOBBBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OCCEBMOBBBM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2EDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OCCEBMOBBBM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCEBMOBBBM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OCCEBMOBBBM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCEBMOBBBM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCCEBMOBBBM) == 0x40, "OCCEBMOBBBM size mismatch");
static_assert(offsetof(OCCEBMOBBBM, AKOCMKFLEBF) == 0x10, "OCCEBMOBBBM.AKOCMKFLEBF offset mismatch");
static_assert(offsetof(OCCEBMOBBBM, OLOIFNNLKJP) == 0x18, "OCCEBMOBBBM.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(OCCEBMOBBBM, OPBOFEBHDCM) == 0x20, "OCCEBMOBBBM.OPBOFEBHDCM offset mismatch");
static_assert(offsetof(OCCEBMOBBBM, BEOFPCAACEP) == 0x28, "OCCEBMOBBBM.BEOFPCAACEP offset mismatch");
static_assert(offsetof(OCCEBMOBBBM, HDDIKPLHHPP) == 0x2C, "OCCEBMOBBBM.HDDIKPLHHPP offset mismatch");
static_assert(offsetof(OCCEBMOBBBM, OENAMINOLLF) == 0x30, "OCCEBMOBBBM.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
