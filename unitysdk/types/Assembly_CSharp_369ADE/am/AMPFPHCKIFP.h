#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPFPHCKIFP_CTOR_OFFSET UNITYSDK_OFFSET(0x170A9CA0)
#define AMPFPHCKIFP_MJFKHPEKPBP_OFFSET UNITYSDK_OFFSET(0x170A9D50)
#define AMPFPHCKIFP_DOMEMPAEEKD_OFFSET UNITYSDK_OFFSET(0x170AA530)

namespace offsets {
struct AMPFPHCKIFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJANKLBLJBG = 0x10u;
    static constexpr ::std::size_t kField_IDHHCHBHALO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A9CA0u;
    static constexpr ::std::uintptr_t kRva_MJFKHPEKPBP = 0x170A9D50u;
    static constexpr ::std::uintptr_t kRva_DOMEMPAEEKD = 0x170AA530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPFPHCKIFP_TypeDefinitionIndex = 85812u;
#pragma pack(push, 1)
class AMPFPHCKIFP : public ::Il2CppObject {
public:
    ::JCGJEBAIBPL* JJANKLBLJBG; // 0x10
    ::PEEJLLENABM* IDHHCHBHALO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEEJLLENABM*, ::JCGJEBAIBPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEEJLLENABM* a1, ::JCGJEBAIBPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPFPHCKIFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEJLLENABM*, ::JCGJEBAIBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPFPHCKIFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJFKHPEKPBP = ::System::Void (*)(void*, ::HLOHDPOEMDK*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook_MJFKHPEKPBP { static constexpr ::std::uintptr_t rva = 0x170A9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFKHPEKPBP"; using Fn = Fn_MJFKHPEKPBP; };
    ::System::Void MJFKHPEKPBP(::HLOHDPOEMDK* a1, ::OOCCBMLAELL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPFPHCKIFP_MJFKHPEKPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPFPHCKIFP_MJFKHPEKPBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOMEMPAEEKD = ::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, ::COOONBGCCCM*>*, const ::MethodInfo*);
    struct Hook_DOMEMPAEEKD { static constexpr ::std::uintptr_t rva = 0x170AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMEMPAEEKD"; using Fn = Fn_DOMEMPAEEKD; };
    ::System::Void DOMEMPAEEKD(::Il2CppList<::COOONBGCCCM*>* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, ::COOONBGCCCM*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPFPHCKIFP_DOMEMPAEEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier, ::COOONBGCCCM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPFPHCKIFP_DOMEMPAEEKD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPFPHCKIFP) == 0x20, "AMPFPHCKIFP size mismatch");
static_assert(offsetof(AMPFPHCKIFP, JJANKLBLJBG) == 0x10, "AMPFPHCKIFP.JJANKLBLJBG offset mismatch");
static_assert(offsetof(AMPFPHCKIFP, IDHHCHBHALO) == 0x18, "AMPFPHCKIFP.IDHHCHBHALO offset mismatch");
UNITYSDK_DIAG_POP
