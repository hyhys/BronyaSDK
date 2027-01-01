#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEEHGIEOAAI_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0B720)
#define CEEHGIEOAAI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDB0B750)
#define CEEHGIEOAAI_IGNDAMIAFMN_OFFSET UNITYSDK_OFFSET(0xDB0C1E0)
#define CEEHGIEOAAI_JAMHIBAPEBG_OFFSET UNITYSDK_OFFSET(0xDB0BF30)
#define CEEHGIEOAAI_PAGDGFKJLOC_OFFSET UNITYSDK_OFFSET(0xDB0C320)

namespace offsets {
struct CEEHGIEOAAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0B720u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDB0B750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IGNDAMIAFMN = 0xDB0C1E0u;
    static constexpr ::std::uintptr_t kRva_JAMHIBAPEBG = 0xDB0BF30u;
    static constexpr ::std::uintptr_t kRva_PAGDGFKJLOC = 0xDB0C320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEEHGIEOAAI_TypeDefinitionIndex = 58232u;
#pragma pack(push, 1)
class CEEHGIEOAAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartAim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartAim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEHGIEOAAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEHGIEOAAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDB0B750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEHGIEOAAI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEHGIEOAAI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGNDAMIAFMN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IGNDAMIAFMN { static constexpr ::std::uintptr_t rva = 0xDB0C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNDAMIAFMN"; using Fn = Fn_IGNDAMIAFMN; };
    ::System::Boolean IGNDAMIAFMN(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEHGIEOAAI_IGNDAMIAFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEHGIEOAAI_IGNDAMIAFMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAMHIBAPEBG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity**, ::UnityEngine::Transform**, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JAMHIBAPEBG { static constexpr ::std::uintptr_t rva = 0xDB0BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMHIBAPEBG"; using Fn = Fn_JAMHIBAPEBG; };
    ::System::Boolean JAMHIBAPEBG(::RPG::GameCore::GameEntity** a1, ::UnityEngine::Transform** a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEHGIEOAAI_JAMHIBAPEBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity**, ::UnityEngine::Transform**, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEHGIEOAAI_JAMHIBAPEBG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGDGFKJLOC = ::System::Boolean (*)(void*, ::UnityEngine::Transform**, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PAGDGFKJLOC { static constexpr ::std::uintptr_t rva = 0xDB0C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGDGFKJLOC"; using Fn = Fn_PAGDGFKJLOC; };
    ::System::Boolean PAGDGFKJLOC(::UnityEngine::Transform** a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEHGIEOAAI_PAGDGFKJLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform**, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEHGIEOAAI_PAGDGFKJLOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
