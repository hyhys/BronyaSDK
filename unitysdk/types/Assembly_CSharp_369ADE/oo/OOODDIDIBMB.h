#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOODDIDIBMB_CTOR_OFFSET UNITYSDK_OFFSET(0xD098F50)
#define OOODDIDIBMB_ONADD_OFFSET UNITYSDK_OFFSET(0xD0988D0)
#define OOODDIDIBMB_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xD098A10)
#define OOODDIDIBMB_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xD098B00)
#define OOODDIDIBMB_BMAGHCMCDJM_OFFSET UNITYSDK_OFFSET(0xD098B50)
#define OOODDIDIBMB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD098990)
#define OOODDIDIBMB_JJLOLEDAINE_OFFSET UNITYSDK_OFFSET(0xD098D20)

namespace offsets {
struct OOODDIDIBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD098F50u;
    static constexpr ::std::uintptr_t kRva_OnAdd = 0xD0988D0u;
    static constexpr int kSlot_OnAdd = 8;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xD098A10u;
    static constexpr int kSlot_OnUpdate = 9;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0xD098B00u;
    static constexpr int kSlot_OnRemove = 10;
    static constexpr ::std::uintptr_t kRva_BMAGHCMCDJM = 0xD098B50u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD098990u;
    static constexpr ::std::uintptr_t kRva_JJLOLEDAINE = 0xD098D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOODDIDIBMB_TypeDefinitionIndex = 83806u;
#pragma pack(push, 1)
class OOODDIDIBMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD098F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdd = ::System::Void (*)(void*, ::Entitas::IEntity*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnAdd { static constexpr ::std::uintptr_t rva = 0xD0988D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAdd"; using Fn = Fn_OnAdd; };
    ::System::Void OnAdd(::Entitas::IEntity* a1, ::KJPOADGEGJH* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_ONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_ONADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAdd(::Entitas::IEntity* a1, ::KJPOADGEGJH* a2, ::NNIKOAIKFMO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::Entitas::IEntity*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xD098A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::Entitas::IEntity* a1, ::KJPOADGEGJH* a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_ONUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::Entitas::IEntity* a1, ::KJPOADGEGJH* a2, ::NNIKOAIKFMO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, ::Entitas::IEntity*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0xD098B00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(::Entitas::IEntity* a1, ::NNIKOAIKFMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_ONREMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemove(::Entitas::IEntity* a1, ::NNIKOAIKFMO* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_BMAGHCMCDJM = ::System::Void (*)(void*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_BMAGHCMCDJM { static constexpr ::std::uintptr_t rva = 0xD098B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMAGHCMCDJM"; using Fn = Fn_BMAGHCMCDJM; };
    ::System::Void BMAGHCMCDJM(::KJPOADGEGJH* a1, ::NNIKOAIKFMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_BMAGHCMCDJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_BMAGHCMCDJM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD098990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::KJPOADGEGJH* a1, ::NNIKOAIKFMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJPOADGEGJH*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJLOLEDAINE = ::System::Void (*)(void*, ::ODCELNBAEIB*, ::System::Int32, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook_JJLOLEDAINE { static constexpr ::std::uintptr_t rva = 0xD098D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLOLEDAINE"; using Fn = Fn_JJLOLEDAINE; };
    ::System::Void JJLOLEDAINE(::ODCELNBAEIB* a1, ::System::Int32 a2, ::NNIKOAIKFMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOODDIDIBMB_JJLOLEDAINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, ::System::Int32, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOODDIDIBMB_JJLOLEDAINE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
