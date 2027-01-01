#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGMMFJHJECA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateLevelParamType.h"

#define MFHEBHPBIPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC933760)
#define MFHEBHPBIPO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC933770)
#define MFHEBHPBIPO_NFAIKOJEIJP_OFFSET UNITYSDK_OFFSET(0xC9337D0)
#define MFHEBHPBIPO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC933820)

namespace offsets {
struct MFHEBHPBIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66781u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKDGBEABHP = 0x10u;
    static constexpr ::std::size_t kField_KECDAFAFJFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC933760u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC933770u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_NFAIKOJEIJP = 0xC9337D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC933820u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHEBHPBIPO_TypeDefinitionIndex = 66781u;
#pragma pack(push, 1)
class MFHEBHPBIPO : public ::HGMMFJHJECA {
public:
    ::HCMJGNAPIBD* COKDGBEABHP; // 0x10
    ::RPG::GameCore::FateLevelParamType KECDAFAFJFA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateLevelParamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC933760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateLevelParamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHEBHPBIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateLevelParamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHEBHPBIPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC933770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHEBHPBIPO_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHEBHPBIPO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFAIKOJEIJP = ::System::Void (*)(void*, ::HCMJGNAPIBD*, const ::MethodInfo*);
    struct Hook_NFAIKOJEIJP { static constexpr ::std::uintptr_t rva = 0xC9337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAIKOJEIJP"; using Fn = Fn_NFAIKOJEIJP; };
    ::System::Void NFAIKOJEIJP(::HCMJGNAPIBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHEBHPBIPO_NFAIKOJEIJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCMJGNAPIBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHEBHPBIPO_NFAIKOJEIJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC933820u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHEBHPBIPO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHEBHPBIPO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHEBHPBIPO) == 0x20, "MFHEBHPBIPO size mismatch");
static_assert(offsetof(MFHEBHPBIPO, COKDGBEABHP) == 0x10, "MFHEBHPBIPO.COKDGBEABHP offset mismatch");
static_assert(offsetof(MFHEBHPBIPO, KECDAFAFJFA) == 0x18, "MFHEBHPBIPO.KECDAFAFJFA offset mismatch");
UNITYSDK_DIAG_POP
