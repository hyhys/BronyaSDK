#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NEBMBGBIHHH.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AEOBCFPOIBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC54F0)
#define AEOBCFPOIBP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC52C0)

namespace offsets {
struct AEOBCFPOIBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12428u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x28u;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC54F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEOBCFPOIBP_TypeDefinitionIndex = 12428u;
#pragma pack(push, 1)
class AEOBCFPOIBP : public ::Il2CppObject {
public:
    ::System::String* MJPKBIGCFOM; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::NEBMBGBIHHH GMPGDEINODK; // 0x28
    ::System::Int32 FLBGELFEBCK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEOBCFPOIBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEOBCFPOIBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AEOBCFPOIBP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AEOBCFPOIBP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEOBCFPOIBP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AEOBCFPOIBP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEOBCFPOIBP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEOBCFPOIBP) == 0x30, "AEOBCFPOIBP size mismatch");
static_assert(offsetof(AEOBCFPOIBP, MJPKBIGCFOM) == 0x10, "AEOBCFPOIBP.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(AEOBCFPOIBP, OENAMINOLLF) == 0x18, "AEOBCFPOIBP.OENAMINOLLF offset mismatch");
static_assert(offsetof(AEOBCFPOIBP, GMPGDEINODK) == 0x28, "AEOBCFPOIBP.GMPGDEINODK offset mismatch");
static_assert(offsetof(AEOBCFPOIBP, FLBGELFEBCK) == 0x2C, "AEOBCFPOIBP.FLBGELFEBCK offset mismatch");
UNITYSDK_DIAG_POP
