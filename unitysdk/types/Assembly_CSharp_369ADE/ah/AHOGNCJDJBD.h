#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NABHGBNKEAP.h"

#define AHOGNCJDJBD_CTOR_OFFSET UNITYSDK_OFFSET(0xF593530)
#define AHOGNCJDJBD_FDOGCHFNLEE_OFFSET UNITYSDK_OFFSET(0xF593190)
#define AHOGNCJDJBD_CMIDGJOHDKN_OFFSET UNITYSDK_OFFSET(0xF593200)
#define AHOGNCJDJBD_PNOFOJLJLDM_OFFSET UNITYSDK_OFFSET(0xF5932C0)
#define AHOGNCJDJBD_ANJABHALPII_OFFSET UNITYSDK_OFFSET(0xF593380)
#define AHOGNCJDJBD_NCGDIEMGJGN_OFFSET UNITYSDK_OFFSET(0xF593440)

namespace offsets {
struct AHOGNCJDJBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81878u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF593530u;
    static constexpr ::std::uintptr_t kRva_FDOGCHFNLEE = 0xF593190u;
    static constexpr int kSlot_FDOGCHFNLEE = 5;
    static constexpr ::std::uintptr_t kRva_CMIDGJOHDKN = 0xF593200u;
    static constexpr ::std::uintptr_t kRva_PNOFOJLJLDM = 0xF5932C0u;
    static constexpr ::std::uintptr_t kRva_ANJABHALPII = 0xF593380u;
    static constexpr ::std::uintptr_t kRva_NCGDIEMGJGN = 0xF593440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHOGNCJDJBD_TypeDefinitionIndex = 81878u;
#pragma pack(push, 1)
class AHOGNCJDJBD : public ::NABHGBNKEAP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF593530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDOGCHFNLEE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FDOGCHFNLEE { static constexpr ::std::uintptr_t rva = 0xF593190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FDOGCHFNLEE"; using Fn = Fn_FDOGCHFNLEE; };
    ::System::String* FDOGCHFNLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_FDOGCHFNLEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_FDOGCHFNLEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FDOGCHFNLEE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CMIDGJOHDKN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMIDGJOHDKN { static constexpr ::std::uintptr_t rva = 0xF593200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIDGJOHDKN"; using Fn = Fn_CMIDGJOHDKN; };
    ::System::Void CMIDGJOHDKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_CMIDGJOHDKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_CMIDGJOHDKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNOFOJLJLDM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNOFOJLJLDM { static constexpr ::std::uintptr_t rva = 0xF5932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOFOJLJLDM"; using Fn = Fn_PNOFOJLJLDM; };
    ::System::Void PNOFOJLJLDM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_PNOFOJLJLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_PNOFOJLJLDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANJABHALPII = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANJABHALPII { static constexpr ::std::uintptr_t rva = 0xF593380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJABHALPII"; using Fn = Fn_ANJABHALPII; };
    ::System::Void ANJABHALPII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_ANJABHALPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_ANJABHALPII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCGDIEMGJGN = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelSkillEffectScope, const ::MethodInfo*);
    struct Hook_NCGDIEMGJGN { static constexpr ::std::uintptr_t rva = 0xF593440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGDIEMGJGN"; using Fn = Fn_NCGDIEMGJGN; };
    ::System::Void NCGDIEMGJGN(::System::UInt32 a1, ::RPG::GameCore::ChimeraDuelSkillEffectScope a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOGNCJDJBD_NCGDIEMGJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelSkillEffectScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOGNCJDJBD_NCGDIEMGJGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHOGNCJDJBD) == 0x20, "AHOGNCJDJBD size mismatch");
UNITYSDK_DIAG_POP
