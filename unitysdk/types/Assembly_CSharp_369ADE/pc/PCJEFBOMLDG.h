#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCJEFBOMLDG_CTOR_OFFSET UNITYSDK_OFFSET(0xD118600)
#define PCJEFBOMLDG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD118630)
#define PCJEFBOMLDG_ODJGBNPAKMC_OFFSET UNITYSDK_OFFSET(0xD118680)

namespace offsets {
struct PCJEFBOMLDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD118600u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD118630u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ODJGBNPAKMC = 0xD118680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCJEFBOMLDG_TypeDefinitionIndex = 55490u;
#pragma pack(push, 1)
class PCJEFBOMLDG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveNavMeshState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD118600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RemoveNavMeshState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCJEFBOMLDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveNavMeshState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCJEFBOMLDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD118630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCJEFBOMLDG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCJEFBOMLDG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ODJGBNPAKMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODJGBNPAKMC { static constexpr ::std::uintptr_t rva = 0xD118680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJGBNPAKMC"; using Fn = Fn_ODJGBNPAKMC; };
    ::System::Void ODJGBNPAKMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCJEFBOMLDG_ODJGBNPAKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCJEFBOMLDG_ODJGBNPAKMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
