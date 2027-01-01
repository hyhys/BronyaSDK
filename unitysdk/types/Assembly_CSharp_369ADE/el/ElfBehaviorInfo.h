#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFBEHAVIORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E3540)
#define RPG_CLIENT_ELFBEHAVIORINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE0E31A0)
#define RPG_CLIENT_ELFBEHAVIORINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0E34A0)
#define RPG_CLIENT_ELFBEHAVIORINFO_INITBEHAVIORDATA_OFFSET UNITYSDK_OFFSET(0xE0E31F0)

namespace RPG::Client {
namespace offsets {
struct ElfBehaviorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66282u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BehaviorDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E3540u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0E31A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0E34A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitBehaviorData = 0xE0E31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfBehaviorInfo_TypeDefinitionIndex = 66282u;
#pragma pack(push, 1)
class ElfBehaviorInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfBehaviorData*>* m_BehaviorDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0E31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0E34A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitBehaviorData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBehaviorData { static constexpr ::std::uintptr_t rva = 0xE0E31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBehaviorData"; using Fn = Fn_m_InitBehaviorData; };
    ::System::Void m_InitBehaviorData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORINFO_INITBEHAVIORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORINFO_INITBEHAVIORDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfBehaviorInfo) == 0x18, "ElfBehaviorInfo size mismatch");
static_assert(offsetof(ElfBehaviorInfo, m_BehaviorDataDict) == 0x10, "ElfBehaviorInfo.m_BehaviorDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
