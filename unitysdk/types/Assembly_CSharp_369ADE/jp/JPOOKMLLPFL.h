#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPOOKMLLPFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EEC30)
#define JPOOKMLLPFL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1EEC60)
#define JPOOKMLLPFL_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xC1EEE50)

namespace offsets {
struct JPOOKMLLPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EEC30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1EEC60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xC1EEE50u;
    static constexpr int kSlot_SetNextTask = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPOOKMLLPFL_TypeDefinitionIndex = 54978u;
#pragma pack(push, 1)
class JPOOKMLLPFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceMoveCurrTurnOption*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceMoveCurrTurnOption* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPOOKMLLPFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceMoveCurrTurnOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPOOKMLLPFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1EEC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPOOKMLLPFL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPOOKMLLPFL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xC1EEE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPOOKMLLPFL_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPOOKMLLPFL_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
