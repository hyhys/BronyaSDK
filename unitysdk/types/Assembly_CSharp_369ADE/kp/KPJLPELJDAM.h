#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define KPJLPELJDAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5823D0)
#define KPJLPELJDAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5824B0)

namespace offsets {
struct KPJLPELJDAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57799u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5823D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5824B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJLPELJDAM_TypeDefinitionIndex = 57799u;
#pragma pack(push, 1)
class KPJLPELJDAM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueCurrentSkillUseParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5823D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueCurrentSkillUseParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJLPELJDAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueCurrentSkillUseParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJLPELJDAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5824B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJLPELJDAM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJLPELJDAM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJLPELJDAM) == 0x30, "KPJLPELJDAM size mismatch");
static_assert(offsetof(KPJLPELJDAM, DIJHOMCLPEG) == 0x28, "KPJLPELJDAM.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
