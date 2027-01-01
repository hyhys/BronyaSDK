#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENGFCDJAFCG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F83850)
#define ENGFCDJAFCG_KDINBNKPIJG_OFFSET UNITYSDK_OFFSET(0x16F834F0)
#define ENGFCDJAFCG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x16F835E0)

namespace offsets {
struct ENGFCDJAFCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F83850u;
    static constexpr ::std::uintptr_t kRva_KDINBNKPIJG = 0x16F834F0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x16F835E0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGFCDJAFCG_TypeDefinitionIndex = 65124u;
#pragma pack(push, 1)
class ENGFCDJAFCG : public ::Il2CppObject {
public:
    ::Il2CppList<::OFAKEFLLHNP*>* IAFNNMFIMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F83850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGFCDJAFCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGFCDJAFCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDINBNKPIJG = ::System::Void (*)(void*, ::Il2CppArray<::OFAKEFLLHNP*>*, const ::MethodInfo*);
    struct Hook_KDINBNKPIJG { static constexpr ::std::uintptr_t rva = 0x16F834F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDINBNKPIJG"; using Fn = Fn_KDINBNKPIJG; };
    ::System::Void KDINBNKPIJG(::Il2CppArray<::OFAKEFLLHNP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGFCDJAFCG_KDINBNKPIJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::OFAKEFLLHNP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGFCDJAFCG_KDINBNKPIJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x16F835E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::RPG::GameCore::FixPoint PKADDEPKJFN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGFCDJAFCG_PKADDEPKJFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGFCDJAFCG_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_PKADDEPKJFN(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGFCDJAFCG) == 0x18, "ENGFCDJAFCG size mismatch");
static_assert(offsetof(ENGFCDJAFCG, IAFNNMFIMOI) == 0x10, "ENGFCDJAFCG.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
