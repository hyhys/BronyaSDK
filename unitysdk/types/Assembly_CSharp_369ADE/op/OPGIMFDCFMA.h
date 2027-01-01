#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define OPGIMFDCFMA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4A30)
#define OPGIMFDCFMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0B4A60)
#define OPGIMFDCFMA_JEEGIKIJOMC_OFFSET UNITYSDK_OFFSET(0xD0B4B70)

namespace offsets {
struct OPGIMFDCFMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B4A30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0B4A60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JEEGIKIJOMC = 0xD0B4B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGIMFDCFMA_TypeDefinitionIndex = 61113u;
#pragma pack(push, 1)
class OPGIMFDCFMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowWayPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowWayPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGIMFDCFMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGIMFDCFMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0B4A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGIMFDCFMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGIMFDCFMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JEEGIKIJOMC = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::RPG::MVector3, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_JEEGIKIJOMC { static constexpr ::std::uintptr_t rva = 0xD0B4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEGIKIJOMC"; using Fn = Fn_JEEGIKIJOMC; };
    static ::System::Void JEEGIKIJOMC(::RPG::GameCore::GameEntity* a1, ::UnityEngine::GameObject* a2, ::RPG::MVector3 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGIMFDCFMA_JEEGIKIJOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::RPG::MVector3, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGIMFDCFMA_JEEGIKIJOMC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
