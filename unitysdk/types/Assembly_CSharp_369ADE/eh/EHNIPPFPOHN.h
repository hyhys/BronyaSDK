#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHNIPPFPOHN_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAA360)
#define EHNIPPFPOHN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16EAA420)
#define EHNIPPFPOHN_NAGBMNBECCI_OFFSET UNITYSDK_OFFSET(0x16EAAAC0)
#define EHNIPPFPOHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EAAE90)

namespace offsets {
struct EHNIPPFPOHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56173u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBODFIBDPCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAA360u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16EAA420u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NAGBMNBECCI = 0x16EAAAC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EAAE90u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHNIPPFPOHN_TypeDefinitionIndex = 56173u;
#pragma pack(push, 1)
class EHNIPPFPOHN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GELIALJDFBL* BBODFIBDPCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtTriggerAbility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtTriggerAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIPPFPOHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtTriggerAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIPPFPOHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16EAA420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIPPFPOHN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIPPFPOHN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NAGBMNBECCI = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_NAGBMNBECCI { static constexpr ::std::uintptr_t rva = 0x16EAAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGBMNBECCI"; using Fn = Fn_NAGBMNBECCI; };
    ::RPG::GameCore::GameEntityList* NAGBMNBECCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIPPFPOHN_NAGBMNBECCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIPPFPOHN_NAGBMNBECCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EAAE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIPPFPOHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIPPFPOHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHNIPPFPOHN) == 0x30, "EHNIPPFPOHN size mismatch");
static_assert(offsetof(EHNIPPFPOHN, BBODFIBDPCG) == 0x28, "EHNIPPFPOHN.BBODFIBDPCG offset mismatch");
UNITYSDK_DIAG_POP
