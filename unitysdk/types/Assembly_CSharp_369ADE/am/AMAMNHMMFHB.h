#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AMAMNHMMFHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1708F310)
#define AMAMNHMMFHB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1708F340)
#define AMAMNHMMFHB_DCIPIIAJJMM_OFFSET UNITYSDK_OFFSET(0x1708F500)
#define AMAMNHMMFHB_KMEIBFJEMPO_OFFSET UNITYSDK_OFFSET(0x1708F5A0)

namespace offsets {
struct AMAMNHMMFHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60920u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHLKHPLPGLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708F310u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1708F340u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DCIPIIAJJMM = 0x1708F500u;
    static constexpr ::std::uintptr_t kRva_KMEIBFJEMPO = 0x1708F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAMNHMMFHB_TypeDefinitionIndex = 60920u;
#pragma pack(push, 1)
class AMAMNHMMFHB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HOIGPAEEAHD* CHLKHPLPGLJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleRougeGoalProgress*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleRougeGoalProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAMNHMMFHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleRougeGoalProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAMNHMMFHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1708F340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAMNHMMFHB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAMNHMMFHB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DCIPIIAJJMM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCIPIIAJJMM { static constexpr ::std::uintptr_t rva = 0x1708F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIPIIAJJMM"; using Fn = Fn_DCIPIIAJJMM; };
    ::System::Boolean DCIPIIAJJMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAMNHMMFHB_DCIPIIAJJMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAMNHMMFHB_DCIPIIAJJMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMEIBFJEMPO = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KMEIBFJEMPO { static constexpr ::std::uintptr_t rva = 0x1708F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEIBFJEMPO"; using Fn = Fn_KMEIBFJEMPO; };
    ::System::Void KMEIBFJEMPO(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAMNHMMFHB_KMEIBFJEMPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAMNHMMFHB_KMEIBFJEMPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAMNHMMFHB) == 0x30, "AMAMNHMMFHB size mismatch");
static_assert(offsetof(AMAMNHMMFHB, CHLKHPLPGLJ) == 0x28, "AMAMNHMMFHB.CHLKHPLPGLJ offset mismatch");
UNITYSDK_DIAG_POP
