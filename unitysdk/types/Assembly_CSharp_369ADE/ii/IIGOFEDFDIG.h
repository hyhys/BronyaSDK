#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIGOFEDFDIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBCF10)
#define IIGOFEDFDIG_ONADD_OFFSET UNITYSDK_OFFSET(0xBDBC2E0)
#define IIGOFEDFDIG_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xBDBC5D0)
#define IIGOFEDFDIG_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xBDBCDC0)

namespace offsets {
struct IIGOFEDFDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBCF10u;
    static constexpr ::std::uintptr_t kRva_OnAdd = 0xBDBC2E0u;
    static constexpr int kSlot_OnAdd = 8;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xBDBC5D0u;
    static constexpr int kSlot_OnUpdate = 9;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0xBDBCDC0u;
    static constexpr int kSlot_OnRemove = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIGOFEDFDIG_TypeDefinitionIndex = 83796u;
#pragma pack(push, 1)
class IIGOFEDFDIG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOFEDFDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOFEDFDIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdd = ::System::Void (*)(void*, ::Entitas::IEntity*, ::PKJCKJKKKCA*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnAdd { static constexpr ::std::uintptr_t rva = 0xBDBC2E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAdd"; using Fn = Fn_OnAdd; };
    ::System::Void OnAdd(::Entitas::IEntity* a1, ::PKJCKJKKKCA* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOFEDFDIG_ONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::PKJCKJKKKCA*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOFEDFDIG_ONADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAdd(::Entitas::IEntity* a1, ::PKJCKJKKKCA* a2, ::NNIKOAIKFMO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::Entitas::IEntity*, ::PKJCKJKKKCA*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xBDBC5D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::Entitas::IEntity* a1, ::PKJCKJKKKCA* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOFEDFDIG_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::PKJCKJKKKCA*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOFEDFDIG_ONUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::Entitas::IEntity* a1, ::PKJCKJKKKCA* a2, ::NNIKOAIKFMO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, ::Entitas::IEntity*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0xBDBCDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(::Entitas::IEntity* a1, ::NNIKOAIKFMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOFEDFDIG_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOFEDFDIG_ONREMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemove(::Entitas::IEntity* a1, ::NNIKOAIKFMO* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
