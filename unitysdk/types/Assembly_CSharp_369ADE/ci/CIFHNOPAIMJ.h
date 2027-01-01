#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIFHNOPAIMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE2CDC60)
#define CIFHNOPAIMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2CDC90)
#define CIFHNOPAIMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE2CDCE0)
#define CIFHNOPAIMJ_DMHKJJFHJDE_OFFSET UNITYSDK_OFFSET(0xE2CDE90)
#define CIFHNOPAIMJ_MMOCAFDLOBH_OFFSET UNITYSDK_OFFSET(0xE2CE090)

namespace offsets {
struct CIFHNOPAIMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55515u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKJOHLMINKN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2CDC60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2CDC90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE2CDCE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DMHKJJFHJDE = 0xE2CDE90u;
    static constexpr ::std::uintptr_t kRva_MMOCAFDLOBH = 0xE2CE090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFHNOPAIMJ_TypeDefinitionIndex = 55515u;
#pragma pack(push, 1)
class CIFHNOPAIMJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::EnvironmentSystem* IKJOHLMINKN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetCharacterShadowFactor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2CDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetCharacterShadowFactor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFHNOPAIMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetCharacterShadowFactor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFHNOPAIMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2CDC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFHNOPAIMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFHNOPAIMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE2CDCE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFHNOPAIMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFHNOPAIMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMHKJJFHJDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMHKJJFHJDE { static constexpr ::std::uintptr_t rva = 0xE2CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHKJJFHJDE"; using Fn = Fn_DMHKJJFHJDE; };
    ::System::Void DMHKJJFHJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFHNOPAIMJ_DMHKJJFHJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFHNOPAIMJ_DMHKJJFHJDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMOCAFDLOBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MMOCAFDLOBH { static constexpr ::std::uintptr_t rva = 0xE2CE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMOCAFDLOBH"; using Fn = Fn_MMOCAFDLOBH; };
    ::System::Boolean MMOCAFDLOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFHNOPAIMJ_MMOCAFDLOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFHNOPAIMJ_MMOCAFDLOBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFHNOPAIMJ) == 0x30, "CIFHNOPAIMJ size mismatch");
static_assert(offsetof(CIFHNOPAIMJ, IKJOHLMINKN) == 0x28, "CIFHNOPAIMJ.IKJOHLMINKN offset mismatch");
UNITYSDK_DIAG_POP
