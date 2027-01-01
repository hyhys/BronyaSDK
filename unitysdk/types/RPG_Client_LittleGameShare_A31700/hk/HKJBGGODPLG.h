#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKJBGGODPLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62C440)
#define HKJBGGODPLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E62C510)
#define HKJBGGODPLG_GET_CAKERACECORE_OFFSET UNITYSDK_OFFSET(0x1E62C5F0)
#define HKJBGGODPLG_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E62C600)

namespace offsets {
struct HKJBGGODPLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__allContexts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__cakeRaceCore_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62C440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E62C510u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_cakeRaceCore = 0x1E62C5F0u;
    static constexpr ::std::uintptr_t kRva_get_allContexts = 0x1E62C600u;
    static constexpr int kSlot_get_allContexts = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKJBGGODPLG_TypeDefinitionIndex = 38416u;
#pragma pack(push, 1)
class HKJBGGODPLG : public ::Il2CppObject {
public:
    ::Il2CppArray<::Entitas::IContext*>* _allContexts_k_u_BackingField; // 0x10
    ::GMIFBFGDGJK* _cakeRaceCore_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJBGGODPLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJBGGODPLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E62C510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJBGGODPLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJBGGODPLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_cakeRaceCore = ::GMIFBFGDGJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cakeRaceCore { static constexpr ::std::uintptr_t rva = 0x1E62C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cakeRaceCore"; using Fn = Fn_get_cakeRaceCore; };
    ::GMIFBFGDGJK* get_cakeRaceCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJBGGODPLG_GET_CAKERACECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMIFBFGDGJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJBGGODPLG_GET_CAKERACECORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allContexts = ::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_allContexts { static constexpr ::std::uintptr_t rva = 0x1E62C600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_allContexts"; using Fn = Fn_get_allContexts; };
    ::Il2CppArray<::Entitas::IContext*>* get_allContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJBGGODPLG_GET_ALLCONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJBGGODPLG_GET_ALLCONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Entitas::IContext*>* CallVirtual_get_allContexts() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Entitas::IContext*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKJBGGODPLG) == 0x20, "HKJBGGODPLG size mismatch");
static_assert(offsetof(HKJBGGODPLG, _allContexts_k_u_BackingField) == 0x10, "HKJBGGODPLG._allContexts_k_u_BackingField offset mismatch");
static_assert(offsetof(HKJBGGODPLG, _cakeRaceCore_k_u_BackingField) == 0x18, "HKJBGGODPLG._cakeRaceCore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
