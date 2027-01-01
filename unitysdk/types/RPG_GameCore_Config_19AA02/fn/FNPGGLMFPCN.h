#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FNPGGLMFPCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE6B290)
#define FNPGGLMFPCN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE6B260)
#define FNPGGLMFPCN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE6B2A0)

namespace offsets {
struct FNPGGLMFPCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22543u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHJJIMHGMMM = 0x18u;
    static constexpr ::std::size_t kField_ABJMPKMHCBD = 0x20u;
    static constexpr ::std::size_t kField_DBNGDDIKHKO = 0x28u;
    static constexpr ::std::size_t kField_MGDIFJEGDNG = 0x30u;
    static constexpr ::std::size_t kField_CNBNIFAFMFD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE6B290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE6B260u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE6B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPGGLMFPCN_TypeDefinitionIndex = 22543u;
#pragma pack(push, 1)
class FNPGGLMFPCN : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* KHJJIMHGMMM; // 0x18
    ::System::String* ABJMPKMHCBD; // 0x20
    ::Il2CppArray<::System::UInt32>* DBNGDDIKHKO; // 0x28
    ::Il2CppArray<::RPG::GameCore::ComicDessertComplexityRestriction*>* MGDIFJEGDNG; // 0x30
    ::System::UInt32 CNBNIFAFMFD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE6B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPGGLMFPCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPGGLMFPCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FNPGGLMFPCN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE6B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FNPGGLMFPCN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPGGLMFPCN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FNPGGLMFPCN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPGGLMFPCN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FNPGGLMFPCN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE6B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FNPGGLMFPCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPGGLMFPCN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FNPGGLMFPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPGGLMFPCN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPGGLMFPCN) == 0x40, "FNPGGLMFPCN size mismatch");
static_assert(offsetof(FNPGGLMFPCN, KHJJIMHGMMM) == 0x18, "FNPGGLMFPCN.KHJJIMHGMMM offset mismatch");
static_assert(offsetof(FNPGGLMFPCN, ABJMPKMHCBD) == 0x20, "FNPGGLMFPCN.ABJMPKMHCBD offset mismatch");
static_assert(offsetof(FNPGGLMFPCN, DBNGDDIKHKO) == 0x28, "FNPGGLMFPCN.DBNGDDIKHKO offset mismatch");
static_assert(offsetof(FNPGGLMFPCN, MGDIFJEGDNG) == 0x30, "FNPGGLMFPCN.MGDIFJEGDNG offset mismatch");
static_assert(offsetof(FNPGGLMFPCN, CNBNIFAFMFD) == 0x38, "FNPGGLMFPCN.CNBNIFAFMFD offset mismatch");
UNITYSDK_DIAG_POP
