#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDDFLGNNMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E958400)
#define NDDFLGNNMDK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E958530)
#define NDDFLGNNMDK_CBIBKBNLIHN_OFFSET UNITYSDK_OFFSET(0x1E9584E0)
#define NDDFLGNNMDK_GET_FIVEDIMGAME_OFFSET UNITYSDK_OFFSET(0x1E9585E0)
#define NDDFLGNNMDK_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E9585F0)

namespace offsets {
struct NDDFLGNNMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__allContexts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__fiveDimGame_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E958400u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E958530u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CBIBKBNLIHN = 0x1E9584E0u;
    static constexpr ::std::uintptr_t kRva_get_fiveDimGame = 0x1E9585E0u;
    static constexpr ::std::uintptr_t kRva_get_allContexts = 0x1E9585F0u;
    static constexpr int kSlot_get_allContexts = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDDFLGNNMDK_TypeDefinitionIndex = 43751u;
#pragma pack(push, 1)
class NDDFLGNNMDK : public ::Il2CppObject {
public:
    ::Il2CppArray<::Entitas::IContext*>* _allContexts_k_u_BackingField; // 0x10
    ::EFODGECFLLC* _fiveDimGame_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E958400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDFLGNNMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDFLGNNMDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E958530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDFLGNNMDK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDFLGNNMDK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CBIBKBNLIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBIBKBNLIHN { static constexpr ::std::uintptr_t rva = 0x1E9584E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBKBNLIHN"; using Fn = Fn_CBIBKBNLIHN; };
    ::System::Void CBIBKBNLIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDFLGNNMDK_CBIBKBNLIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDFLGNNMDK_CBIBKBNLIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fiveDimGame = ::EFODGECFLLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fiveDimGame { static constexpr ::std::uintptr_t rva = 0x1E9585E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fiveDimGame"; using Fn = Fn_get_fiveDimGame; };
    ::EFODGECFLLC* get_fiveDimGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDFLGNNMDK_GET_FIVEDIMGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFODGECFLLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDFLGNNMDK_GET_FIVEDIMGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allContexts = ::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_allContexts { static constexpr ::std::uintptr_t rva = 0x1E9585F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_allContexts"; using Fn = Fn_get_allContexts; };
    ::Il2CppArray<::Entitas::IContext*>* get_allContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDFLGNNMDK_GET_ALLCONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDFLGNNMDK_GET_ALLCONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Entitas::IContext*>* CallVirtual_get_allContexts() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Entitas::IContext*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDDFLGNNMDK) == 0x20, "NDDFLGNNMDK size mismatch");
static_assert(offsetof(NDDFLGNNMDK, _allContexts_k_u_BackingField) == 0x10, "NDDFLGNNMDK._allContexts_k_u_BackingField offset mismatch");
static_assert(offsetof(NDDFLGNNMDK, _fiveDimGame_k_u_BackingField) == 0x18, "NDDFLGNNMDK._fiveDimGame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
