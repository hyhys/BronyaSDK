#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENOAHPICLOL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8E4E0)
#define ENOAHPICLOL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F8E510)
#define ENOAHPICLOL_NGLEBDKMLEB_OFFSET UNITYSDK_OFFSET(0x16F8EC60)
#define ENOAHPICLOL_HBDAPJOONIJ_OFFSET UNITYSDK_OFFSET(0x16F8E930)
#define ENOAHPICLOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F8ED10)

namespace offsets {
struct ENOAHPICLOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57106u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8E4E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F8E510u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NGLEBDKMLEB = 0x16F8EC60u;
    static constexpr ::std::uintptr_t kRva_HBDAPJOONIJ = 0x16F8E930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F8ED10u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENOAHPICLOL_TypeDefinitionIndex = 57106u;
#pragma pack(push, 1)
class ENOAHPICLOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddBattleExtraPropertyAddition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddBattleExtraPropertyAddition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENOAHPICLOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddBattleExtraPropertyAddition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENOAHPICLOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F8E510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENOAHPICLOL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENOAHPICLOL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NGLEBDKMLEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGLEBDKMLEB { static constexpr ::std::uintptr_t rva = 0x16F8EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLEBDKMLEB"; using Fn = Fn_NGLEBDKMLEB; };
    ::System::Void NGLEBDKMLEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENOAHPICLOL_NGLEBDKMLEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENOAHPICLOL_NGLEBDKMLEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBDAPJOONIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBDAPJOONIJ { static constexpr ::std::uintptr_t rva = 0x16F8E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDAPJOONIJ"; using Fn = Fn_HBDAPJOONIJ; };
    ::System::Void HBDAPJOONIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENOAHPICLOL_HBDAPJOONIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENOAHPICLOL_HBDAPJOONIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F8ED10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENOAHPICLOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENOAHPICLOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
