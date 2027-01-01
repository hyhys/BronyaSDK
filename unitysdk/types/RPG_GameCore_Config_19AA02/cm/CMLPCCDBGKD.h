#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define CMLPCCDBGKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD87740)
#define CMLPCCDBGKD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD87700)
#define CMLPCCDBGKD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD87750)

namespace offsets {
struct CMLPCCDBGKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23497u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPNGKCIHJM = 0x18u;
    static constexpr ::std::size_t kField_PKGIGDIFCOC = 0x20u;
    static constexpr ::std::size_t kField_OLHGCELNFKN = 0x28u;
    static constexpr ::std::size_t kField_INAFNJMLPFA = 0x29u;
    static constexpr ::std::size_t kField_OCPPAAFCGBD = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD87740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD87700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD87750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMLPCCDBGKD_TypeDefinitionIndex = 23497u;
#pragma pack(push, 1)
class CMLPCCDBGKD : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* DHPNGKCIHJM; // 0x18
    ::System::String* PKGIGDIFCOC; // 0x20
    ::System::Boolean OLHGCELNFKN; // 0x28
    ::System::Boolean INAFNJMLPFA; // 0x29
    ::System::Boolean OCPPAAFCGBD; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD87740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLPCCDBGKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLPCCDBGKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CMLPCCDBGKD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD87700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CMLPCCDBGKD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLPCCDBGKD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMLPCCDBGKD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLPCCDBGKD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CMLPCCDBGKD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD87750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CMLPCCDBGKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLPCCDBGKD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMLPCCDBGKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLPCCDBGKD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMLPCCDBGKD) == 0x30, "CMLPCCDBGKD size mismatch");
static_assert(offsetof(CMLPCCDBGKD, DHPNGKCIHJM) == 0x18, "CMLPCCDBGKD.DHPNGKCIHJM offset mismatch");
static_assert(offsetof(CMLPCCDBGKD, PKGIGDIFCOC) == 0x20, "CMLPCCDBGKD.PKGIGDIFCOC offset mismatch");
static_assert(offsetof(CMLPCCDBGKD, OLHGCELNFKN) == 0x28, "CMLPCCDBGKD.OLHGCELNFKN offset mismatch");
static_assert(offsetof(CMLPCCDBGKD, INAFNJMLPFA) == 0x29, "CMLPCCDBGKD.INAFNJMLPFA offset mismatch");
static_assert(offsetof(CMLPCCDBGKD, OCPPAAFCGBD) == 0x2A, "CMLPCCDBGKD.OCPPAAFCGBD offset mismatch");
UNITYSDK_DIAG_POP
