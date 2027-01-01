#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCNOKKNBMEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B6C90)
#define MCNOKKNBMEH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8B6D50)
#define MCNOKKNBMEH_NAGBMNBECCI_OFFSET UNITYSDK_OFFSET(0xC8B76E0)
#define MCNOKKNBMEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8B7AB0)

namespace offsets {
struct MCNOKKNBMEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58042u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBODFIBDPCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B6C90u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC8B6D50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NAGBMNBECCI = 0xC8B76E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8B7AB0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCNOKKNBMEH_TypeDefinitionIndex = 58042u;
#pragma pack(push, 1)
class MCNOKKNBMEH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GELIALJDFBL* BBODFIBDPCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAbility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNOKKNBMEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNOKKNBMEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC8B6D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNOKKNBMEH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNOKKNBMEH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NAGBMNBECCI = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_NAGBMNBECCI { static constexpr ::std::uintptr_t rva = 0xC8B76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGBMNBECCI"; using Fn = Fn_NAGBMNBECCI; };
    ::RPG::GameCore::GameEntityList* NAGBMNBECCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNOKKNBMEH_NAGBMNBECCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNOKKNBMEH_NAGBMNBECCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8B7AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNOKKNBMEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNOKKNBMEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCNOKKNBMEH) == 0x30, "MCNOKKNBMEH size mismatch");
static_assert(offsetof(MCNOKKNBMEH, BBODFIBDPCG) == 0x28, "MCNOKKNBMEH.BBODFIBDPCG offset mismatch");
UNITYSDK_DIAG_POP
