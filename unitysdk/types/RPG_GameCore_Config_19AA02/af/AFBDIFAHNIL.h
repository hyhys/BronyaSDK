#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AFBDIFAHNIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC5880)
#define AFBDIFAHNIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC5500)

namespace offsets {
struct AFBDIFAHNIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15921u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHHPLHIGOHE = 0x10u;
    static constexpr ::std::size_t kField_JNDOMOJHOEF = 0x18u;
    static constexpr ::std::size_t kField_JMDGIBDPMJF = 0x20u;
    static constexpr ::std::size_t kField_JMLNPBDIHDG = 0x28u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x2Cu;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x30u;
    static constexpr ::std::size_t kField_LPBKPCCKFJG = 0x34u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x38u;
    static constexpr ::std::size_t kField_HNLJKFJOACC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC5880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC5500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFBDIFAHNIL_TypeDefinitionIndex = 15921u;
#pragma pack(push, 1)
class AFBDIFAHNIL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BHHPLHIGOHE; // 0x10
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* JNDOMOJHOEF; // 0x18
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* JMDGIBDPMJF; // 0x20
    ::RPG::GameCore::TutorialGuideShowType JMLNPBDIHDG; // 0x28
    ::System::UInt32 LLDCHLHNADA; // 0x2C
    ::System::UInt32 FLBGELFEBCK; // 0x30
    ::System::Boolean LPBKPCCKFJG; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 ODEKADIBFAO; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID HNLJKFJOACC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBDIFAHNIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBDIFAHNIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFBDIFAHNIL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFBDIFAHNIL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBDIFAHNIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFBDIFAHNIL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBDIFAHNIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFBDIFAHNIL) == 0x50, "AFBDIFAHNIL size mismatch");
static_assert(offsetof(AFBDIFAHNIL, BHHPLHIGOHE) == 0x10, "AFBDIFAHNIL.BHHPLHIGOHE offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, JNDOMOJHOEF) == 0x18, "AFBDIFAHNIL.JNDOMOJHOEF offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, JMDGIBDPMJF) == 0x20, "AFBDIFAHNIL.JMDGIBDPMJF offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, JMLNPBDIHDG) == 0x28, "AFBDIFAHNIL.JMLNPBDIHDG offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, LLDCHLHNADA) == 0x2C, "AFBDIFAHNIL.LLDCHLHNADA offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, FLBGELFEBCK) == 0x30, "AFBDIFAHNIL.FLBGELFEBCK offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, LPBKPCCKFJG) == 0x34, "AFBDIFAHNIL.LPBKPCCKFJG offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, ODEKADIBFAO) == 0x38, "AFBDIFAHNIL.ODEKADIBFAO offset mismatch");
static_assert(offsetof(AFBDIFAHNIL, HNLJKFJOACC) == 0x40, "AFBDIFAHNIL.HNLJKFJOACC offset mismatch");
UNITYSDK_DIAG_POP
