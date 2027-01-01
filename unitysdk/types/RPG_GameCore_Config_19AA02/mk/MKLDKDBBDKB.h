#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STDetectMoneyType.h"

#define MKLDKDBBDKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F272DF0)
#define MKLDKDBBDKB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F272CA0)

namespace offsets {
struct MKLDKDBBDKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21112u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABFDDDEHDGN = 0x10u;
    static constexpr ::std::size_t kField_LABDELLPODK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F272DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F272CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKLDKDBBDKB_TypeDefinitionIndex = 21112u;
#pragma pack(push, 1)
class MKLDKDBBDKB : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::STDetectMoneyType ABFDDDEHDGN; // 0x10
    ::System::Single LABDELLPODK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F272DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKLDKDBBDKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKLDKDBBDKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MKLDKDBBDKB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F272CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MKLDKDBBDKB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKLDKDBBDKB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MKLDKDBBDKB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKLDKDBBDKB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKLDKDBBDKB) == 0x18, "MKLDKDBBDKB size mismatch");
static_assert(offsetof(MKLDKDBBDKB, ABFDDDEHDGN) == 0x10, "MKLDKDBBDKB.ABFDDDEHDGN offset mismatch");
static_assert(offsetof(MKLDKDBBDKB, LABDELLPODK) == 0x14, "MKLDKDBBDKB.LABDELLPODK offset mismatch");
UNITYSDK_DIAG_POP
