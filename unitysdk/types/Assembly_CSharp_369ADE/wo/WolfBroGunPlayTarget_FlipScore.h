#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xF92D140)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_INIT_OFFSET UNITYSDK_OFFSET(0xF92D020)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_OJADEICOEHL_OFFSET UNITYSDK_OFFSET(0xF92D090)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_FlipScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71880u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positiveScore = 0xD8u;
    static constexpr ::std::size_t kField_negativeScore = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92D140u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF92D020u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_OJADEICOEHL = 0xF92D090u;
    static constexpr int kSlot_OJADEICOEHL = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_FlipScore_TypeDefinitionIndex = 71880u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_FlipScore : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    ::System::Single positiveScore; // 0xD8
    ::System::Single negativeScore; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF92D020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OJADEICOEHL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OJADEICOEHL { static constexpr ::std::uintptr_t rva = 0xF92D090u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OJADEICOEHL"; using Fn = Fn_OJADEICOEHL; };
    ::System::Void OJADEICOEHL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_OJADEICOEHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_FLIPSCORE_OJADEICOEHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OJADEICOEHL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_FlipScore) == 0xE0, "WolfBroGunPlayTarget_FlipScore size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_FlipScore, positiveScore) == 0xD8, "WolfBroGunPlayTarget_FlipScore.positiveScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_FlipScore, negativeScore) == 0xDC, "WolfBroGunPlayTarget_FlipScore.negativeScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
