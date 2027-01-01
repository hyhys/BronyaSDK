#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLANPNGEOJK_CTOR_OFFSET UNITYSDK_OFFSET(0x11663400)
#define DLANPNGEOJK_COMPARE_OFFSET UNITYSDK_OFFSET(0x11663410)

namespace offsets {
struct DLANPNGEOJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLFIOJEHCHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11663400u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x11663410u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLANPNGEOJK_TypeDefinitionIndex = 78085u;
#pragma pack(push, 1)
class DLANPNGEOJK : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* CLFIOJEHCHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11663400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLANPNGEOJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLANPNGEOJK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::PetMarble::IPetMarbleData*, ::RPG::Client::PetMarble::IPetMarbleData*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x11663410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::PetMarble::IPetMarbleData* a1, ::RPG::Client::PetMarble::IPetMarbleData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLANPNGEOJK_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PetMarble::IPetMarbleData*, ::RPG::Client::PetMarble::IPetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLANPNGEOJK_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::PetMarble::IPetMarbleData* a1, ::RPG::Client::PetMarble::IPetMarbleData* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLANPNGEOJK) == 0x18, "DLANPNGEOJK size mismatch");
static_assert(offsetof(DLANPNGEOJK, CLFIOJEHCHG) == 0x10, "DLANPNGEOJK.CLFIOJEHCHG offset mismatch");
UNITYSDK_DIAG_POP
