#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEEOAGMHFIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EB3C0)
#define KEEOAGMHFIF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2EB3F0)
#define KEEOAGMHFIF_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC2EB4F0)
#define KEEOAGMHFIF_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC2EB500)
#define KEEOAGMHFIF_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xC2EB440)

namespace offsets {
struct KEEOAGMHFIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EB3C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2EB3F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC2EB4F0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC2EB500u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xC2EB440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEEOAGMHFIF_TypeDefinitionIndex = 60481u;
#pragma pack(push, 1)
class KEEOAGMHFIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableLocalPlayerMoveIgnoreMonster*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnableLocalPlayerMoveIgnoreMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEOAGMHFIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableLocalPlayerMoveIgnoreMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEOAGMHFIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2EB3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEOAGMHFIF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEOAGMHFIF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC2EB4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEOAGMHFIF_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEOAGMHFIF_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC2EB500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEOAGMHFIF_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEOAGMHFIF_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xC2EB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEOAGMHFIF_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEOAGMHFIF_BLILDBCEGFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
