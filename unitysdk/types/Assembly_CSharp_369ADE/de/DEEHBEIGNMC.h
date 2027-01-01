#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEEHBEIGNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xFB94F80)
#define DEEHBEIGNMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB94FB0)
#define DEEHBEIGNMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB951A0)
#define DEEHBEIGNMC_AIOABAGGGAE_OFFSET UNITYSDK_OFFSET(0xFB95600)

namespace offsets {
struct DEEHBEIGNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61135u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHEGGAPHHBM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB94F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB94FB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB951A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AIOABAGGGAE = 0xFB95600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEEHBEIGNMC_TypeDefinitionIndex = 61135u;
#pragma pack(push, 1)
class DEEHBEIGNMC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::LevelGraphComponent*>* GHEGGAPHHBM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartTutorialGraph*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB94F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartTutorialGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEHBEIGNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartTutorialGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEHBEIGNMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB94FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEHBEIGNMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEHBEIGNMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB951A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEHBEIGNMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEHBEIGNMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIOABAGGGAE = ::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIOABAGGGAE { static constexpr ::std::uintptr_t rva = 0xFB95600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOABAGGGAE"; using Fn = Fn_AIOABAGGGAE; };
    ::RPG::GameCore::LevelGraphComponent* AIOABAGGGAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEHBEIGNMC_AIOABAGGGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEHBEIGNMC_AIOABAGGGAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEEHBEIGNMC) == 0x30, "DEEHBEIGNMC size mismatch");
static_assert(offsetof(DEEHBEIGNMC, GHEGGAPHHBM) == 0x28, "DEEHBEIGNMC.GHEGGAPHHBM offset mismatch");
UNITYSDK_DIAG_POP
