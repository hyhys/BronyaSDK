#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LALNKCACGOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B1160)
#define LALNKCACGOE_PGCLIMDKKBF_OFFSET UNITYSDK_OFFSET(0xC5B0FC0)
#define LALNKCACGOE_POMFIOCOCEG_OFFSET UNITYSDK_OFFSET(0xC5B1080)

namespace offsets {
struct LALNKCACGOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B1160u;
    static constexpr ::std::uintptr_t kRva_PGCLIMDKKBF = 0xC5B0FC0u;
    static constexpr int kSlot_PGCLIMDKKBF = 4;
    static constexpr ::std::uintptr_t kRva_POMFIOCOCEG = 0xC5B1080u;
    static constexpr int kSlot_POMFIOCOCEG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LALNKCACGOE_TypeDefinitionIndex = 84813u;
#pragma pack(push, 1)
class LALNKCACGOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALNKCACGOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALNKCACGOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCLIMDKKBF = ::OCKFDCAINLB* (*)(void*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_PGCLIMDKKBF { static constexpr ::std::uintptr_t rva = 0xC5B0FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PGCLIMDKKBF"; using Fn = Fn_PGCLIMDKKBF; };
    ::OCKFDCAINLB* PGCLIMDKKBF(::System::UInt32 a1, ::RPG::Client::MechCraft::MechCraftPartType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALNKCACGOE_PGCLIMDKKBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCKFDCAINLB* (*)(void*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALNKCACGOE_PGCLIMDKKBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::OCKFDCAINLB* CallVirtual_PGCLIMDKKBF(::System::UInt32 a1, ::RPG::Client::MechCraft::MechCraftPartType a2) {
        return ::unitysdk::invoke_virtual<::OCKFDCAINLB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_POMFIOCOCEG = ::JACIBMLLOFE* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_POMFIOCOCEG { static constexpr ::std::uintptr_t rva = 0xC5B1080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "POMFIOCOCEG"; using Fn = Fn_POMFIOCOCEG; };
    ::JACIBMLLOFE* POMFIOCOCEG(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::UInt32 a2, ::RPG::Client::MechCraft::MechCraftPartType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALNKCACGOE_POMFIOCOCEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JACIBMLLOFE* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALNKCACGOE_POMFIOCOCEG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::JACIBMLLOFE* CallVirtual_POMFIOCOCEG(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::UInt32 a2, ::RPG::Client::MechCraft::MechCraftPartType a3) {
        return ::unitysdk::invoke_virtual<::JACIBMLLOFE*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LALNKCACGOE) == 0x10, "LALNKCACGOE size mismatch");
UNITYSDK_DIAG_POP
