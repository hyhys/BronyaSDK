#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define IBBCPBCFNEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17916D00)
#define IBBCPBCFNEM_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x17916640)
#define IBBCPBCFNEM_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x179167B0)
#define IBBCPBCFNEM_IPGCIPGBHHF_OFFSET UNITYSDK_OFFSET(0x17916880)
#define IBBCPBCFNEM_NEJLOGNANMC_OFFSET UNITYSDK_OFFSET(0x17916CB0)

namespace offsets {
struct IBBCPBCFNEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50741u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECBONMNCJMA = 0x10u;
    static constexpr ::std::size_t kField_OPNHINPCKOJ = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17916D00u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0x17916640u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x179167B0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_IPGCIPGBHHF = 0x17916880u;
    static constexpr ::std::uintptr_t kRva_NEJLOGNANMC = 0x17916CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBBCPBCFNEM_TypeDefinitionIndex = 50741u;
#pragma pack(push, 1)
class IBBCPBCFNEM : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* ECBONMNCJMA; // 0x10
    ::UnityEngine::Playables::PlayableDirector* OPNHINPCKOJ; // 0x18
    ::System::Double HBDJCFFDGDD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17916D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBCPBCFNEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBCPBCFNEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0x17916640u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBCPBCFNEM_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBCPBCFNEM_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x179167B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBCPBCFNEM_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBCPBCFNEM_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IPGCIPGBHHF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPGCIPGBHHF { static constexpr ::std::uintptr_t rva = 0x17916880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGCIPGBHHF"; using Fn = Fn_IPGCIPGBHHF; };
    ::System::Void IPGCIPGBHHF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBCPBCFNEM_IPGCIPGBHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBCPBCFNEM_IPGCIPGBHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEJLOGNANMC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*);
    struct Hook_NEJLOGNANMC { static constexpr ::std::uintptr_t rva = 0x17916CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJLOGNANMC"; using Fn = Fn_NEJLOGNANMC; };
    ::System::Void NEJLOGNANMC(::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBCPBCFNEM_NEJLOGNANMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBCPBCFNEM_NEJLOGNANMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBBCPBCFNEM) == 0x28, "IBBCPBCFNEM size mismatch");
static_assert(offsetof(IBBCPBCFNEM, ECBONMNCJMA) == 0x10, "IBBCPBCFNEM.ECBONMNCJMA offset mismatch");
static_assert(offsetof(IBBCPBCFNEM, OPNHINPCKOJ) == 0x18, "IBBCPBCFNEM.OPNHINPCKOJ offset mismatch");
static_assert(offsetof(IBBCPBCFNEM, HBDJCFFDGDD) == 0x20, "IBBCPBCFNEM.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
