#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLDIEIKKCAK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF7AB0)
#define OLDIEIKKCAK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFF7AE0)
#define OLDIEIKKCAK_JGEKMJNBDJM_OFFSET UNITYSDK_OFFSET(0xCFF7D80)

namespace offsets {
struct OLDIEIKKCAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF7AB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFF7AE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JGEKMJNBDJM = 0xCFF7D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLDIEIKKCAK_TypeDefinitionIndex = 60539u;
#pragma pack(push, 1)
class OLDIEIKKCAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HideSummonUnit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HideSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDIEIKKCAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HideSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDIEIKKCAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFF7AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDIEIKKCAK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDIEIKKCAK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JGEKMJNBDJM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JGEKMJNBDJM { static constexpr ::std::uintptr_t rva = 0xCFF7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEKMJNBDJM"; using Fn = Fn_JGEKMJNBDJM; };
    ::System::Void JGEKMJNBDJM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDIEIKKCAK_JGEKMJNBDJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDIEIKKCAK_JGEKMJNBDJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
