#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJBDOGABCID_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DBCE0)
#define LJBDOGABCID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6DBD10)
#define LJBDOGABCID_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC6DBD50)
#define LJBDOGABCID_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC6DBD60)
#define LJBDOGABCID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6DC280)
#define LJBDOGABCID_FJPPFFKBLOI_OFFSET UNITYSDK_OFFSET(0xC6DBDC0)
#define LJBDOGABCID_AFJLGKEHHJA_OFFSET UNITYSDK_OFFSET(0xC6DC2D0)

namespace offsets {
struct LJBDOGABCID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60448u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DBCE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6DBD10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC6DBD50u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC6DBD60u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6DC280u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FJPPFFKBLOI = 0xC6DBDC0u;
    static constexpr ::std::uintptr_t kRva_AFJLGKEHHJA = 0xC6DC2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJBDOGABCID_TypeDefinitionIndex = 60448u;
#pragma pack(push, 1)
class LJBDOGABCID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DestroyProp*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DestroyProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DestroyProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6DBD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC6DBD50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC6DBD60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6DC280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FJPPFFKBLOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJPPFFKBLOI { static constexpr ::std::uintptr_t rva = 0xC6DBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPPFFKBLOI"; using Fn = Fn_FJPPFFKBLOI; };
    ::System::Void FJPPFFKBLOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_FJPPFFKBLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_FJPPFFKBLOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJLGKEHHJA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AFJLGKEHHJA { static constexpr ::std::uintptr_t rva = 0xC6DC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJLGKEHHJA"; using Fn = Fn_AFJLGKEHHJA; };
    ::System::Void AFJLGKEHHJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBDOGABCID_AFJLGKEHHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBDOGABCID_AFJLGKEHHJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
