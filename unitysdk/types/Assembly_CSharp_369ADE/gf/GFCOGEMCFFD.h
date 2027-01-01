#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GFCOGEMCFFD_CTOR_OFFSET UNITYSDK_OFFSET(0x174739B0)
#define GFCOGEMCFFD_FBKGBOAJPHF_OFFSET UNITYSDK_OFFSET(0x174739C0)
#define GFCOGEMCFFD_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0x17473BE0)

namespace offsets {
struct GFCOGEMCFFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174739B0u;
    static constexpr ::std::uintptr_t kRva_FBKGBOAJPHF = 0x174739C0u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0x17473BE0u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCOGEMCFFD_TypeDefinitionIndex = 56661u;
#pragma pack(push, 1)
class GFCOGEMCFFD : public ::BEMKNPIFMBI {
public:
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x18
    ::RPG::GameCore::CheckPredicateAxis* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CheckPredicateAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CheckPredicateAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOGEMCFFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CheckPredicateAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOGEMCFFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBKGBOAJPHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBKGBOAJPHF { static constexpr ::std::uintptr_t rva = 0x174739C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKGBOAJPHF"; using Fn = Fn_FBKGBOAJPHF; };
    ::System::Void FBKGBOAJPHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOGEMCFFD_FBKGBOAJPHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOGEMCFFD_FBKGBOAJPHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0x17473BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOGEMCFFD_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOGEMCFFD_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFCOGEMCFFD) == 0x30, "GFCOGEMCFFD size mismatch");
static_assert(offsetof(GFCOGEMCFFD, LLHKOFLJFCH) == 0x18, "GFCOGEMCFFD.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(GFCOGEMCFFD, IGHAHBNLIJA) == 0x20, "GFCOGEMCFFD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GFCOGEMCFFD, DDDNLILNMKA) == 0x28, "GFCOGEMCFFD.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
