#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AENCKAGKNGC_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8EF20)
#define AENCKAGKNGC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDA8EF50)
#define AENCKAGKNGC_PGGFGFNNDDD_OFFSET UNITYSDK_OFFSET(0xDA8F0D0)
#define AENCKAGKNGC_ODIEBHLKMIA_OFFSET UNITYSDK_OFFSET(0xDA8F270)

namespace offsets {
struct AENCKAGKNGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8EF20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDA8EF50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PGGFGFNNDDD = 0xDA8F0D0u;
    static constexpr ::std::uintptr_t kRva_ODIEBHLKMIA = 0xDA8F270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AENCKAGKNGC_TypeDefinitionIndex = 58748u;
#pragma pack(push, 1)
class AENCKAGKNGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetClockBoyEmotion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetClockBoyEmotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENCKAGKNGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetClockBoyEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENCKAGKNGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDA8EF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENCKAGKNGC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENCKAGKNGC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PGGFGFNNDDD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PGGFGFNNDDD { static constexpr ::std::uintptr_t rva = 0xDA8F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGFGFNNDDD"; using Fn = Fn_PGGFGFNNDDD; };
    ::System::Void PGGFGFNNDDD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENCKAGKNGC_PGGFGFNNDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENCKAGKNGC_PGGFGFNNDDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODIEBHLKMIA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ODIEBHLKMIA { static constexpr ::std::uintptr_t rva = 0xDA8F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODIEBHLKMIA"; using Fn = Fn_ODIEBHLKMIA; };
    ::System::Void ODIEBHLKMIA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENCKAGKNGC_ODIEBHLKMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENCKAGKNGC_ODIEBHLKMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
