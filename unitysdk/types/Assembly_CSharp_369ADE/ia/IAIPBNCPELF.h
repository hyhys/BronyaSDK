#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define IAIPBNCPELF_CTOR_OFFSET UNITYSDK_OFFSET(0x178FCC80)
#define IAIPBNCPELF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178FCCB0)
#define IAIPBNCPELF_LJADELJLPFO_OFFSET UNITYSDK_OFFSET(0x178FD2E0)

namespace offsets {
struct IAIPBNCPELF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60256u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMCFADGAEIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178FCC80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178FCCB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LJADELJLPFO = 0x178FD2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIPBNCPELF_TypeDefinitionIndex = 60256u;
#pragma pack(push, 1)
class IAIPBNCPELF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash IMCFADGAEIN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178FCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIPBNCPELF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIPBNCPELF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178FCCB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIPBNCPELF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIPBNCPELF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LJADELJLPFO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LJADELJLPFO { static constexpr ::std::uintptr_t rva = 0x178FD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJADELJLPFO"; using Fn = Fn_LJADELJLPFO; };
    ::System::Void LJADELJLPFO(::RPG::GameCore::GameEntity* a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIPBNCPELF_LJADELJLPFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIPBNCPELF_LJADELJLPFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIPBNCPELF) == 0x30, "IAIPBNCPELF size mismatch");
static_assert(offsetof(IAIPBNCPELF, IMCFADGAEIN) == 0x28, "IAIPBNCPELF.IMCFADGAEIN offset mismatch");
UNITYSDK_DIAG_POP
