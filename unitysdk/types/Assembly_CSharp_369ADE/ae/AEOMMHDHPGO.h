#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEOMMHDHPGO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8FEE0)
#define AEOMMHDHPGO_BUILD_OFFSET UNITYSDK_OFFSET(0xDA8FF00)

namespace offsets {
struct AEOMMHDHPGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIHNNLDEOOM = 0x10u;
    static constexpr ::std::size_t kField_GLCFFOIDEMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8FEE0u;
    static constexpr ::std::uintptr_t kRva_Build = 0xDA8FF00u;
    static constexpr int kSlot_Build = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEOMMHDHPGO_TypeDefinitionIndex = 78705u;
#pragma pack(push, 1)
class AEOMMHDHPGO : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* KIHNNLDEOOM; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GLCFFOIDEMA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEOMMHDHPGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEOMMHDHPGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Build = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0xDA8FF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::Il2CppObject* Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEOMMHDHPGO_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEOMMHDHPGO_BUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEOMMHDHPGO) == 0x20, "AEOMMHDHPGO size mismatch");
static_assert(offsetof(AEOMMHDHPGO, KIHNNLDEOOM) == 0x10, "AEOMMHDHPGO.KIHNNLDEOOM offset mismatch");
static_assert(offsetof(AEOMMHDHPGO, GLCFFOIDEMA) == 0x18, "AEOMMHDHPGO.GLCFFOIDEMA offset mismatch");
UNITYSDK_DIAG_POP
