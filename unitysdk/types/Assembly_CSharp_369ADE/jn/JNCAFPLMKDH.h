#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNCAFPLMKDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC194900)
#define JNCAFPLMKDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC194A10)
#define JNCAFPLMKDH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC194B90)
#define JNCAFPLMKDH_TICK_OFFSET UNITYSDK_OFFSET(0xC194FB0)
#define JNCAFPLMKDH_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0xC194F40)

namespace offsets {
struct JNCAFPLMKDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57589u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKJFHPNOGEJ = 0x28u;
    static constexpr ::std::size_t kField_NOPDCJAEDBG = 0x30u;
    static constexpr ::std::size_t kField_JOBCHGELIKG = 0x38u;
    static constexpr ::std::size_t kField_IMLDGCEMCCM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC194900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC194A10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC194B90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC194FB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0xC194F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNCAFPLMKDH_TypeDefinitionIndex = 57589u;
#pragma pack(push, 1)
class JNCAFPLMKDH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* AKJFHPNOGEJ; // 0x28
    ::KFELGAIGHAP* NOPDCJAEDBG; // 0x30
    ::KFELGAIGHAP* JOBCHGELIKG; // 0x38
    ::KFELGAIGHAP* IMLDGCEMCCM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReceiveDynamicSkillTargetSelection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC194900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ReceiveDynamicSkillTargetSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCAFPLMKDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReceiveDynamicSkillTargetSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCAFPLMKDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC194A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCAFPLMKDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCAFPLMKDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC194B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCAFPLMKDH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCAFPLMKDH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC194FB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCAFPLMKDH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCAFPLMKDH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0xC194F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCAFPLMKDH_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCAFPLMKDH_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNCAFPLMKDH) == 0x48, "JNCAFPLMKDH size mismatch");
static_assert(offsetof(JNCAFPLMKDH, AKJFHPNOGEJ) == 0x28, "JNCAFPLMKDH.AKJFHPNOGEJ offset mismatch");
static_assert(offsetof(JNCAFPLMKDH, NOPDCJAEDBG) == 0x30, "JNCAFPLMKDH.NOPDCJAEDBG offset mismatch");
static_assert(offsetof(JNCAFPLMKDH, JOBCHGELIKG) == 0x38, "JNCAFPLMKDH.JOBCHGELIKG offset mismatch");
static_assert(offsetof(JNCAFPLMKDH, IMLDGCEMCCM) == 0x40, "JNCAFPLMKDH.IMLDGCEMCCM offset mismatch");
UNITYSDK_DIAG_POP
