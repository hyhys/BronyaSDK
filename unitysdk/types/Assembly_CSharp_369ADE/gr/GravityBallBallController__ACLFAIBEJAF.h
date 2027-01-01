#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_CTOR_OFFSET UNITYSDK_OFFSET(0xF104A10)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF104C60)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_LPJMDKIBPCG_OFFSET UNITYSDK_OFFSET(0xF1057C0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF104B10)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallBallController__ACLFAIBEJAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x10u;
    static constexpr ::std::size_t kField_GCJINNEANCH = 0x18u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF104A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF104C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LPJMDKIBPCG = 0xF1057C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF104B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallBallController__ACLFAIBEJAF_TypeDefinitionIndex = 83229u;
#pragma pack(push, 1)
class GravityBallBallController__ACLFAIBEJAF : public ::Il2CppObject {
public:
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x10
    ::GPPAJJILOHB__EBIACCNIJBO* GCJINNEANCH; // 0x18
    ::System::Single PGMIOKKLHIE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF104A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF104C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LPJMDKIBPCG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPJMDKIBPCG { static constexpr ::std::uintptr_t rva = 0xF1057C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJMDKIBPCG"; using Fn = Fn_LPJMDKIBPCG; };
    ::System::Void LPJMDKIBPCG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_LPJMDKIBPCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_LPJMDKIBPCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF104B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ACLFAIBEJAF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallBallController__ACLFAIBEJAF) == 0x28, "GravityBallBallController__ACLFAIBEJAF size mismatch");
static_assert(offsetof(GravityBallBallController__ACLFAIBEJAF, IMOHCDHKBAJ) == 0x10, "GravityBallBallController__ACLFAIBEJAF.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(GravityBallBallController__ACLFAIBEJAF, GCJINNEANCH) == 0x18, "GravityBallBallController__ACLFAIBEJAF.GCJINNEANCH offset mismatch");
static_assert(offsetof(GravityBallBallController__ACLFAIBEJAF, PGMIOKKLHIE) == 0x20, "GravityBallBallController__ACLFAIBEJAF.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
