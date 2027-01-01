#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJOKNCLFIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A44E0)
#define JNJOKNCLFIA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1A4510)
#define JNJOKNCLFIA_AJDPNFPFOGK_OFFSET UNITYSDK_OFFSET(0xC1A4570)

namespace offsets {
struct JNJOKNCLFIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55540u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A44E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1A4510u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AJDPNFPFOGK = 0xC1A4570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJOKNCLFIA_TypeDefinitionIndex = 55540u;
#pragma pack(push, 1)
class JNJOKNCLFIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetNavMeshState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetNavMeshState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJOKNCLFIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetNavMeshState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJOKNCLFIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1A4510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJOKNCLFIA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJOKNCLFIA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AJDPNFPFOGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJDPNFPFOGK { static constexpr ::std::uintptr_t rva = 0xC1A4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDPNFPFOGK"; using Fn = Fn_AJDPNFPFOGK; };
    ::System::Boolean AJDPNFPFOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJOKNCLFIA_AJDPNFPFOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJOKNCLFIA_AJDPNFPFOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
