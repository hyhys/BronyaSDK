#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define BOLHAANCCII_CTOR_OFFSET UNITYSDK_OFFSET(0xD149540)
#define BOLHAANCCII_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xD148CA0)
#define BOLHAANCCII_BDBBOLPMGAM_OFFSET UNITYSDK_OFFSET(0xD148F50)
#define BOLHAANCCII_KKFKKOPCLBG_OFFSET UNITYSDK_OFFSET(0xD1491A0)

namespace offsets {
struct BOLHAANCCII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDHJNCCINCN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD149540u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xD148CA0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_BDBBOLPMGAM = 0xD148F50u;
    static constexpr ::std::uintptr_t kRva_KKFKKOPCLBG = 0xD1491A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOLHAANCCII_TypeDefinitionIndex = 56054u;
#pragma pack(push, 1)
class BOLHAANCCII : public ::GJPFGOGOLBI {
public:
    ::Il2CppList<::JENFBIIMILF*>* BDHJNCCINCN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD149540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLHAANCCII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLHAANCCII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xD148CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLHAANCCII_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLHAANCCII_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BDBBOLPMGAM = ::System::Void (*)(void*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_BDBBOLPMGAM { static constexpr ::std::uintptr_t rva = 0xD148F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBBOLPMGAM"; using Fn = Fn_BDBBOLPMGAM; };
    ::System::Void BDBBOLPMGAM(::RPG::GameCore::AttackType a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLHAANCCII_BDBBOLPMGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLHAANCCII_BDBBOLPMGAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKFKKOPCLBG = ::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_KKFKKOPCLBG { static constexpr ::std::uintptr_t rva = 0xD1491A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFKKOPCLBG"; using Fn = Fn_KKFKKOPCLBG; };
    ::System::Void KKFKKOPCLBG(::RPG::GameCore::AttackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLHAANCCII_KKFKKOPCLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLHAANCCII_KKFKKOPCLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOLHAANCCII) == 0x20, "BOLHAANCCII size mismatch");
static_assert(offsetof(BOLHAANCCII, BDHJNCCINCN) == 0x18, "BOLHAANCCII.BDHJNCCINCN offset mismatch");
UNITYSDK_DIAG_POP
