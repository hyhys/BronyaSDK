#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NALEJDDLPAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0BB50)
#define NALEJDDLPAO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB0BB80)

namespace offsets {
struct NALEJDDLPAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57935u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0BB50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB0BB80u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NALEJDDLPAO_TypeDefinitionIndex = 57935u;
#pragma pack(push, 1)
class NALEJDDLPAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowDamageText*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowDamageText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALEJDDLPAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowDamageText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALEJDDLPAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB0BB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALEJDDLPAO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALEJDDLPAO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
