#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIOCPENEBOH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8EC30)
#define OIOCPENEBOH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF8ECF0)
#define OIOCPENEBOH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF8ED80)

namespace offsets {
struct OIOCPENEBOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54458u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDFNJFHPMJF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8EC30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF8ECF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF8ED80u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIOCPENEBOH_TypeDefinitionIndex = 54458u;
#pragma pack(push, 1)
class OIOCPENEBOH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::NPCComponent* DDFNJFHPMJF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_MuteAlertValueDecline*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_MuteAlertValueDecline* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOCPENEBOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_MuteAlertValueDecline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOCPENEBOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF8ECF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOCPENEBOH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOCPENEBOH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF8ED80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOCPENEBOH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOCPENEBOH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIOCPENEBOH) == 0x30, "OIOCPENEBOH size mismatch");
static_assert(offsetof(OIOCPENEBOH, DDFNJFHPMJF) == 0x28, "OIOCPENEBOH.DDFNJFHPMJF offset mismatch");
UNITYSDK_DIAG_POP
