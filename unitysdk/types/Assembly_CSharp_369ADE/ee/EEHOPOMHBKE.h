#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEHOPOMHBKE_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3D340)
#define EEHOPOMHBKE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x15D3D370)
#define EEHOPOMHBKE_NCMDKPIKDOH_OFFSET UNITYSDK_OFFSET(0x15D3DA70)

namespace offsets {
struct EEHOPOMHBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3D340u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x15D3D370u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NCMDKPIKDOH = 0x15D3DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEHOPOMHBKE_TypeDefinitionIndex = 58705u;
#pragma pack(push, 1)
class EEHOPOMHBKE : public ::Il2CppObject {
public:
    using u_u_EffectFadeOut_d_u_2 = ::EEHOPOMHBKE__u_u_EffectFadeOut_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHOPOMHBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHOPOMHBKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x15D3D370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHOPOMHBKE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHOPOMHBKE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NCMDKPIKDOH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_NCMDKPIKDOH { static constexpr ::std::uintptr_t rva = 0x15D3DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCMDKPIKDOH"; using Fn = Fn_NCMDKPIKDOH; };
    ::System::Collections::IEnumerator* NCMDKPIKDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHOPOMHBKE_NCMDKPIKDOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHOPOMHBKE_NCMDKPIKDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
