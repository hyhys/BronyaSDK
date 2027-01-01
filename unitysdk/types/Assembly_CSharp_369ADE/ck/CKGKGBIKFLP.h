#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CKGKGBIKFLP_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA3220)
#define CKGKGBIKFLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEAA3250)
#define CKGKGBIKFLP_GEJNOLBPEBO_OFFSET UNITYSDK_OFFSET(0xEAA3750)

namespace offsets {
struct CKGKGBIKFLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONFNEAPDKDG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA3220u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEAA3250u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GEJNOLBPEBO = 0xEAA3750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKGKGBIKFLP_TypeDefinitionIndex = 57496u;
#pragma pack(push, 1)
class CKGKGBIKFLP : public ::Il2CppObject {
public:
    using u_u_O = ::CKGKGBIKFLP__u_u_O;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* ONFNEAPDKDG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyActionDelay*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyActionDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKGKGBIKFLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyActionDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKGKGBIKFLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEAA3250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKGKGBIKFLP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKGKGBIKFLP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GEJNOLBPEBO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GEJNOLBPEBO { static constexpr ::std::uintptr_t rva = 0xEAA3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJNOLBPEBO"; using Fn = Fn_GEJNOLBPEBO; };
    static ::RPG::GameCore::FixPoint GEJNOLBPEBO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKGKGBIKFLP_GEJNOLBPEBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKGKGBIKFLP_GEJNOLBPEBO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKGKGBIKFLP) == 0x30, "CKGKGBIKFLP size mismatch");
static_assert(offsetof(CKGKGBIKFLP, ONFNEAPDKDG) == 0x28, "CKGKGBIKFLP.ONFNEAPDKDG offset mismatch");
UNITYSDK_DIAG_POP
