#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNCJDKCAEAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1786B210)
#define HNCJDKCAEAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1786B240)
#define HNCJDKCAEAH_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x1786B7B0)
#define HNCJDKCAEAH_ONSKIP_OFFSET UNITYSDK_OFFSET(0x1786B7C0)
#define HNCJDKCAEAH_FJMAFKJAJED_OFFSET UNITYSDK_OFFSET(0x1786B290)
#define HNCJDKCAEAH_ADCIFAOGENH_OFFSET UNITYSDK_OFFSET(0x1786B810)

namespace offsets {
struct HNCJDKCAEAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786B210u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1786B240u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x1786B7B0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x1786B7C0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_FJMAFKJAJED = 0x1786B290u;
    static constexpr ::std::uintptr_t kRva_ADCIFAOGENH = 0x1786B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNCJDKCAEAH_TypeDefinitionIndex = 60482u;
#pragma pack(push, 1)
class HNCJDKCAEAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableNPCMonsterAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnableNPCMonsterAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableNPCMonsterAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1786B240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x1786B7B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x1786B7C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FJMAFKJAJED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMAFKJAJED { static constexpr ::std::uintptr_t rva = 0x1786B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMAFKJAJED"; using Fn = Fn_FJMAFKJAJED; };
    ::System::Void FJMAFKJAJED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_FJMAFKJAJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_FJMAFKJAJED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADCIFAOGENH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADCIFAOGENH { static constexpr ::std::uintptr_t rva = 0x1786B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCIFAOGENH"; using Fn = Fn_ADCIFAOGENH; };
    ::System::Void ADCIFAOGENH(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCJDKCAEAH_ADCIFAOGENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCJDKCAEAH_ADCIFAOGENH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
