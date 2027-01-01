#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildOutlineState.h"

#define GJCFMFEAEBG_IOPGLLECDFH_CTOR_OFFSET UNITYSDK_OFFSET(0x174F1EC0)
#define GJCFMFEAEBG_IOPGLLECDFH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x174F1ED0)
#define GJCFMFEAEBG_IOPGLLECDFH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x174F1F10)
#define GJCFMFEAEBG_IOPGLLECDFH_GET_STATE_OFFSET UNITYSDK_OFFSET(0x174F1F50)
#define GJCFMFEAEBG_IOPGLLECDFH_SET_STATE_OFFSET UNITYSDK_OFFSET(0x174F1F60)

namespace offsets {
struct GJCFMFEAEBG__IOPGLLECDFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADMKLAHAHAM = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F1EC0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x174F1ED0u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x174F1F10u;
    static constexpr int kSlot_CHAHBFGGIDL = 5;
    static constexpr ::std::uintptr_t kRva_get_State = 0x174F1F50u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x174F1F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJCFMFEAEBG__IOPGLLECDFH_TypeDefinitionIndex = 77764u;
#pragma pack(push, 1)
class GJCFMFEAEBG__IOPGLLECDFH : public ::Il2CppObject {
public:
    ::GJCFMFEAEBG* ADMKLAHAHAM; // 0x10
    ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState m_State_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJCFMFEAEBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IOPGLLECDFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IOPGLLECDFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x174F1ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IOPGLLECDFH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IOPGLLECDFH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x174F1F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IOPGLLECDFH_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IOPGLLECDFH_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_State = ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x174F1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IOPGLLECDFH_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IOPGLLECDFH_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x174F1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IOPGLLECDFH_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IOPGLLECDFH_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJCFMFEAEBG__IOPGLLECDFH) == 0x20, "GJCFMFEAEBG__IOPGLLECDFH size mismatch");
static_assert(offsetof(GJCFMFEAEBG__IOPGLLECDFH, ADMKLAHAHAM) == 0x10, "GJCFMFEAEBG__IOPGLLECDFH.ADMKLAHAHAM offset mismatch");
static_assert(offsetof(GJCFMFEAEBG__IOPGLLECDFH, m_State_k_u_BackingField) == 0x18, "GJCFMFEAEBG__IOPGLLECDFH.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
