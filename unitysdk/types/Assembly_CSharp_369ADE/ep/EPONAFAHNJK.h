#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPONAFAHNJK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC5E10)
#define EPONAFAHNJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FC5EB0)
#define EPONAFAHNJK_DBOCIMOBKDN_OFFSET UNITYSDK_OFFSET(0x16FC5F50)
#define EPONAFAHNJK_BPIHFENAIHG_OFFSET UNITYSDK_OFFSET(0x16FC6760)
#define EPONAFAHNJK_PMIKGDCKIBA_OFFSET UNITYSDK_OFFSET(0x16FC69B0)
#define EPONAFAHNJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FC6AA0)

namespace offsets {
struct EPONAFAHNJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60430u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBMJDAHPLMG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC5E10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16FC5EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DBOCIMOBKDN = 0x16FC5F50u;
    static constexpr ::std::uintptr_t kRva_BPIHFENAIHG = 0x16FC6760u;
    static constexpr ::std::uintptr_t kRva_PMIKGDCKIBA = 0x16FC69B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FC6AA0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPONAFAHNJK_TypeDefinitionIndex = 60430u;
#pragma pack(push, 1)
class EPONAFAHNJK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* OBMJDAHPLMG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateServant*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateServant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16FC5EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DBOCIMOBKDN = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBOCIMOBKDN { static constexpr ::std::uintptr_t rva = 0x16FC5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOCIMOBKDN"; using Fn = Fn_DBOCIMOBKDN; };
    ::RPG::GameCore::GameEntity* DBOCIMOBKDN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_DBOCIMOBKDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_DBOCIMOBKDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPIHFENAIHG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPIHFENAIHG { static constexpr ::std::uintptr_t rva = 0x16FC6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIHFENAIHG"; using Fn = Fn_BPIHFENAIHG; };
    ::System::Void BPIHFENAIHG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_BPIHFENAIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_BPIHFENAIHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMIKGDCKIBA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PMIKGDCKIBA { static constexpr ::std::uintptr_t rva = 0x16FC69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMIKGDCKIBA"; using Fn = Fn_PMIKGDCKIBA; };
    ::System::Void PMIKGDCKIBA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_PMIKGDCKIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_PMIKGDCKIBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FC6AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPONAFAHNJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPONAFAHNJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPONAFAHNJK) == 0x30, "EPONAFAHNJK size mismatch");
static_assert(offsetof(EPONAFAHNJK, OBMJDAHPLMG) == 0x28, "EPONAFAHNJK.OBMJDAHPLMG offset mismatch");
UNITYSDK_DIAG_POP
