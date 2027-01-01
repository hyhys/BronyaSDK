#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MELJNDBJNII_CTOR_OFFSET UNITYSDK_OFFSET(0xC913680)
#define MELJNDBJNII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9136B0)
#define MELJNDBJNII_MMIJGEDFHGJ_OFFSET UNITYSDK_OFFSET(0xC913760)
#define MELJNDBJNII_PINBBKPHIAK_OFFSET UNITYSDK_OFFSET(0xC9137B0)
#define MELJNDBJNII_LHLMGOHFKCN_OFFSET UNITYSDK_OFFSET(0xC9138C0)
#define MELJNDBJNII_HAHCLPIAIFM_OFFSET UNITYSDK_OFFSET(0xC913A70)

namespace offsets {
struct MELJNDBJNII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC913680u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9136B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MMIJGEDFHGJ = 0xC913760u;
    static constexpr ::std::uintptr_t kRva_PINBBKPHIAK = 0xC9137B0u;
    static constexpr ::std::uintptr_t kRva_LHLMGOHFKCN = 0xC9138C0u;
    static constexpr ::std::uintptr_t kRva_HAHCLPIAIFM = 0xC913A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MELJNDBJNII_TypeDefinitionIndex = 57934u;
#pragma pack(push, 1)
class MELJNDBJNII : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleScreenEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC913680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleScreenEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleScreenEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9136B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MMIJGEDFHGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMIJGEDFHGJ { static constexpr ::std::uintptr_t rva = 0xC913760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIJGEDFHGJ"; using Fn = Fn_MMIJGEDFHGJ; };
    ::System::Void MMIJGEDFHGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_MMIJGEDFHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_MMIJGEDFHGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PINBBKPHIAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PINBBKPHIAK { static constexpr ::std::uintptr_t rva = 0xC9137B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINBBKPHIAK"; using Fn = Fn_PINBBKPHIAK; };
    ::System::Boolean PINBBKPHIAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_PINBBKPHIAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_PINBBKPHIAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLMGOHFKCN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LHLMGOHFKCN { static constexpr ::std::uintptr_t rva = 0xC9138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLMGOHFKCN"; using Fn = Fn_LHLMGOHFKCN; };
    ::System::String* LHLMGOHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_LHLMGOHFKCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_LHLMGOHFKCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAHCLPIAIFM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HAHCLPIAIFM { static constexpr ::std::uintptr_t rva = 0xC913A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHCLPIAIFM"; using Fn = Fn_HAHCLPIAIFM; };
    ::System::String* HAHCLPIAIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELJNDBJNII_HAHCLPIAIFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELJNDBJNII_HAHCLPIAIFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
