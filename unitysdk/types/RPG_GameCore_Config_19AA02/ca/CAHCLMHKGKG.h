#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CAHCLMHKGKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA29F60)
#define CAHCLMHKGKG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA29F30)
#define CAHCLMHKGKG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA29F70)

namespace offsets {
struct CAHCLMHKGKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22470u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x18u;
    static constexpr ::std::size_t kField_OGAKGPFAHPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA29F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA29F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA29F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHCLMHKGKG_TypeDefinitionIndex = 22470u;
#pragma pack(push, 1)
class CAHCLMHKGKG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ODMPMJCAHPN; // 0x18
    ::RPG::GameCore::FiveDimSetBillboardInfo* OGAKGPFAHPM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA29F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHCLMHKGKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHCLMHKGKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CAHCLMHKGKG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA29F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CAHCLMHKGKG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHCLMHKGKG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CAHCLMHKGKG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHCLMHKGKG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CAHCLMHKGKG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA29F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CAHCLMHKGKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHCLMHKGKG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CAHCLMHKGKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHCLMHKGKG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHCLMHKGKG) == 0x28, "CAHCLMHKGKG size mismatch");
static_assert(offsetof(CAHCLMHKGKG, ODMPMJCAHPN) == 0x18, "CAHCLMHKGKG.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(CAHCLMHKGKG, OGAKGPFAHPM) == 0x20, "CAHCLMHKGKG.OGAKGPFAHPM offset mismatch");
UNITYSDK_DIAG_POP
